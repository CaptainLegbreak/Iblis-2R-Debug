#!/usr/bin/env python3
"""Write work/<VA>/BRIEF.md (annotated disassembly) and, if absent, a starter work/<VA>/candidate.cpp.

  brief.py 0x14048FF00

The brief resolves every call and RIP-relative operand: callees by name (names.csv), imports, strings, and D2R
asserts with the file, line and expression Blizzard's source had. It lists the unwind
codes (which registers the prologue saves and how much stack it reserves) and up to three verified functions of
similar size. work/ is git-ignored: never commit a brief, it contains the game's code.
"""
import argparse, csv, json, os, re, shutil, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import zones
from common import *

try:
    import capstone
except ImportError:
    die('brief.py needs capstone: pip install capstone')

UNWIND_OPS = {0: 'push', 1: 'alloc_large', 2: 'alloc_small', 3: 'set_fpreg', 4: 'save_nonvol', 5: 'save_nonvol_far',
              8: 'save_xmm128', 9: 'save_xmm128_far', 10: 'push_machframe'}
REGS = ['rax', 'rcx', 'rdx', 'rbx', 'rsp', 'rbp', 'rsi', 'rdi', 'r8', 'r9', 'r10', 'r11', 'r12', 'r13', 'r14', 'r15']


def load_names():
    out = {}
    with open(os.path.join(ROOT, 'names.csv')) as f:
        for r in csv.DictReader(f):
            out[int(r['address'], 16)] = r
    return out


def table_start(img, va, size):
    """Where the function's jump tables start: MSVC puts them behind the code, inside the function's range, and reads
    them as [image base + index*4 + rva] (or *1 for the byte table in front). va + size when there are none."""
    end = va + size
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True
    for ins in md.disasm(img.read(va - BASE, size), va):
        if ins.address >= end:
            break
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_MEM and op.mem.base and op.mem.base != capstone.x86.X86_REG_RIP and \
                    ins.address < BASE + op.mem.disp < end:
                end = BASE + op.mem.disp
    return end


def assert_record(img, rva):
    """(file, line, message, expression) of the assert record at rva (Source/Include/D2Assert.h), or None."""
    try:
        f, line, msg, title, expr = struct.unpack('<5Q', img.read(rva, 40))
        if not (0 < line < 100000 and all(BASE < x < BASE + (1 << 28) for x in (f, msg, title, expr))):
            return None
        return img.cstr(f - BASE, 400), line, img.cstr(msg - BASE, 800), img.cstr(expr - BASE, 4000)
    except (ValueError, struct.error):
        return None


def assert_site(img, lam):
    """If lam (a VA) is an assert's lambda, its record: (file, line, message, expression)."""
    pd = img.unwind(lam - BASE)
    if not pd or pd[1] - pd[0] > 400:
        return None
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    for i in md.disasm(img.read(lam - BASE, pd[1] - pd[0]), lam):
        if i.mnemonic == 'lea' and 'rip +' in i.op_str:
            r = assert_record(img, i.address + i.size + int(i.op_str.split('rip + ')[1].rstrip(']'), 16) - BASE)
            if r:
                return r
    return None


