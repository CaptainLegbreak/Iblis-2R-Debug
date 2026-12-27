#!/usr/bin/env python3
"""The second check: does a source that is equal in Debug also give the optimized program's code?

  optcheck.py --image d2r91923-assert.exe [VA ...]     default: every verified function; the image is remembered
  optcheck.py --file [Source/<Module>/<File>.cpp ...]  the real source files (tools/file_check.py), each compiled whole

Compiles each source as the ReleaseAssert program was built (/O2, no link-time code generation, the same asserts) and looks its
code up among that program's functions, everything but the addresses the linker fills in. Functions the compiler described in several
pieces, and small ones without unwind data, count like the others. FOUND says the source is right for the optimized game too. NOT FOUND is
no error: most often the optimizer placed something differently, or the function was inlined everywhere and isn't there. Nothing
waits for this check; results go to build/optcheck.json.

Whether the compiler folds a larger inline function (D2Common/CmnAccess.h) into its caller depends on the whole file: used once it is
folded, used more often it is called. A source with one function can't show that, so one that isn't found is tried again as if its file
had more uses of the inline functions it includes."""
import argparse, collections, json, os, pickle, re, shutil, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import *
import common, capstone

IMAGE = 'bcc501b35631b4ac85f691ca16ba7c4f85a9510d111fd511408be953ac33b6f9'     # Blizzard's own ReleaseAssert program; D2RLoader's copy of it has changed code
FLAGS = ['/nologo', '/c', '/TP', '/O2', '/MT', '/Gy', '/GS', '/Zl', '/DNDEBUG']
ap = argparse.ArgumentParser()
ap.add_argument('--image')
ap.add_argument('--file', nargs='*')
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




def starts(img):
    """where the program's functions begin: those with unwind data (a piece that continues another one is none), and in the gaps
    between them the small ones that need none"""
    img.unwind(0)
    out = {b for b, (_, _, u) in img._pdata.items() if img.chain_parent(u) is None}
    at = TEXT[1]
    for b, e in sorted((b, e) for b, (_, e, _) in img._pdata.items()):
        if b > at:
            gap, i = img.read(at, b - at), 0
            while i < len(gap):
                if gap[i] == 0xCC:
                    i += 1
                    continue
                end = next((x.address + x.size for x in md.disasm(gap[i:i + 4096], i) if x.mnemonic in ('ret', 'jmp')
                            and (x.address + x.size >= len(gap) or gap[x.address + x.size] == 0xCC or (x.address + x.size) % 16 == 0)), None)
                if end is None:
                    break
                out.add(at + i)
                i = end
        at = max(at, e)
    return sorted(out)


def lookup(obj, sec, b, e):
    """the program's function that is this one in every byte the linker doesn't fill in, with nothing left over behind it"""
    code, own = bytearray(sec['data'][b:e]), bytearray(b'\1') * (e - b)
    for off, _, kind in sec['relocs']:
        if b <= off < e:
            k = off - b
            own[k:k + common.REL_SIZE.get(kind, 4)] = bytes(common.REL_SIZE.get(kind, 4))
    n = len(code)
    while n and code[n - 1] == 0xCC and own[n - 1]:
        n -= 1
    runs, i = [], 0             # the stretches between the linker's slots
    while i < n:
        if own[i]:
            j = own.find(0, i, n)
            j = n if j < 0 else j
            runs.append((i, bytes(code[i:j])))
            i = j
        else:
            i += 1
    if not runs:
        return None
    for s in (first[bytes(code[:4])] if n >= 4 and all(own[:4]) else begins):
        if all(text.startswith(r, s + i) for i, r in runs):
            q = s + n
            while q < len(text) and text[q] == 0xCC:
                q += 1
            if q >= len(text) or q in begin_set or q > s + n and q % 16 == 0:       # padding up to a function that isn't in the list
                return s + TEXT[1] + BASE
    return None


img = Image(image)
TEXT = next(x for x in img.secs if x[0] == '.text')
cache = os.path.expanduser('~/.cache/iblis-2r/optstarts-%s.pkl' % IMAGE[:12])
if os.path.exists(cache):
    begins = pickle.load(open(cache, 'rb'))
else:
    print('reading %s (once, a minute)' % image)
    begins = [x - TEXT[1] for x in starts(img)]
    os.makedirs(os.path.dirname(cache), exist_ok=True)
    pickle.dump(begins, open(cache, 'wb'))
