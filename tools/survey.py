#!/usr/bin/env python3
"""Owner side: survey the Debug program and write the repo's function tables. Re-run when the survey rules change; it never
touches queue/ (claims, attempts and matches survive a re-survey). About five minutes.

  survey.py [--no-stubs]

What it writes: build/functions.json, build/copies.json, build/units.json, names.csv, build/config.json "stats", and the stub
tree under Source/ (files no verified function has filled in yet).

  functions    Debug is linked incrementally: every function has an entry in a table of jumps at the start of .text (calls
               and pointers go through it, Image.thunk() follows them), and a static function is called directly. Every jump's
               target, every .pdata root and every direct call's target is a function. A function that never moves the stack
               has no .pdata entry; its length is decoded.
  copies       about 509,000 functions hold about 98,000 different pieces of code: one template made for many types, one
               accessor per class, one lambda per assert. Functions whose code is the same once addresses are masked are one
               target. The one handed out is the first with a name, else the first in a known file, else the first; the others
               are in build/copies.json: the same source with other addresses.
  files        an assert's record and __FILE__ arguments name the source file, and the linker keeps an object's functions
               together: everything between two functions of one .cpp is that .cpp's too.
               Two more steps carry a file on (file_links, carry_on). A static function has no entry in the table of jumps, so a
               direct call never leaves its object: everything from the caller to the callee is one file (all 5,483 calls
               between functions whose own code names their file agree). And the templates and inline functions an object
               brings along stand behind its own functions: a file goes on over repeated code that nothing but it refers to.
               So a function's file is the .cpp whose object holds it; the header a template comes from isn't told.
               docs/DEBUG.md has the tests.
  middleware   third-party code by its path (THIRD_PARTY below), the Microsoft runtime (build/library_functions.json,
               tools/library_identity.py) and what build/curated_states.json names. Never handed out.
  funclets     catch blocks and unwind actions, listed as fragments of their parent (Image.funclets).
  names        build/curated_names.csv, then what names.csv already has, then the generated protobuf sources, then sub_<VA>.

The tables hold addresses, lengths, names and paths only: no game bytes.
"""
import argparse, bisect, collections, csv, hashlib, json, multiprocessing, os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import *
import capstone

THIRD_PARTY = [        # (pattern in the path with / separators, name). Blizzard's own packages (bc, blz, tact, casc, prism, ...) are targets
    (r'contrib/PopcornFX|FX/source_tree/Runtime|ntime/pk_kernel', 'PopcornFX'), (r'contrib/granny', 'Granny'), (r'contrib/fmod4', 'FMOD'),
    (r'package_cache/protobuf_blz|tobuf_blz/', 'protobuf'), (r'package_cache/botan', 'Botan'), (r'package_cache/cross_ssl', 'cross_ssl'),
    (r'libdev/NGX', 'NVIDIA NGX'), (r'^minkernel/|_work/\d+/s/src/vctools|Microsoft Visual Studio', 'MSVC runtime')]
SOURCE_FILE = re.compile(r'\.(cpp|cc|cxx|c)$', re.I)
ANY_FILE = re.compile(r'\.(cpp|cc|cxx|c|h|hpp|inl)$', re.I)
MAX_RUN = 12000        # at most this many functions between two of the same file
MAX_STEP = 20          # carry_on: at most this far from one function that belongs to the file to the next


