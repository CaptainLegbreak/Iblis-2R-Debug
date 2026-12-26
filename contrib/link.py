#!/usr/bin/env python3
"""Link C++ into the Debug program: a copy of it in which the functions you give come from your source.

  link.py FILE_OR_DIR... --out PATH     functions from these sources: `// 0x<VA>` above a definition says which one it replaces
  link.py --all --out PATH              every verified function (queue/matched), then the ones named after it on top
  link.py --check VA...                 links these verified functions and compares what came out with the original (the self-test)

The Debug program calls every function through a table of jumps, as an incremental link leaves it. So a function can be any length:
its new code goes into new sections at the end, its entry in the table goes there, and what was at the old place is filled with
0xCC behind a jump. Nothing else moves, and everything the program has beside the reconstructed code (data, resources, libraries)
is your own copy's.

What a name in your source means, in this order:
  a trailing `// 0x<VA>` marker         that function (through its jump, so a replaced one is found) or variable
  the Microsoft runtime, an import      found by name
  a variable the unit defines itself,   the original's own one, where the verified source of the function has the same
  a class's virtual function table
  a function without a marker           new code: a helper of the unit, or one that another of the given sources defines
New functions need no address: declare them where they are used, define them in any of the sources.

The output is the game's program with your code in it: it stays on your machine and never goes into the repository."""
import argparse, collections, hashlib, json, os, re, struct, sys, time
from multiprocessing import Pool
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import common
from common import BASE, Image, Obj, markers, undecorate_base
import match

CACHE = os.path.join(ROOT, 'work', '_link')
SIZE = {'ADDR64': 8}
SKIPPED = ('.debug', '.drectve', '.chks64', '.llvm')
CODE, READ, WRITE = 0x60000020, 0x40000040, 0xC0000040
# a class's virtual function tables and type information: the program compares classes by them, so there is one of each
OWN = ('??_7', '??_8', '??_R')


class Problem(Exception):
    pass


def is_function(sym):
    return sym['type'] == 0x20


def compile_all(paths, jobs):
    """{source: object path or an error text}; objects are kept by the text they were made from."""
    os.makedirs(CACHE, exist_ok=True)
    out, todo, twins = {}, [], {}
    heads = hashlib.sha256()
    for d in common.INCLUDE_DIRS:
        for r, _, fs in sorted(os.walk(d)):
            for f in sorted(fs):
                heads.update(open(os.path.join(r, f), 'rb').read())
    heads.update(json.dumps(common.CFG.get('toolchain'), sort_keys=True).encode())
    for p in paths:
        key = hashlib.sha256(heads.digest() + open(p, 'rb').read()).hexdigest()[:24]
        c, o = os.path.join(CACHE, key[:2], key + '.cpp'), os.path.join(CACHE, key[:2], key + '.obj')
        if o not in twins and not os.path.exists(o):
            todo.append((p, c, o))
        twins.setdefault(o, []).append(p)           # sources with the same text are one object
        out[p] = o
    batches = collections.defaultdict(list)
    for p, c, o in todo:
        os.makedirs(os.path.dirname(c), exist_ok=True)
        text = open(p, 'rb').read()
        # an include of the source's own folder keeps working from the cache
        open(c, 'wb').write(text)
        batches[os.path.dirname(c)].append(c)
    work = [b[i:i + 24] for b in batches.values() for i in range(0, len(b), 24)]
    t, n = time.time(), 0
    with Pool(jobs) as pool:
        for k, _ in enumerate(pool.imap_unordered(_compile, work)):
            n += 1
            if len(work) > 20 and n % 20 == 0:
                print('  compiled %d of %d batches, %.0f s' % (n, len(work), time.time() - t), flush=True)
    for p, c, o in todo:
        if not os.path.exists(o):
            open(c, 'wb').write(open(p, 'rb').read())
            ok, text = common.compile_unit(c, o)
            if not ok:
                for q in twins[o]:
                    out[q] = [l for l in text.splitlines() if 'error' in l.lower()][:5] or [text[-300:]]
    return out


def _compile(batch):
    common.compile_units(batch)
    for c in batch:
        if os.path.exists(c[:-4] + '.obj'):
            os.remove(c)
    return len(batch)