def unwind_codes(img, rva):
    pd = img.unwind(rva)
    if not pd:
        return ['leaf function: no unwind entry (no stack frame, saves no registers)']
    u = pd[2]
    hdr = img.read(u, 4)
    flags, prolog, n, frame = hdr[0] >> 3, hdr[1], hdr[2], hdr[3]
    codes = img.read(u + 4, n * 2)
    out = ['prologue %d bytes; flags %s' % (prolog, {0: 'none', 1: 'exception handler', 2: 'termination handler',
                                                        3: 'both handlers', 4: 'chained'}.get(flags, flags))]
    i = 0
    while i < n:
        off, b = codes[2 * i], codes[2 * i + 1]
        op, info = b & 15, b >> 4
        if op == 0:
            out.append('  +%d push %s' % (off, REGS[info])); i += 1
        elif op == 2:
            out.append('  +%d sub rsp, %#x' % (off, info * 8 + 8)); i += 1
        elif op == 1:
            size = struct.unpack('<H', codes[2 * i + 2:2 * i + 4])[0] * 8 if info == 0 else struct.unpack('<I', codes[2 * i + 2:2 * i + 6])[0]
            out.append('  +%d sub rsp, %#x' % (off, size)); i += 2 if info == 0 else 3
        elif op == 4:
            out.append('  +%d save %s at [rsp+%#x]' % (off, REGS[info], struct.unpack('<H', codes[2 * i + 2:2 * i + 4])[0] * 8)); i += 2
        elif op == 8:
            out.append('  +%d save xmm%d at [rsp+%#x]' % (off, info, struct.unpack('<H', codes[2 * i + 2:2 * i + 4])[0] * 16)); i += 2
        else:
            out.append('  +%d %s' % (off, UNWIND_OPS.get(op, op))); i += 1 + (op in (5, 9))
    if flags & 3:
        h = BASE + img.thunk(struct.unpack('<I', img.read(u + 4 + ((n + 1) & ~1) * 2, 4))[0])
        known = {int(v, 16): k for k, v in CFG.get('known_symbols', {}).items()}
        name = known.get(h, '')
        if name == '__GSHandlerCheck':
            out.append('handler __GSHandlerCheck: the stack cookie (/GS), handled automatically')
        elif name in ('__CxxFrameHandler4', '__GSHandlerCheck_EH4'):
            data = u + 4 + ((n + 1) & ~1) * 2 + 4
            hd = img.read(struct.unpack('<I', img.read(data, 4))[0], 1)[0]
            model = 'eh:sc' if hd & 32 else 'eh:a'
            out.append('handler %s: C++ exception handling. Its tables say: built with %s, %s%s%s. Declare `// iblis: %s` '
                       '(match.py compares the EH tables and every catch/unwind funclet with the code)%s. A callee the '
                       'original treats as unable to throw (the tables start later than ours) is declared noexcept '
                       '(docs/LESSONS.md)'
                       % (name, '/EHs' if hd & 32 else '/EHa (asynchronous: the EHs flag is clear)',
                          'noexcept' if hd & 64 else 'not noexcept', ', a try block' if hd & 16 else '',
                          ', an unwind map' if hd & 8 else '', model,
                          '; the function is noexcept (a destructor already is; declare any other one noexcept)' if hd & 64
                          else '; do not declare it noexcept'))
        elif name in ('__CxxFrameHandler3', '__GSHandlerCheck_EH'):
            out.append('handler %s: C++ exception handling with __CxxFrameHandler3 tables, which this compiler does not '
                       'make (its /EH emits __CxxFrameHandler4): prebuilt third-party code. Release it with that reason '
                       'and say so in your notes' % name)
        elif name == '__GSHandlerCheck_SEH':
            out.append('handler __GSHandlerCheck_SEH: structured exception handling (__try/__except) with the stack '
                       'cookie; write the __try block, the flags allow it')
        else:
            out.append('handler %#x (%s): not one the project knows yet; say which in your notes, and release the function '
                       'if you cannot match it' % (h, name or 'no name in build/config.json known_symbols'))
    return out


CODEX = os.path.expanduser(os.environ.get('IBLIS_CODEX', '~/refs/Iblis-Codex'))


def codex_text(cfile, caddr):
    """The source of the Codex function marked '// 0x<caddr>' in cfile, or None."""
    path = os.path.join(CODEX, cfile)
    if not os.path.exists(path):
        return None
    lines = open(path, errors='replace').read().splitlines()
    for i, line in enumerate(lines):
        if re.match(r'^//\s*0x0*%X\s*$' % caddr, line, re.I):
            depth, started, body = 0, False, [line]
            for line2 in lines[i + 1:]:
                body.append(line2)
                code = re.sub(r'//.*|"(?:\\.|[^"\\])*"', '', line2)
                depth += code.count('{') - code.count('}')
                started = started or '{' in code
                if started and depth <= 0:
                    return '\n'.join(body)
    return None