def tidy(path):
    """Blizzard's path as this repository writes it: 'D:\\...\\Source\\D2Client\\src\\UI\\trade.cpp' -> 'Source/D2Client/UI/trade.cpp';
    a package's 'package_cache/tact/3.5.20/src/x.cpp' -> 'Source/Packages/tact/src/x.cpp'."""
    p = path.replace('\\', '/')
    m = re.search(r'/Source/(\w+)/(?:src/)?(.+)$', p, re.I)
    if m:
        return m.group(1), 'Source/%s/%s' % m.groups()
    m = re.search(r'package_cache/([\w.-]+)/[^/]+/(.+)$', p)
    if m:
        return m.group(1), 'Source/Packages/%s/%s' % m.groups()
    m = re.search(r'/contrib/([\w.-]+)/(.+)$', p)
    if m:
        return m.group(1), 'Source/Contrib/%s/%s' % m.groups()
    m = re.search(r'/windows/generated/(.+)$', p)
    if m:
        return 'generated', 'Source/Generated/' + m.group(1)
    m = re.search(r'diablo2_pipeline/(src/(?:lib|dll|exe)/(\w+)/.+)$', p)
    if m:
        return m.group(2), 'Source/BlizzardLibs/' + m.group(1)[4:]
    return p.split('/')[0], p


def third_party(path):
    p = path.replace('\\', '/')
    return next((n for pat, n in THIRD_PARTY if re.search(pat, p, re.I)), None)


IMG = None