class Unit:
    """One source, compiled: which of its symbols stand for something of the program, and which come along."""
    def __init__(self, path, obj, img):
        self.path, self.img = path, img
        self.defs, self.refs = markers(path)
        self.obj = Obj(obj)
        self.names = match.Comparer(img, self.obj, self.defs, self.refs)
        self.targets = {}               # symbol index -> address, the functions this source replaces
        # marker_for reads tables that belong to the source read last, so every answer is taken now
        self.mark = {i: self.names.marker_for(s) for i, s in self.obj.symbols.items()
                     if s['cls'] in (2, 3, 105) and not s['name'].startswith('.')}
        self.names.known, self.names._names, self.obj.d = {}, None, b''      # thousands of units are held at once
        for name, va in self.defs.items():
            i = self.target(name, int(va))
            if i is not None:
                self.targets[i] = va
        self.learned = {}               # name of a variable the unit defines -> its address in the original
        self.helpers = {}               # symbol index of a function without a marker -> its address in the original

    def target(self, name, va):
        """The symbol of the definition `// 0x<va>` stands above, found the way match.py finds it."""
        funcs = self.obj.functions()
        if name.startswith('thunk:'):
            _, kind, spec = name.split(':', 2)
            if kind == 'vcall':
                found = [s for s in funcs if s['name'].startswith('??_9' + spec + '@@')]
            elif kind == 'vdtor':
                want = '??_G' + (spec if spec.startswith('?') else '@'.join(reversed(spec.split('::')))) + '@@'
                found = [s for s in funcs if s['name'].startswith(want)]
            elif kind == 'ctor':
                cls, called = spec.split('::')[-1], set()
                for f in funcs:
                    sec, a, e = self.obj.function_extent(f)
                    called |= {i for off, i, _ in sec['relocs'] if a <= off < e and i != f['idx']}
                found = [s for s in funcs if s['idx'] not in called and
                         (s['name'].startswith('??$?0') and '@?$%s@' % cls in s['name'] or re.match(r'\?\?@[0-9a-f]{32}@$', s['name']))]
            else:
                found = [s for s in funcs if '@@' in s['name'] and s['name'].split('@@', 1)[1][:1] in ('W', 'O', 'G')
                         and undecorate_base(s['name']) == spec]
        else:
            found = [s for s in funcs if undecorate_base(s['name']) == name] or \
                [s for s in funcs if undecorate_base(s['name']).split('::')[-1] == name.split('::')[-1] and self.mark.get(s['idx']) in (None, va)]
            if len(found) > 1:
                m = re.search(r'^\s*//\s*0x0*%X\s*$\n([^{;]*)' % va, open(self.path, encoding='utf-8', errors='replace').read(), re.M | re.I)
                spec = common.specialization(m.group(1)) if m else None
                named = [s for s in found if spec and common.mangled_spec(s['name']) == spec] or \
                    [s for s in found if self.mark.get(s['idx']) == va]
                found = named or found
        return found[0]['idx'] if found else None


def learn(unit, img):
    """Where the original keeps the variables a verified unit defines itself: read from the original's references."""
    todo, done = list(unit.targets.items()), set()
    while todo:
        idx, va = todo.pop()
        if idx in done:
            continue
        done.add(idx)
        sec, start, end = unit.obj.function_extent(unit.obj.symbols[idx])
        for off, j, kind in sec['relocs']:
            if not start <= off < end:
                continue
            s = unit.obj.symbols[j]
            if s['sec'] <= 0 or unit.mark.get(j) is not None:
                continue
            S, _ = unit.names.resolve(va + off - start, kind, sec['data'][off:off + SIZE.get(kind, 4)])
            if is_function(s):
                S = img.thunk(S - BASE) + BASE
                todo.append((j, S))
                if j not in unit.targets:
                    unit.helpers[j] = S
            elif s['name'].startswith(OWN) or unit.obj.sections[s['sec'] - 1]['ch'] & 0x80000000 and not unit.names.is_section_sym(s):
                unit.learned[s['name']] = S
    return unit.learned