def codex_reference(va, row, size):
    """Markdown lines pointing at Iblis-Codex's 1.14d version of this function, best evidence first."""
    if not os.path.isdir(os.path.join(CODEX, 'Source')):
        return ['## Iblis-Codex reference', '',
                'No Iblis-Codex checkout at %s (setup.py clones it): its byte-verified 1.14d sources are the best '
                'starting point for most functions.' % CODEX, '']
    pairs = {}
    pp = os.path.join(ROOT, 'build', 'codex_pairs.json')
    if os.path.exists(pp):
        pairs = {p['va']: p for p in json.load(open(pp))['pairs']}
    d2r_of = {p['codex']: p['va'] for p in pairs.values()}
    units = json.load(open(os.path.join(CODEX, 'build', 'units.json')))['units']
    cnames = {int(r['address'], 16): r for r in csv.DictReader(open(os.path.join(CODEX, 'names.csv')))}
    where = {int(f['va'], 16): (u['file'], f['length']) for u in units for f in u['functions']}
    out = ['## Iblis-Codex reference (1.14d, byte-verified x86)', '']
    hit = None
    p = pairs.get(va_key(va))
    if p:
        hit = (int(p['codex'], 16), 'paired by %s (%s confidence)' % (p['method'], p['confidence']))
    elif row.get('source') not in (None, '', 'placeholder'):
        want = row['name']
        for addr, r in cnames.items():
            if r['name'].split('@')[0].lstrip('?') == want:
                hit = (addr, 'same name')
                break
    guide = ['Fastest start: `python tools/codex_convert.py %s` converts this body mechanically (asserts, callees, '
             'globals, x64 struct layouts placed from the disassembly), tries it in scratch and leaves '
             '`work/<VA>/codex_draft.cpp`. Copy it to candidate.cpp if it is EQUAL; otherwise finish it by hand.' % va_key(va), '',
             'Adapting it: D2R is the same code recompiled for x64 with more asserts. Replace '
             '`D2_ASSERT(expr, line)` with `#line <line> "<file>"` from the Asserts section above plus '
             '`D2_ASSERT(expr)`; drop `__stdcall`/`__fastcall`; take struct offsets from the disassembly (pointers are '
             '8 bytes); declare callees with their D2R addresses (below, where known). Credit Codex in a comment.', '']
    if hit and hit[0] in where:
        addr, why = hit
        cfile, clen = where[addr]
        text = codex_text(cfile, addr)
        out += ['**%s** at 0x%08X in `%s` (%d bytes in 1.14d), %s.' % (cnames.get(addr, {}).get('name', '?'), addr, cfile, clen, why), '']
        if text:
            out += ['```cpp'] + text.splitlines()[:160] + ['```', '']
            calls = []
            for n in re.findall(r'\b([A-Za-z_]\w*)\s*\(', text.split('{', 1)[-1]):
                for caddr, r in cnames.items():
                    if r['name'].split('@')[0].lstrip('?') == n and '0x%08X' % caddr in d2r_of and n not in [c[0] for c in calls]:
                        calls.append((n, d2r_of['0x%08X' % caddr]))
            if calls:
                out += ['Callees already paired with a D2R address:', ''] + ['- `%s`: %s' % c for c in calls] + ['']
        return out + guide
    # no direct counterpart: list the functions of the Codex file with the same name, to pick from
    f = row.get('file') or ''
    if f:
        mod, base = f.split('/')[1].lower(), os.path.splitext(f.split('/')[-1])[0].lower()
        files = sorted({u['file'] for u in units if len(u['file'].split('/')) > 2 and u['file'].split('/')[1].lower() == mod
                        and re.sub(r'_[0-9a-f]{8}$', '', os.path.splitext(u['file'].split('/')[-1])[0].lower()) == base})
        if files:
            out += ['No direct counterpart found. The 1.14d version is probably one of the functions of %s. Pick it by '
                    'what it calls, its asserts and its shape, then read its source there:' % ', '.join('`%s`' % x for x in files), '']
            import math
            cands = [fn for u in units if u['file'] in files for fn in u['functions']
                     if '0x%08X' % int(fn['va'], 16) not in d2r_of]   # paired ones are someone else's twin
            # x64 code runs about 1.4x the x86 size, plus asserts: nearest sizes first
            cands.sort(key=lambda fn: abs(math.log(max(fn['length'], 1) * 1.4 / max(size, 1))))
            for fn in cands[:40]:
                addr = int(fn['va'], 16)
                out.append('- 0x%08X %4d B  %s' % (addr, fn['length'], cnames.get(addr, {}).get('name', fn.get('name', '?'))))
            if len(cands) > 40:
                out.append('- ... %d more, ordered by how close their size is (x86 size x 1.4 vs this function\'s %d bytes)' % (len(cands) - 40, size))
            return out + [''] + guide
    return out + ['No Codex counterpart is known and the source file has no 1.14d twin (D2R-only code, or the file '
                  'is not identified yet). Work from the disassembly and D2MOO.', '']


