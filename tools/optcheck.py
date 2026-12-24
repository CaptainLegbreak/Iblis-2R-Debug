#!/usr/bin/env python3
"""The second check: does a source that is equal in Debug also give the optimized program's code?

  optcheck.py --image d2r91923-assert.exe [VA ...]     default: every verified function; the image is remembered

Compiles each source as the ReleaseAssert program was built (/O2, no link-time code generation, the same asserts) and looks its
code up among that program's functions, addresses masked. FOUND says the source is right for the optimized game too. NOT FOUND is
no error: most often the optimizer placed something differently, or the function was inlined everywhere and isn't there. Nothing
waits for this check; results go to build/optcheck.json."""
import argparse, hashlib, json, os, pickle, shutil, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import *
import common, capstone

IMAGE = 'bcc501b35631b4ac85f691ca16ba7c4f85a9510d111fd511408be953ac33b6f9'     # Blizzard's own ReleaseAssert program; D2RLoader's copy of it has changed code
FLAGS = ['/nologo', '/c', '/TP', '/O2', '/MT', '/Gy', '/GS', '/Zl', '/DNDEBUG']
ap = argparse.ArgumentParser()
ap.add_argument('--image')
ap.add_argument('va', nargs='*')
a = ap.parse_args()
s = settings()
image = os.path.abspath(os.path.expanduser(a.image or s.get('optimized_image') or die('--image: the ReleaseAssert program')))
if sha256(image) != IMAGE:
    die('%s is not the ReleaseAssert program of build 91923 (its sha256 must be %s; a copy that D2RLoader changed does not do)' % (image, IMAGE))
if a.image:
    s['optimized_image'] = image
    json.dump(s, open(SETTINGS, 'w'), indent=1)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True


def masked(code):
    c = bytearray(code)
    for x in md.disasm(bytes(code), 0):
        o = x.address
        if x.disp_offset and x.disp_size == 4 and (code[o + x.modrm_offset] & 0xC7) == 5:
            c[o + x.disp_offset:o + x.disp_offset + 4] = b'\0' * 4
        elif x.bytes[0] in (0xE8, 0xE9) and x.size == 5 or x.size == 6 and x.bytes[0] == 0x0F and 0x80 <= x.bytes[1] < 0x90:
            if not 0 <= x.operands[0].imm < len(code):
                c[o + x.size - 4:o + x.size] = b'\0' * 4
    return hashlib.sha1(bytes(c)).hexdigest()


cache = os.path.expanduser('~/.cache/iblis-2r/optcheck-%s.pkl' % sha256(image)[:12])
if os.path.exists(cache):
    known = pickle.load(open(cache, 'rb'))
else:
    print('reading %s (once, a few minutes)' % image)
    img, known = Image(image), {}
    img.unwind(0)
    for b, (_, e, u) in img._pdata.items():
        if img.chain_parent(u) is None:
            known.setdefault((e - b, masked(img.read(b, e - b))), b + BASE)
    os.makedirs(os.path.dirname(cache), exist_ok=True)
    pickle.dump(known, open(cache, 'wb'))
common.flags = lambda: list(FLAGS)
vas = [va_key(v) for v in a.va] or sorted(va_key(v) for v in os.listdir(os.path.join(Q, 'matched')))
out_path = os.path.join(ROOT, 'build', 'optcheck.json')
found = json.load(open(out_path))['found'] if os.path.exists(out_path) else {}
d = os.path.join(WORK, '_opt')
n = 0
for i in range(0, len(vas), 30):
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d)
    group = vas[i:i + 30]
    for v in group:
        shutil.copy(os.path.join(Q, 'matched', short(v), 'candidate.cpp'), os.path.join(d, short(v) + '.cpp'))
    objs = compile_units([os.path.join(d, short(v) + '.cpp') for v in group])
    for v in group:
        p, hit = objs.get(os.path.join(d, short(v) + '.cpp')), None
        if p:
            obj = Obj(p)
            name = next((k for k, x in markers(os.path.join(d, short(v) + '.cpp'))[0].items() if va_key(x) == v), '')
            for sym in obj.functions():
                if undecorate_base(sym['name']).split('::')[-1] == name.split('::')[-1]:
                    sec, b, e = obj.function_extent(sym)
                    code = bytes(sec['data'][b:e]).rstrip(b'\xcc')
                    hit = known.get((len(code), masked(code)))
                    break
        found.pop(v, None)
        if hit:
            found[v] = va_key(hit)
            n += 1
        if a.va:
            print('%s %s' % (v, 'FOUND at %s' % va_key(hit) if hit else 'NOT FOUND'))
json.dump(dict(note='verified functions whose source, compiled as ReleaseAssert was, gives code that program has (tools/optcheck.py)', image=sha256(image), found=dict(sorted(found.items()))),
          open(out_path, 'w'), indent=1)
print('%d of %d also give the optimized code' % (n, len(vas)))