class Linker:
    def __init__(self, img):
        self.img = img
        self.entry = collections.defaultdict(list)      # function rva -> its entries in the table of jumps
        for t, f in img.thunks.items():
            self.entry[f].append(t)
        top = max(va + max(vs, rs) for _, va, vs, _, rs in img.secs)
        self.base = (top + 0xFFFF) & ~0xFFFF
        self.imports = {}
        for rva, n in img.imports().items():
            self.imports.setdefault(n.split('!')[1], rva)
        self.units, self.placed, self.out, self.fixed, self.problems = [], {}, {}, [], []
        self.public = {}                # decorated name -> (unit, symbol index) of functions and variables without an address
        self.sections = [('.ctext', CODE), ('.crdata', READ), ('.cdata', WRITE)]
        self.parts = {n: [] for n, _ in self.sections}
        self.size = dict.fromkeys(self.parts, 0)

    def add(self, unit):
        self.units.append(unit)
        for i, s in unit.obj.symbols.items():
            if s['cls'] == 2 and s['sec'] > 0 and i not in unit.targets and unit.mark.get(i) is None:
                self.public.setdefault(s['name'], (unit, i))

    # -- what comes along: the sections the replaced functions need
    def home(self, unit, i):
        """Where symbol i of a unit is: ('at', address) in the program as it was, or ('new', unit, symbol)."""
        s = unit.obj.symbols[i]
        n = s['name']
        if n == '__ImageBase':
            return 'at', BASE
        if n.startswith('__imp_'):
            if n[6:] not in self.imports:
                raise Problem('%s is not among the functions the program imports' % n[6:])
            return 'at', BASE + self.imports[n[6:]]
        if i in unit.targets:
            return 'new', unit, i
        m = unit.mark.get(i)
        if m is not None and not (s['sec'] > 0 and unit.names.namesake(s, m)):
            r = m - BASE
            return 'at', BASE + (self.entry[r][0] if r in self.entry else r)
        if n in unit.learned:
            return 'at', unit.learned[n]
        if i in unit.helpers:
            r = unit.helpers[i] - BASE
            return 'at', BASE + (self.entry[r][0] if r in self.entry else r)
        if s['sec'] > 0:
            return 'new', unit, i
        if n in self.public:
            u, j = self.public[n]
            return 'new', u, j
        if s.get('weak_default') in unit.obj.symbols:
            return self.home(unit, s['weak_default'])
        if s['sec'] == 0 and s['value']:
            return 'new', unit, i               # C's `int n;` at file scope
        raise Problem('%s has no `// 0x...` marker and none of the sources defines it' % undecorate_base(n))

    def place(self, unit, k):
        """Section k of a unit (from 0) gets its room."""
        sec = unit.obj.sections[k]
        kind = '.ctext' if sec['ch'] & 0x20 else '.cdata' if sec['ch'] & 0x80000000 else '.crdata'
        if sec['name'].startswith('.tls'):
            raise Problem('a thread_local variable of its own: declare it extern with the address of one the program has')
        if sec['name'].startswith('.CRT'):
            raise Problem('a variable the program has to construct at its start')
        al = max(16 if kind == '.ctext' else 1, 1 << max(0, (sec['ch'] >> 20 & 15) - 1))
        at = (self.size[kind] + al - 1) & -al
        self.size[kind] = at + len(sec['data'])
        self.placed[id(unit), k] = (kind, at)
        self.parts[kind].append((at, unit, k))

    def gather(self, everything=None):
        todo = []
        self.took = {}
        for u in self.units:
            by = collections.defaultdict(list)          # code section -> the .pdata sections that speak of it
            for k, sec in enumerate(u.obj.sections):
                if sec['name'].startswith('.pdata'):
                    for _, j, _ in sec['relocs']:
                        by[u.obj.symbols[j]['sec'] - 1].append(k)
            u.pdata = {a: sorted(set(b)) for a, b in by.items()}
            for i, va in u.targets.items():
                if va in self.took:
                    self.took[va][0].targets.pop(self.took[va][1])      # a later source wins
                self.took[va] = (u, i)
        for u in self.units:
            for i, va in u.helpers.items():             # a helper nobody gives a source of its own
                if everything and va not in self.took and va in everything:
                    self.took[va] = (u, i)
                    u.targets[i] = va
        for u in self.units:
            todo += [(u, u.obj.symbols[i]['sec'] - 1) for i in u.targets]
        self.unwinds = []
        while todo:
            u, k = todo.pop()
            if (id(u), k) in self.placed or k < 0:
                continue
            sec = u.obj.sections[k]
            if sec['name'].startswith('.pdata'):
                self.placed[id(u), k] = None
                self.unwinds.append((u, k))
            else:
                try:
                    self.place(u, k)
                except Problem as e:
                    self.placed[id(u), k] = None
                    self.problems.append('%s: %s' % (os.path.relpath(u.path), e))
                    continue
            for a in u.pdata.get(k, ()):
                todo.append((u, a))
            for _, j, _ in sec['relocs']:
                try:
                    h = self.home(u, j)
                except Problem as e:
                    self.problems.append('%s: %s' % (os.path.relpath(u.path), e))
                    continue
                if h[0] == 'new':
                    v, i = h[1:]
                    s = v.obj.symbols[i]
                    if s['sec'] > 0:
                        todo.append((v, s['sec'] - 1))
                    elif (id(v), 'common', s['name']) not in self.placed:
                        at = (self.size['.cdata'] + 15) & -16
                        self.placed[id(v), 'common', s['name']] = ('.cdata', at)
                        self.size['.cdata'] = at + s['value']

    # -- addresses
    def layout(self):
        self.rva, at = {}, self.base
        for n, _ in self.sections:
            self.rva[n] = at
            at = (at + self.size[n] + 0xFFFF) & ~0xFFFF
        self.after = at

    def address(self, unit, j):
        h = self.home(unit, j)
        if h[0] == 'at':
            return h[1]
        u, i = h[1:]
        s = u.obj.symbols[i]
        if s['sec'] <= 0:
            kind, at = self.placed[id(u), 'common', s['name']]
            return BASE + self.rva[kind] + at
        kind, at = self.placed[id(u), s['sec'] - 1]
        return BASE + self.rva[kind] + at + s['value']

    def fields(self, unit, k, buf, off0, va):
        """The relocated fields of a section, written into buf at off0; the section stands at va."""
        sec = unit.obj.sections[k]
        for off, j, kind in sec['relocs']:
            n = SIZE.get(kind, 4)
            f = sec['data'][off:off + n]
            S = self.address(unit, j)
            if kind.startswith('REL32'):
                v = S + struct.unpack('<i', f)[0] - (va + off + 4 + (0 if kind == 'REL32' else int(kind[-1])))
                b = struct.pack('<i', v)
            elif kind == 'ADDR64':
                b = struct.pack('<Q', S + struct.unpack('<q', f)[0])
                self.fixed.append(va + off - BASE)
            elif kind == 'ADDR32NB':
                b = struct.pack('<I', S - BASE + struct.unpack('<i', f)[0])
            elif kind == 'SECREL':
                b = struct.pack('<I', S - unit.names.tls_start + struct.unpack('<i', f)[0])
            else:
                raise Problem('%s: a relocation of type %s' % (unit.path, kind))
            buf[off0 + off:off0 + off + n] = b

    def link(self, everything=None):
        self.gather(everything)
        if self.problems:
            return
        self.layout()
        for n, _ in self.sections:
            buf = bytearray((b'\xCC' if n == '.ctext' else b'\0') * self.size[n])
            for at, u, k in self.parts[n]:
                d = u.obj.sections[k]['data']
                buf[at:at + len(d)] = d
                self.fields(u, k, buf, at, BASE + self.rva[n] + at)
            self.out[n] = buf
        rows = []
        for u, k in self.unwinds:
            d = bytearray(u.obj.sections[k]['data'])
            self.fields(u, k, d, 0, 0)
            rows += [struct.unpack_from('<III', d, o) for o in range(0, len(d), 12)]
        lo, hi = self.rva['.ctext'], self.rva['.ctext'] + self.size['.ctext']
        self.rows = sorted(set(r for r in rows if lo <= r[0] < hi))

    # -- the file
    def write(self, path, sizes):
        img, d = self.img, bytearray(self.img.d)
        raw = lambda rva: next(rp + rva - va for _, va, vs, rp, rs in img.secs if va <= rva < va + rs)
        for va, (u, i) in self.took.items():
            new, rva = self.address(u, i) - BASE, va - BASE
            for t in self.entry.get(rva, ()):
                struct.pack_into('<i', d, raw(t) + 1, new - (t + 5))
            o, n = raw(rva), sizes[va]
            if n >= 5:
                d[o:o + n] = b'\xE9' + struct.pack('<i', new - (rva + 5)) + b'\xCC' * (n - 5)
        ex, rl = img.dirs[3], img.dirs[5]
        self.out['.cpdata'] = bytearray(img.read(ex[0], ex[1])) + b''.join(struct.pack('<III', *r) for r in self.rows)
        pages = collections.defaultdict(list)
        for r in sorted(self.fixed):
            pages[r & ~0xFFF].append(0xA000 | r & 0xFFF)
        new = bytearray(img.read(rl[0], rl[1]))
        for p, es in sorted(pages.items()):
            es += [0] * (len(es) & 1)
            new += struct.pack('<II', p, 8 + 2 * len(es)) + struct.pack('<%dH' % len(es), *es)
        self.out['.creloc'] = new
        self.rva['.cpdata'] = self.after
        self.rva['.creloc'] = (self.after + len(self.out['.cpdata']) + 0xFFFF) & ~0xFFFF
        pe = struct.unpack_from('<I', d, 0x3c)[0]
        count, opt = struct.unpack_from('<H', d, pe + 6)[0], pe + 24
        table = opt + struct.unpack_from('<H', d, pe + 20)[0]
        d += b'\0' * (-len(d) % 0x200)
        k = 0
        for n, ch in self.sections + [('.cpdata', READ), ('.creloc', 0x42000040)]:
            b = self.out[n]
            if not b:
                continue
            at = table + 40 * (count + k)
            if at + 40 > struct.unpack_from('<I', d, opt + 60)[0]:
                raise Problem('no room for another section header')
            size = len(b) + (-len(b) % 0x200)
            struct.pack_into('<8sIIIIIIHHI', d, at, n.encode(), len(b), self.rva[n], size, len(d), 0, 0, 0, 0, ch)
            d += b + b'\0' * (size - len(b))
            last, k = self.rva[n] + len(b), k + 1
        struct.pack_into('<H', d, pe + 6, count + k)
        struct.pack_into('<I', d, opt + 56, (last + 0xFFF) & ~0xFFF)                    # SizeOfImage
        struct.pack_into('<II', d, opt + 112 + 8 * 3, self.rva['.cpdata'], len(self.out['.cpdata']))
        struct.pack_into('<II', d, opt + 112 + 8 * 5, self.rva['.creloc'], len(self.out['.creloc']))
        struct.pack_into('<I', d, opt + 64, 0)                                          # no checksum
        os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
        open(path, 'wb').write(d)
        return len(d)


