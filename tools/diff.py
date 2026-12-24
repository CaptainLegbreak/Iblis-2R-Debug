#!/usr/bin/env python3
"""Our code beside the original's, instruction by instruction: what match.py says in one line, in full.

  diff.py <VA> [--src FILE] [--all]      default: work/<VA>/candidate.cpp; --all also prints the equal stretches

Compiles the source (nothing is logged) and aligns the two functions. Addresses are masked on both sides, so a line that
differs is a real difference: another stack slot (a missing or extra local), another size (int or size_t), a call where
the original has none. Read from the top: the first difference usually causes the later ones."""
import argparse, difflib, os, re, struct, sys, tempfile, shutil
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import *
import capstone, match

ap = argparse.ArgumentParser()
ap.add_argument('va')
ap.add_argument('--src')
ap.add_argument('--all', action='store_true')
a = ap.parse_args()
va = va_key(a.va)
src = a.src or os.path.join(WORK, short(va), 'candidate.cpp')
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True


def listing(code, relocs=()):
    """Text lines with every field that holds an address blanked."""
    out, at = [], set(relocs)
    for x in md.disasm(bytes(code), 0):
        s = x.mnemonic + ' ' + x.op_str
        if x.disp_offset and x.disp_size == 4 and (code[x.address + x.modrm_offset] & 0xC7) == 5:
            s = re.sub(r'rip [+-] 0x[0-9a-f]+|rip', 'rip + ?', s)
        elif x.bytes[0] in (0xE8, 0xE9) and x.size == 5:
            t = x.operands[0].imm
            s = x.mnemonic + (' ?' if not 0 <= t < len(code) or x.address + 1 in at else ' forward' if t > x.address else ' back')
        elif x.mnemonic[0] == 'j':
            s = x.mnemonic + (' forward' if x.operands[0].imm > x.address else ' back')
        out.append(s)
    return out


tmp = tempfile.mkdtemp()
shutil.copy(src, os.path.join(tmp, 'unit.cpp'))
ok, text = compile_unit(os.path.join(tmp, 'unit.cpp'), os.path.join(tmp, 'unit.obj'))
if not ok:
    die('it does not compile:\n' + text[-1500:])
obj = Obj(os.path.join(tmp, 'unit.obj'))
shutil.rmtree(tmp, ignore_errors=True)
defs, _ = markers(src)
name = next((k for k, v in defs.items() if va_key(v) == va), None) or die('no "// %s" above a definition in %s' % (va, src))
sym = next((s for s in obj.functions() if undecorate_base(s['name']) == name), None) or \
    next((s for s in obj.functions() if undecorate_base(s['name']).split('::')[-1] == name.split('::')[-1]), None) or die('%s is not in the object' % name)
sec, start, end = obj.function_extent(sym)
f = functions().get(va) or functions().get(copy_of(va)) or die('%s is not a function' % va)
ours = listing(sec['data'][start:end], [r[0] - start for r in sec['relocs'] if start <= r[0] < end])
orig = listing(Image(settings()['image']).read(int(va, 16) - BASE, f['size']))
print('original %d bytes, ours %d' % (f['size'], end - start))
print('  %-52s | %s' % ('ORIGINAL', 'OURS'))
for tag, i, j, k, l in difflib.SequenceMatcher(None, orig, ours, autojunk=False).get_opcodes():
    if tag == 'equal' and not a.all and j - i > 6:
        rows = [(x, x) for x in orig[i:i + 2]] + [('... %d the same ...' % (j - i - 4), '')] + [(x, x) for x in orig[j - 2:j]]
    else:
        n = max(j - i, l - k)
        rows = list(zip(orig[i:j] + [''] * (n - (j - i)), ours[k:l] + [''] * (n - (l - k))))
    for x, y in rows:
        print('%s %-52s | %s' % (' ' if tag == 'equal' else '*', x, y))
if orig == ours:
    print('the same but for addresses: match.py says which one is wrong')