def release_section(vk):
    """The same function's source in another build, when there is one."""
    p = os.path.join('refs', 'release', short(vk) + '.cpp')
    if not os.path.exists(os.path.join(ROOT, p)):
        return []
    return ['## Solved in another build', '',
            '`%s` is this function as it was matched in the Release or ReleaseAssert build of the same version, with its addresses moved here. '
            'What it does is right. Its form is not: pull inlined helpers back out into calls, add the asserts, name the locals the code '
            'stores. `candidate.cpp` starts from it.' % p, '']


def file_section(va, row, st):
    """Verified functions of the same source file: their structs, names and habits carry over."""
    if not row.get('file'):
        return []
    near = sorted((abs(int(v, 16) - va), v, i.get('target')) for v, (s, i) in st.items()
                  if s in ('matched', 'submitted') and FILES.get(v) == row['file'])
    if not near:
        return []
    return ['## Verified in the same file (%s)' % row['file'], ''] + ['- %s %s: queue/matched/%s/candidate.cpp' % (v, t or '', short(v)) for _, v, t in near[:8]] + ['']


FILES = {}


def call_graph_section(vk):
    """Callees with their state (verified ones with the path to their source) and how many open callers wait on this
    function (build/callgraph.json; the queue hands out callees before callers)."""
    from workqueue import callgraph, call_standing, NOT_TARGETS
    cg = callgraph()
    if not cg:
        return []
    funcs, st = functions(), queue_state()
    unresolved, waiting = call_standing(funcs, st)
    out = ['## Call graph', '']
    rows = []
    for c in cg.get(vk, []):
        s = st.get(c, (None,))[0]
        f = funcs.get(c, {})
        if f.get('state') in NOT_TARGETS:
            rows.append('- %s %s: %s, not a target' % (c, f.get('name') or '', f.get('state')))
        elif s in ('matched', 'submitted'):
            rows.append('- %s %s: %s, source in queue/%s/%s/candidate.cpp' % (c, f.get('name') or '', s, s, short(c)))
        else:
            rows.append('- %s %s: open%s' % (c, f.get('name') or '', ' (claimed)' if s == 'claimed' else ''))
    if rows:
        out += ['Direct callees (calls and tail calls). Copy a verified callee\'s declaration from its source; nothing '
                'is inlined here, so every helper the source calls is a call in the code.', ''] + rows + ['']
    else:
        out += ['No direct calls to other functions.', '']
    n = waiting.get(vk, 0)
    if n:
        out += ['%d open function(s) call this one directly: solving it helps them.' % n, '']
    if unresolved.get(vk, 0):
        out += ['%d callee(s) above are still open: you need their prototypes, not their bodies.' % unresolved[vk], '']
    return out


def zone(va):
    """What the function's profiler zones say (refs/profiler/zones.csv): the row for the brief, or []."""
    return ['| profiler zone | %s, %s line %s%s |' % (
        r['function'].replace('|', '/'), r['file'], r['line'],
        '; ' + r['prototype or label'].replace('|', '/') if r['prototype or label'] else '') for r in zones.load().get(va_key(va), [])]