def compare(linker, path, img):
    """Every replaced function of the written program against the original: the same bytes, and each reference to the same
    thing (new copies of strings, tables and helpers are followed and compared). Returns the differences."""
    new, bad = Image(path), []

    def follow(img_, rva):
        for _ in range(4):
            t = img_.thunks.get(rva)
            if t is None:
                return rva
            rva = t
        return rva
    old_home = {}
    for va, (u, i) in linker.took.items():
        old_home[linker.address(u, i) - BASE] = va - BASE
    for va, (u, i) in linker.took.items():
        todo, seen = [(u, i, va - BASE)], set()
        while todo:
            u, i, was = todo.pop()
            if (id(u), i, was) in seen:
                continue
            seen.add((id(u), i, was))
            s = u.obj.symbols[i]
            if s['sec'] <= 0 or not is_function(s):
                continue
            sec, a, b = u.obj.function_extent(s)
            kind, at = linker.placed[id(u), s['sec'] - 1]
            now = linker.rva[kind] + at + s['value']
            x, y = new.read(now, b - a), img.read(was, b - a)
            cover = set()
            for off, j, k in sec['relocs']:
                if not a <= off < b:
                    continue
                n = SIZE.get(k, 4)
                cover.update(range(off - a, off - a + n))
                f = sec['data'][off:off + n]
                S, _ = u.names.resolve(BASE + was + off - a, k, f)
                T = linker.address(u, j)
                p, q = follow(img, S - BASE), follow(new, T - BASE)
                q = old_home.get(q, q)
                if p == q:
                    continue
                h = linker.home(u, j)
                if h[0] == 'new' and is_function(h[1].obj.symbols[h[2]]):
                    todo.append((h[1], h[2], p))
                elif h[0] == 'new':
                    t = h[1].obj.symbols[h[2]]
                    ss, c, e = h[1].obj.extent(t)
                    text = ss['data'][c:e]
                    m = min(len(text.rstrip(b'\0')) + 1 if t['name'].startswith('$SG') else e - c, 16)
                    if h[1].names.is_section_sym(t) or any(c <= o < c + m for o, _, _ in ss['relocs']):
                        continue
                    if new.read(q, m) != img.read(p, m):
                        bad.append('%X+%#x: %s is not what the original has there' % (va, off - a, undecorate_base(t['name'])))
                else:
                    bad.append('%X+%#x: %s goes to %#x, the original to %#x' % (va, off - a, u.obj.symbols[j]['name'], q + BASE, p + BASE))
            diff = [z for z in range(b - a) if z not in cover and x[z] != y[z]]
            if diff:
                bad.append('%X: %s differs at +%#x' % (va, undecorate_base(s['name']), diff[0]))
    return bad