def decode(job):
    """[(start, end, hash of the code with addresses masked, [(kind, target)])] for (start, end or None, limit): with no end the
    function has no .pdata entry and its length is found by decoding."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True
    out = []
    for s, e, limit in job:
        code = IMG.read(s, (e or min(limit, s + 8192)) - s)
        if e is None:
            far = s
            for a, z, m, op in md.disasm_lite(code, s):
                if m[0] == 'j' and op.startswith('0x') and s <= int(op, 16) < s + len(code):
                    far = max(far, int(op, 16))
                if m in ('ret', 'jmp') and a + z > far:
                    e = a + z
                    break
                if m == 'int3':
                    break
            if e is None:
                continue
            code = code[:e - s]
        c, refs = bytearray(code), []
        for x in md.disasm(code, s):
            o = x.address - s
            if x.disp_offset and x.disp_size == 4 and (code[o + x.modrm_offset] & 0xC7) == 5:
                refs.append(('m', x.address + x.size + struct.unpack_from('<i', code, o + x.disp_offset)[0]))
                c[o + x.disp_offset:o + x.disp_offset + 4] = b'\0' * 4
            elif x.bytes[0] in (0xE8, 0xE9) and x.size == 5 or x.size == 6 and x.bytes[0] == 0x0F and 0x80 <= x.bytes[1] < 0x90:
                t = x.operands[0].imm
                if not s <= t < e:
                    refs.append(('c', t))
                    c[o + x.size - 4:o + x.size] = b'\0' * 4
        out.append((s, e, hashlib.sha1(bytes(c)).hexdigest(), refs))
    return out


def decode_all(jobs):
    chunks = [jobs[i:i + 1500] for i in range(0, len(jobs), 1500)]
    with multiprocessing.get_context('fork').Pool(max(1, os.cpu_count() or 1)) as pool:
        for part in pool.imap(decode, chunks):
            yield from part


def every_function(img):
    """{start: (end, hash, refs)} of every function, and the set of those with no .pdata entry."""
    tx = next(x for x in img.secs if x[0] == '.text')
    lo, hi = tx[1], tx[1] + tx[2]
    img.unwind(0)
    roots = {b: e for b, (_, e, u) in img._pdata.items() if img.chain_parent(u) is None}
    for b in list(roots):
        roots[b] = img.unwind_chain(b)[-1][1] if img.has_chains else roots[b]
    out = {s: (e, h, r) for s, e, h, r in decode_all([(b, e, e) for b, e in sorted(roots.items())])}
    st = sorted(roots)

    def inside(t):
        i = bisect.bisect_right(st, t) - 1
        return i >= 0 and t < roots[st[i]]
    leaves, todo = set(), set(img.thunks.values()) - set(out)
    for s, (e, h, refs) in out.items():
        todo |= {t for k, t in refs if k == 'c' and t not in img.thunks and lo <= t < hi and t not in out and not inside(t)}
    todo = {t for t in todo if not inside(t)}
    while todo:
        order = sorted(set(out) | todo)
        nxt = dict(zip(order, order[1:] + [hi]))
        new = set()
        for s, e, h, refs in decode_all([(t, None, nxt[t]) for t in sorted(todo)]):
            out[s] = (e, h, refs)
            leaves.add(s)
            new |= {t for k, t in refs if k == 'c' and t not in img.thunks and lo <= t < hi and not inside(t)}
        todo = {t for t in new if t not in out and t not in todo}
    return out, leaves


def paths_of(img, fns):
    """{start: [paths its code loads, or that the assert or profiler record it loads names]}."""
    memo = {}

    def text(rva):
        try:
            b = img.read(rva, 300).split(b'\0')[0]
        except ValueError:
            return None
        s = b.decode('latin1')
        return s if len(b) > 3 and ANY_FILE.search(s) and ('\\' in s or '/' in s) and all(31 < c < 127 for c in b) else None

    def look(t):
        s = text(t)
        if s is None and t % 8 == 0:
            try:
                f, l = struct.unpack('<QQ', img.read(t, 16))
            except (ValueError, struct.error):
                return None
            if 0 < l < 100000 and BASE < f < BASE + (1 << 30):
                s = text(f - BASE)
            if s is None:       # a profiler zone's record: (name, function, file, line)
                try:
                    f, l = struct.unpack('<QI', img.read(t + 16, 12))
                except (ValueError, struct.error):
                    return None
                if 0 < l < 100000 and BASE < f < BASE + (1 << 30):
                    s = text(f - BASE)
        return s
    out = {}
    for s, (e, h, refs) in fns.items():
        for k, t in refs:
            if k == 'm':
                if t not in memo:
                    memo[t] = look(t)
                if memo[t]:
                    out.setdefault(s, []).append(memo[t])
    return out


def file_links(order, refs, thunks, marks):
    """[(i, j)] into `order`: a direct call between two functions of one object. Left out: a call over more than one known file,
    which is assembly (it declares no static functions) or a file made of several (the quests)."""
    idx = {s: i for i, s in enumerate(order)}
    at = sorted(marks)
    out = set()
    for s in order:
        for k, t in refs[s]:
            if k == 'c' and t not in thunks and t in idx and t != s:
                i, j = sorted((idx[s], idx[t]))
                if j - i <= MAX_RUN and len({marks[x] for x in at[bisect.bisect_left(at, i):bisect.bisect_right(at, j)]}) <= 1:
                    out.add((i, j))
    return sorted(out)


def one_object(n, links, marks):
    """[file or None] for every function: from the first to the last of a file, and all along the links."""
    step = [0] * (n + 1)
    at = sorted(marks)
    for i, j in links + [(x, y) for x, y in zip(at, at[1:]) if marks[x] == marks[y] and y - x <= MAX_RUN]:
        step[i] += 1
        step[j] -= 1
    out, i = [None] * n, 0
    while i < n:
        j, depth = i, step[i]
        while depth:
            j += 1
            depth += step[j]
        found = {marks[x] for x in at[bisect.bisect_left(at, i):bisect.bisect_right(at, j)]}
        if len(found) == 1:
            out[i:j + 1] = list(found) * (j + 1 - i)
        i = j + 1
    return out


def carry_on(order, refs, thunks, repeated, files):
    """`files` with every file carried on into the unknown functions behind it: up to the last piece of repeated code (a template
    or an inline function) that only this file refers to, as long as the next file refers to nothing before it."""
    idx = {s: i for i, s in enumerate(order)}
    calls, back, n = collections.defaultdict(set), collections.defaultdict(set), len(order)
    for s in order:
        for _, t in refs[s]:
            j = idx.get(thunks.get(t, t))
            if j is not None and order[j] != s:
                calls[idx[s]].add(j)
                back[j].add(idx[s])
    files = list(files)
    while True:
        new, i = {}, 1
        while i < n:
            if files[i] is not None or files[i - 1] is None:
                i += 1
                continue
            j = i
            while j < n and files[j] is None:
                j += 1
            if j == n:
                break
            a, b = files[i - 1], files[j]
            todo = [z for z in range(i, j) if any(files[q] == b for q in back[z])]      # what the next file refers to
            theirs = set()
            while todo:
                z = todo.pop()
                if z not in theirs:
                    theirs.add(z)
                    todo += [q for q in calls[z] if i <= q < j]
            stop, last = min(theirs, default=j), i - 1
            for z in range(i, stop):
                if z - last > MAX_STEP:
                    break
                if repeated[z] and all(files[q] == a or i <= q < j for q in back[z]) and any(files[q] == a for q in back[z]):
                    last = z
            new.update((z, a) for z in range(i, last + 1))
            i = j
        if not new:
            return files
        for z, f in new.items():
            files[z] = f


def proto_function_names():
    """va -> names.csv fields of every function the generated protobuf sources name."""
    p = os.path.join(ROOT, 'build', 'proto_names.json')
    if not os.path.exists(p):
        return {}
    d = json.load(open(p))
    out = {}
    for va, e in d['functions'].items():
        m = d['messages'].get(e.get('message') or '')
        name = e.get('name') or (e['cls'] + "::`scalar deleting destructor'" if e.get('cls') else None)
        if name:
            row = dict(name=name, source='blizzard', evidence='generated-source')
            if m and m.get('file', '').endswith('.proto'):
                row['note'] = 'Source/Proto/%s.pb.cc' % m['file'][:-6]
            out[va_key(va)] = row
    return out


def main():
    global IMG
    ap = argparse.ArgumentParser()
    ap.add_argument('--no-stubs', action='store_true')
    ap.add_argument('--cache', help='keep the decoded functions in this file (a pickle) and use it when it is there')
    a = ap.parse_args()
    IMG = img = Image(settings()['image'])
    if sha256(settings()['image']) != CFG['image']['sha256']:
        die('the image in your settings is not the one build/config.json names')
    import pickle
    if a.cache and os.path.exists(a.cache):
        fns, leaves = pickle.load(open(a.cache, 'rb'))
    else:
        fns, leaves = every_function(img)
        if a.cache:
            pickle.dump((fns, leaves), open(a.cache, 'wb'))
    print('functions: %d, %d bytes; %d without a .pdata entry' % (len(fns), sum(e - s for s, (e, _, _) in fns.items()), len(leaves)))
    parent = {}
    for s in fns:
        if s not in leaves:
            for f, _ in img.funclets(s):
                parent[f] = min(parent.get(f, s), s)

    def outer(f):
        seen = set()
        while f in parent and f not in seen:
            seen.add(f)
            f = parent[f]
        return f
    frags = [(f, fns[f][0] - f, outer(f)) for f in sorted(parent) if f in fns]
    order = sorted(s for s in fns if s not in parent)
    print('funclets, kept with their parent: %d' % len(frags))

    # files: direct evidence, then the runs between
    P = paths_of(img, fns)
    direct = {}
    for s, ps in P.items():
        q = [p for p in ps if SOURCE_FILE.search(p)]
        if q:
            direct[s] = q[0].replace('\\', '/')
    idx = {s: i for i, s in enumerate(order)}
    marked = sorted(s for s in direct if s in idx)
    where, side = dict(direct), {}
    for x, y in zip(marked, marked[1:]):
        i, j = idx[x], idx[y]
        same = direct[x].lower() == direct[y].lower()
        lib = third_party(direct[x]) if third_party(direct[x]) == third_party(direct[y]) else None
        mod = tidy(direct[x])[0] if tidy(direct[x])[0] == tidy(direct[y])[0] else None
        for z in order[i + 1:j]:
            if same and j - i <= MAX_RUN:
                where[z] = direct[x]
            elif lib and j - i <= MAX_RUN:
                side[z] = ('lib', lib)
            elif mod and j - i <= MAX_RUN:
                side[z] = ('module', mod)
    print('files: %d named by their own code, %d with the runs between, %d files' % (len(direct), len(where), len(set(where.values()))))

    # and on from there: along direct calls, then over the templates behind a file's own functions
    refs = {s: [] for s in order}
    for s, (_, _, r) in fns.items():
        if outer(s) in refs:
            refs[outer(s)] += [(k, outer(t) if k == 'c' and t in fns else t) for k, t in r]
    spelled = {}
    marks = {}
    for s in marked:
        marks[idx[s]] = spelled.setdefault(direct[s].lower(), direct[s])
    code = collections.Counter(fns[s][1] for s in order)
    linked = one_object(len(order), file_links(order, refs, img.thunks, marks), marks)
    carried = carry_on(order, refs, img.thunks, [code[fns[s][1]] > 1 for s in order], linked)
    located = {s: f for s, f in zip(order, carried) if f and s not in where}
    print('files: %d more along direct calls, %d more over templates' % (sum(f is not None for f in linked) - sum(s in where for s in order),
                                                                        sum(f is not None for f in carried) - sum(f is not None for f in linked)))

    rd = lambda n: os.path.join(ROOT, 'build', n)
    curated = {r['address']: r for r in csv.DictReader(open(rd('curated_names.csv')))} if os.path.exists(rd('curated_names.csv')) else {}
    cstates = {va_key(k): v for k, v in json.load(open(rd('curated_states.json')))['functions'].items()} if os.path.exists(rd('curated_states.json')) else {}
    runtime = {r['va']: r for r in json.load(open(rd('library_functions.json')))['functions']} if os.path.exists(rd('library_functions.json')) else {}
    generated = proto_function_names()
    old = {}
    if os.path.exists(os.path.join(ROOT, 'names.csv')):
        old = {r['address']: r for r in csv.DictReader(open(os.path.join(ROOT, 'names.csv'))) if r['source'] != 'placeholder' or r.get('note')}

    def info(s):
        """(state, names.csv row) of one function."""
        va = va_key(s + BASE)
        o = dict(curated.get(va) or old.get(va, {}))
        path = where.get(s) or located.get(s)
        lib = third_party(path) if s in where else side[s][1] if side.get(s, ('',))[0] == 'lib' else None
        if va in generated and va not in curated:
            o.update(generated[va])
        if va in runtime:
            o = dict(name=undecorate_base(runtime[va]['symbol']), source='library', evidence='runtime-identity', module='MSVC runtime',
                     note='%s %s' % (runtime[va]['lib'], runtime[va]['obj']))
        module, file = tidy(path) if path else (side[s][1] if s in side else o.get('module', ''), o.get('file', '') if s not in side else '')
        source = o.get('source') or 'placeholder'
        state = 'middleware' if lib or va in runtime or source == 'library' else 'stub' if path and source == 'placeholder' else \
            'named' if path else 'named_unfiled' if source != 'placeholder' else 'unattributed'
        note = o.get('note', '')
        if va in cstates:
            state, note = cstates[va]['state'], cstates[va]['reason']
        elif IMG.read(s, 2) == b'\xff\x25' and fns[s][0] - s == 6:
            state, note = 'middleware', note or 'linker import thunk (jmp through an import slot)'
        return state, dict(address=va, name=o.get('name') or 'sub_' + va[2:], source=source, evidence=o.get('evidence', ''),
                           module=lib or module, file=file, note=note)

    groups = collections.defaultdict(list)
    for s in order:
        groups[fns[s][1], fns[s][0] - s].append(s)
    # a group's target stays the one that is solved, claimed or tried, whatever else is learned about its copies
    held = set()
    for state in ('matched', 'submitted', 'attempted', 'claimed'):
        d = os.path.join(Q, state)
        for f in (os.listdir(d) if os.path.isdir(d) else []):
            held.add(int(f.split('.')[0], 16) - BASE)
    table, rows, copies, units = [], [], {}, collections.defaultdict(list)
    st_bytes = collections.Counter()
    for (h, n), g in groups.items():
        got = {s: info(s) for s in g} if len(g) < 5000 else {s: info(s) for s in g[:1] + [x for x in g if x in held or va_key(x + BASE) in old]}
        rank = lambda s: (s not in held, got[s][0] == 'middleware', got[s][1]['source'] == 'placeholder', s not in where, s)
        rep = min(got, key=rank)
        state, row = got[rep]
        table.append([row['address'], n, state] + ([row['name']] if row['source'] != 'placeholder' else ['leaf'] if rep in leaves else []))
        rows.append(row)
        st_bytes[state] += n
        if len(g) > 1:
            copies[row['address']] = [s for s in g if s != rep]
            rows += [r for s, (_, r) in got.items() if s != rep and r['source'] != 'placeholder']
        if row['file'].startswith('Source/') and state != 'middleware':
            units[row['file']].append(dict(va=row['address'], length=n, name=row['name'], blizzard_path=where.get(rep) or located.get(rep, ''), module=row['module']))
    table.sort()
    rows.sort(key=lambda r: r['address'])
    json.dump(dict(image=CFG['image']['sha256'], note='[va, length, state(, name)] for every target: one function per distinct piece of code '
                   '(build/copies.json lists the others); fragments: [va, length, root va] funclets',
                   functions=table, fragments=[[va_key(s + BASE), n, va_key(r + BASE)] for s, n, r in frags]),
              open(rd('functions.json'), 'w'), separators=(',', ':'))
    json.dump(dict(note='{target: the other functions with the same code once addresses are masked, as hex offsets from the image base}: '
                        'tools/survey.py', copies={k: ' '.join('%x' % s for s in v) for k, v in sorted(copies.items())}),
              open(rd('copies.json'), 'w'), indent=0)
    with open(os.path.join(ROOT, 'names.csv'), 'w', newline='') as f:
        w = csv.DictWriter(f, fieldnames=['address', 'name', 'source', 'evidence', 'module', 'file', 'note'])
        w.writeheader()
        w.writerows(rows)
    json.dump(dict(units=[dict(file=f, module=fs[0]['module'], blizzard_path=next((x['blizzard_path'] for x in fs if x['blizzard_path']), ''),
                               functions=[{k: x[k] for k in ('va', 'length', 'name')} for x in sorted(fs, key=lambda x: x['va'])])
                          for f, fs in sorted(units.items())]), open(rd('units.json'), 'w'), indent=1)
    states = collections.Counter(t[2] for t in table)
    current = json.load(open(rd('config.json')))
    current['stats'] = dict(every_function=len(order), total_functions=len(table), code_bytes=sum(t[1] for t in table),
                            functions_with_source_file=sum(bool(r['file']) for r in rows), source_files=len(units), states=dict(sorted(states.items())))
    json.dump(current, open(rd('config.json'), 'w'), indent=1)
    print('targets: %d of %d functions, %d bytes' % (len(table), len(order), sum(t[1] for t in table)))
    print('states:', dict(states), 'bytes:', dict(st_bytes))
    if not a.no_stubs:
        write_stubs(units)


def write_stubs(units):
    import zones
    said, n = zones.load(), 0
    for f, fs in units.items():
        p = os.path.join(ROOT, f)
        if os.path.exists(p) and '// STATUS: stub' not in open(p, errors='replace').read():
            continue        # a reconstructed file: source_tree.py owns it now
        os.makedirs(os.path.dirname(p), exist_ok=True)
        out = ['// %s' % f, '// D2R 91923 Debug - %d functions, %s bytes' % (len(fs), format(sum(x['length'] for x in fs), ',')),
               '//', '// STATUS: stub - addresses and sizes only, no reconstruction yet', '']
        for x in sorted(fs, key=lambda x: x['va']):
            out += ['// %s' % x['va'], '// %s - %d bytes' % (x['name'], x['length'])] + zones.outline(said.get(x['va'], [])) + zones.twins(x['va'], said) + ['']
        open(p, 'w').write('\n'.join(out))
        n += 1
    print('stubs: %d files' % n)


if __name__ == '__main__':
    main()