def zone_section(va):
    """The zones ready to paste. Their record is compared, the signature in it too."""
    rows = zones.load().get(va_key(va), [])
    if not rows:
        return []
    sig = next((r['prototype or label'] for r in rows if zones.is_signature(r['prototype or label'])), None)
    out = ['## Profiler zones', '', 'Blizzard wrote these at the top of the block each one times. The record is compared: its line, its file and the '
           'function\'s own name' + (', and with `ZoneScoped` the whole signature, so the function has to be' if sig else '') + '.', '']
    if sig:
        out += ['    ' + sig, '']
    out += ['```cpp', '#include "tracy/Tracy.hpp"'] + [l for r in rows for l in zones.macro(r)]
    return out + ['```', '']


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('va')
    ap.add_argument('--show', action='store_true', help='print the disassembly of any function, target or not, and write nothing')
    a = ap.parse_args()
    va = int(va_key(a.va), 16)
    img = Image(settings()['image'])
    names = load_names()
    FILES.update({va_key(k): r['file'] for k, r in names.items() if r.get('file')})
    funcs = functions()
    rep = copy_of(va_key(va))
    if a.show:
        va = img.thunk(va - BASE) + BASE
        rep = copy_of(va_key(va))
    elif rep:
        die('%s has the same code as %s: work on that one' % (va_key(va), rep))
    me = funcs.get(rep or va_key(va)) or die('%s is not a function start in build/functions.json' % va_key(va))
    row = names.get(va, {})
    size = me['size']
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    lines, callees, globals_, asserts, strings, imports = [], {}, {}, [], {}, {}

    def label(t):
        r = names.get(t)
        if r and r['source'] != 'placeholder':
            return r['name']

    def what(t):
        """A callee in one line: its name, what it is, and whether somebody has solved it."""
        k = va_key(t)
        same = copy_of(k)
        s = st.get(same or k, (None,))[0]
        out = label(t) or 'sub_' + k[2:]
        if same:
            out += ' (same code as %s%s)' % (short(same), ' ' + label(int(same, 16)) if label(int(same, 16)) else '')
        if s in ('matched', 'submitted'):
            out += ' [solved]'
        return out

    st = queue_state()
    code_end = table_start(img, va, size)
    for ins in md.disasm(img.read(va - BASE, code_end - va), va):
        note, tgt = '', None
        if 'rip +' in ins.op_str or 'rip -' in ins.op_str:
            sign = 1 if 'rip +' in ins.op_str else -1
            tgt = ins.address + ins.size + int(ins.op_str.split('rip %s ' % ('+' if sign > 0 else '-'))[1].split(']')[0], 16) * sign
        elif ins.mnemonic in ('call', 'jmp') and ins.op_str.startswith('0x'):
            tgt = int(ins.op_str, 16)
        if tgt is not None:
            tgt = img.thunk(tgt - BASE) + BASE
            sec = img.section(tgt - BASE)
            imp = img.imports().get(tgt - BASE)
            if imp:
                note = 'import ' + imp
                imports[tgt] = imp
            elif sec == '.text' and not va <= tgt < va + size:
                site = assert_site(img, tgt) if ins.mnemonic == 'call' else None
                if site:
                    note = 'assert, line %d: %s' % (site[1], site[3])
                    asserts.append((ins.address, site))
                elif names.get(tgt, {}).get('source') == 'library':
                    note = 'runtime %s (no marker needed)' % names[tgt]['name']
                else:
                    note = ('tail call ' if ins.mnemonic == 'jmp' else 'address of ' if ins.mnemonic == 'lea' else '') + what(tgt)
                    callees[tgt] = label(tgt) or 'sub_%016X' % tgt
            elif sec != '.text' and sec is not None:
                s = img.cstr(tgt - BASE, 200)
                r = assert_record(img, tgt - BASE) if ins.mnemonic == 'lea' and sec == '.data' else None
                if r:
                    note = 'assert record, line %d: %s' % (r[1], r[3])
                elif ins.mnemonic == 'lea' and sec == '.rdata' and s and all(32 <= ord(ch) < 127 for ch in s):
                    note = '"%s"' % s[:110]
                    strings[tgt] = s
                elif sec == '.rdata' and ins.mnemonic[-2:] in ('ss', 'sd') and 'xmm' in ins.op_str:
                    raw = img.read(tgt - BASE, 8)
                    note = 'constant %r (write it as a literal)' % (struct.unpack('<f', raw[:4])[0] if ins.mnemonic.endswith('ss') else struct.unpack('<d', raw)[0])
                else:
                    nm = label(tgt) or 'g_%016X' % tgt
                    note = '%s %s' % (sec, nm)
                    globals_[tgt] = (nm, sec)
        lines.append('%09X  %-44s %s' % (ins.address, (ins.mnemonic + ' ' + ins.op_str), ('; ' + note) if note else ''))
    if code_end < va + size:
        lines.append('%09X  %d bytes of jump tables (data, not code)' % (code_end, va + size - code_end))
    if a.show:
        print('%s %s, %d bytes  %s' % (va_key(va), row.get('name', ''), size, row.get('file', '')) + (' (same code as %s)' % rep if rep else ''))
        print('\n'.join(lines))
        return

    d = os.path.join(WORK, short(va))
    os.makedirs(d, exist_ok=True)
    out = ['# %s  %s' % (va_key(va), row.get('name', '')), '', '| | |', '|---|---|', '| size | %d bytes |' % size,
           '| file | %s |' % (row.get('file') or 'unknown'), '| module | %s |' % (row.get('module') or 'unknown'),
           '| name source | %s |' % row.get('source', 'placeholder')] + \
          (['| hint | %s |' % row['note'].replace('|', '/')] if row.get('note') else []) + \
          zone(va) + \
          (['| copies | %d other functions have the same code |' % len(copies()[va_key(va)])] if va_key(va) in copies() else []) + \
          ['', '## Frame', ''] + ['    ' + l for l in unwind_codes(img, va - BASE)] + ['', '## Disassembly', '', '```'] + lines + ['```', '']
    if asserts:
        out += ['## Asserts', '', "File, line and expression are Blizzard's and are compared: write them exactly. The names in them are the "
                "function's real parameter and member names.", '', '```cpp', '#include "D2Assert.h"']
        for at, (f, line, msg, expr) in asserts:
            out += ['#line %d "%s"' % (line, f.replace('\\', '\\\\')), '    %s   // at %09X%s' % (
                expr.replace('BC_ASSERT: ', 'D2_ASSERT(', 1) + ');', at, ', with the message %r: see Source/Include/D2Assert.h' % msg if msg else '')]
        out += ['```', '']
    out += zone_section(va)
    if callees or globals_ or imports:
        out += ['## References', '']
        out += ['- %016X  %s' % (t, what(t)) for t in sorted(callees)]
        out += ['- %016X  %s (%s)' % (t, n, s) for t, (n, s) in sorted(globals_.items())]
        out += ['- %016X  %s' % (t, n) for t, n in sorted(imports.items())]
        out += ['', '`python tools/brief.py <VA> --show` prints any of these functions.', '']
    adir = os.path.join(ROOT, 'queue', 'attempted', short(va))
    hist = read_history(os.path.join(adir, 'history.json'))
    if hist:
        out += ['## Earlier attempts', '', '%d attempt(s) are on record; see ATTEMPTS.md in this folder.' % len(hist), '']
    out += release_section(va_key(va)) + file_section(va, row, st) + call_graph_section(va_key(va)) + codex_reference(va, row, size)
    open(os.path.join(d, 'BRIEF.md'), 'w').write('\n'.join(out))

    cand = os.path.join(d, 'candidate.cpp')
    best = os.path.join(adir, 'best.cpp')
    if hist:
        notes = open(os.path.join(adir, 'NOTES.md')).read() if os.path.exists(os.path.join(adir, 'NOTES.md')) else ''
        txt = ['# Earlier attempts at %s' % va_key(va), '',
               'candidate.cpp starts from the closest source so far (queue/attempted/%s/best.cpp).' % short(va) if os.path.exists(best) else 'None left a source.', '',
               'Read their reasons before you start: do not repeat what they tried; try what they did not.', '']
        for h in hist:
            txt += ['- **%s** (%s), released %s: %d compile(s), best %s. %s' % (
                h.get('chat'), h.get('contributor'), h.get('released', ''), h.get('compiles', 0),
                'not compiled' if h.get('distance') is None else '%s differing' % h['distance'], h.get('reason', '')),
                    '  last compare: %s' % h['last_problem'] if h.get('last_problem') else '']
        if notes.strip():
            txt += ['', '## Their notes', '', notes.strip()]
        open(os.path.join(d, 'ATTEMPTS.md'), 'w').write('\n'.join(txt) + '\n')
    for start in (os.path.join(ROOT, 'queue', 'matched', short(va), 'candidate.cpp'), best, os.path.join(ROOT, 'refs', 'release', short(va) + '.cpp')):
        if not os.path.exists(cand) and os.path.exists(start):
            shutil.copyfile(start, cand)
    if not os.path.exists(cand):
        ident = lambda n, t, p='sub_': n if n.replace('_', 'a').isalnum() else '%s%016X' % (p, t)
        src = ['// %s  %s' % (va_key(va), row.get('file') or '(starter written by tools/brief.py)'), '']
        src += ['#include "D2Assert.h"', ''] if asserts else []
        src += ['// Declare every callee and global with a trailing marker; fix the signatures.']
        src += ['void %s();   // 0x%016X' % (ident(n, t), t) for t, n in sorted(callees.items())]
        src += ['extern int %s;   // 0x%016X' % (ident(n, t, 'g_'), t) for t, (n, s) in sorted(globals_.items())]
        src += ['', '// 0x%016X' % va, 'void %s()' % ident(row.get('name') or '?', va), '{']
        for at, (f, line, msg, expr) in asserts:
            src += ['#line %d "%s"' % (line, f.replace('\\', '\\\\')), '    %s);' % expr.replace('BC_ASSERT: ', 'D2_ASSERT(', 1)]
        open(cand, 'w').write('\n'.join(src + ['}', '']))
    print('wrote %s and %s' % (os.path.relpath(os.path.join(d, 'BRIEF.md'), ROOT), os.path.relpath(cand, ROOT)))


if __name__ == '__main__':
    main()