text = img.d[TEXT[3]:TEXT[3] + min(TEXT[2], TEXT[4])]
begin_set, first = set(begins), collections.defaultdict(list)
for x in begins:
    first[text[x:x + 4]].append(x)
common.flags = lambda: list(FLAGS)
vas = [va_key(v) for v in a.va] or sorted(va_key(v) for v in os.listdir(os.path.join(Q, 'matched')))
out_path = os.path.join(ROOT, 'build', 'optcheck.json')
before = json.load(open(out_path)) if os.path.exists(out_path) else {}
found, in_files = before.get('found', {}), before.get('in_files', {})


def save():
    json.dump(dict(note='verified functions whose source, compiled as ReleaseAssert was, gives code that program has (tools/optcheck.py)', image=sha256(image), found=dict(sorted(found.items())),
                   in_files=dict(sorted(in_files.items()))),
              open(out_path, 'w'), indent=1)


def more_uses(text):
    out = []
    for ret, name, params in included_inlines(text):
        args = ', '.join(re.search(r'(\w+)$', x.strip()).group(1) for x in params.split(',') if x.strip())
        out += ['%siblis_use%d_%s(%s) { return %s(%s); }' % (ret, i, name, params, name, args) for i in (1, 2)]
    return text + '\n' + '\n'.join(out) + '\n' if out else None


def find(path, va):
    """where the program has the function that the compiled unit defines for va"""
    p = objs.get(path)
    if not p:
        return None
    obj = Obj(p)
    name = next((k for k, x in markers(path)[0].items() if va_key(x) == va), '')
    for sym in obj.functions():
        if undecorate_base(sym['name']).split('::')[-1] == name.split('::')[-1]:
            return lookup(obj, *obj.function_extent(sym))


d = os.path.join(WORK, '_opt')
if a.file is not None:
    total = [0, 0, 0, 0]
    for path in [os.path.abspath(p) for p in a.file] or real_files():
        shutil.rmtree(d, ignore_errors=True)
        os.makedirs(d)
        unit = os.path.join(d, 'unit.cpp')
        shutil.copy(path, unit)
        p = compile_units([unit]).get(unit)
        if not p:
            die('%s does not compile as ReleaseAssert' % path)
        vas = file_functions(path)
        names = {k.split('::')[-1]: va_key(x) for k, x in markers(unit)[0].items() if va_key(x) in vas}
        obj, hits = Obj(p), {}
        for sym in obj.functions():
            v = names.get(undecorate_base(sym['name']).split('::')[-1])
            if v and '<lambda' not in sym['name']:
                hit = lookup(obj, *obj.function_extent(sym))
                if hit:
                    hits[v] = va_key(hit)
        for v in vas:
            in_files.pop(v, None)
        in_files.update(hits)
        row = [len(vas), len(hits), sum(v in found for v in vas), sum(v in found or v in hits for v in vas)]
        total = [x + y for x, y in zip(total, row)]
        print('%s: %d functions, %d optimized matches from the file, %d from single sources, %d from either' % (os.path.relpath(path, ROOT), *row))
    save()
    print('all: %d functions, %d optimized matches from the files, %d from single sources, %d from either' % tuple(total))
    sys.exit(0)
n = 0
for i in range(0, len(vas), 30):
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d)
    group = vas[i:i + 30]
    for v in group:
        shutil.copy(os.path.join(Q, 'matched', short(v), 'candidate.cpp'), os.path.join(d, short(v) + '.cpp'))
    objs = compile_units([os.path.join(d, short(v) + '.cpp') for v in group])
    hits, again = {v: find(os.path.join(d, short(v) + '.cpp'), v) for v in group}, []
    for v in group:
        q = os.path.join(d, short(v) + '.cpp')
        more = None if hits[v] or not objs.get(q) else more_uses(open(q, errors='replace').read())
        if more:
            again.append((v, os.path.join(d, short(v) + '_m.cpp')))
            open(again[-1][1], 'w').write(more)
    objs.update(compile_units([q for _, q in again]) if again else {})
    for v, q in again:
        hits[v] = find(q, v)
    for v in group:
        hit = hits[v]
        found.pop(v, None)
        if hit:
            found[v] = va_key(hit)
            n += 1
        if a.va:
            print('%s %s' % (v, 'FOUND at %s' % va_key(hit) if hit else 'NOT FOUND'))
save()
print('%d of %d also give the optimized code' % (n, len(vas)))