def verified_functions(sizes):
    """The addresses of every function the project has verified."""
    out = set()
    for state, info in common.queue_state().values():
        m = info if state == 'matched' else info.get('rework')
        if m:
            out.update(int(v, 16) for v in m.get('functions_verified') or [])
    return out & set(sizes)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('source', nargs='*')
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--check', nargs='+', metavar='VA')
    ap.add_argument('--out', default=os.path.join(ROOT, 'work', '_link', 'out', 'D2R-debug.exe'))
    ap.add_argument('--jobs', type=int, default=os.cpu_count())
    a = ap.parse_args()
    if not os.path.abspath(a.out).startswith(os.path.join(ROOT, 'work') + os.sep) and os.path.abspath(a.out).startswith(ROOT + os.sep):
        sys.exit('error: the program stays out of the repository: give --out a folder outside it, or in work/')
    matched = os.path.join(ROOT, 'queue', 'matched')
    verified = lambda va: os.path.join(matched, '%X' % va, 'candidate.cpp')
    paths = []
    if a.all:
        paths += [os.path.join(matched, v, 'candidate.cpp') for v in sorted(os.listdir(matched))]
    if a.check:
        paths += [verified(int(v, 16)) for v in a.check]
    for s in a.source:
        paths += sorted(os.path.join(r, f) for r, _, fs in os.walk(s) for f in fs if f.endswith(('.cpp', '.c'))) if os.path.isdir(s) else [s]
    paths = [p for p in dict.fromkeys(map(os.path.abspath, paths)) if os.path.exists(p)]
    if not paths:
        sys.exit('error: no sources')
    img = Image(common.settings()['image'])
    sizes = {int(v, 16): f['size'] for v, f in common.functions().items()}
    # the verified source of what a given one replaces tells where the original keeps that function's own variables
    elder = {}
    for p in paths:
        if not p.startswith(matched + os.sep):
            for va in set(markers(p)[0].values()):
                if os.path.exists(verified(va)):
                    elder.setdefault(p, []).append(verified(va))
    objs = compile_all(list(dict.fromkeys(paths + [e for es in elder.values() for e in es])), a.jobs)
    failed = {p: o for p, o in objs.items() if isinstance(o, list) and p in paths}
    for p, why in failed.items():
        print('does not compile: %s\n  %s' % (os.path.relpath(p), '\n  '.join(why)))
    if failed and not a.all:
        sys.exit(1)
    linker, known = Linker(img), {}
    for p in paths:
        if p in failed:
            continue
        u = Unit(p, objs[p], img)
        if p.startswith(matched + os.sep):
            learn(u, img)
        for e in elder.get(p, ()):
            if e not in known:
                known[e] = learn(Unit(e, objs[e], img), img)
            u.learned.update({k: v for k, v in known[e].items() if k not in u.learned})
        if u.defs and not u.targets:
            print('%s: no `// 0x...` line stands above a definition the object has' % os.path.relpath(p))
        gone = [va for va in u.targets.values() if va not in sizes]
        if gone:
            print('%s: %#x is no function of the program' % (os.path.relpath(p), gone[0]))
            sys.exit(1)
        linker.add(u)
    linker.link(verified_functions(sizes) if a.all else None)
    if linker.problems:
        for x in list(dict.fromkeys(linker.problems))[:40]:
            print(x)
        sys.exit('error: %d problem(s), nothing written' % len(linker.problems))
    n = linker.write(a.out, sizes)
    print('%d functions from %d sources: %s bytes of code, %s of constants, %s of variables' % (len(linker.took), len(linker.units),
          *(format(linker.size[x], ',') for x in ('.ctext', '.crdata', '.cdata'))))
    if a.check:
        bad = compare(linker, a.out, img)
        print('\n'.join(bad[:20]) or 'every one is the original, reference for reference')
        sys.exit(1 if bad else 0)
    print('written: %s (%s bytes)' % (a.out, format(n, ',')))


if __name__ == '__main__':
    main()
