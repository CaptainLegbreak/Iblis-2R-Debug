#!/usr/bin/env python3
"""Give functions their real names everywhere: in the definition and in every verified source that declares them.

  python contrib/rename.py names.csv --out work/_rename.json [--jobs 2]      columns: address,name

Writes nothing to queue/: the output has the new sources, {"names": {VA: name}, "sources": {VA: text}, "dropped": {VA: why}}. Hand them in as
reworks (claim.py --rework, match.py, submit.py), callers and definitions alike.

A name that is not `sub_...` in a caller's way of writing it is replaced too. `A::B::f` becomes `namespace A { namespace B { ... } }` around the declaration
and `A::B::f(...)` where it is defined or called, as elsewhere in the tree. Every changed source is compiled and compared; a name with
one source that doesn't come out as well as before is dropped for all, and the rest is judged again.
Not handled, and left out: constructors, destructors, operators, templates, and functions some source declares as a class's member.
"""
import argparse, collections, csv, json, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0, os.path.join(ROOT, 'tools'))
WORD = r'(?<![\w:~.>])%s(?!\w)'


class Cant(Exception):
    pass


def plain(name):
    p = name.split('::')
    return all(re.fullmatch(r'[A-Za-z_]\w*', x) for x in p) and not name.startswith('operator') and 'operator' not in p[-1] and (len(p) < 2 or p[-1] != p[-2])


def rename(text, va, name):
    """The source with the function at `va` called `name`."""
    n = int(va, 16); parts = name.split('::'); last = parts[-1]; L = text.split('\n')
    mark = re.compile(r'//\s*0x0*%X\s*$' % n, re.I); at = [i for i, l in enumerate(L) if mark.search(l)]
    if not at:
        raise Cant('no marker')
    if len(parts) > 1 and re.search(r'(?m)^// iblis: lang:c\s*$', text):
        raise Cant('a C source')
    olds = set()
    for i in at:
        alone = L[i].strip().startswith('//')
        j = i
        if alone:
            j = i + 1
            while j < len(L) and (not L[j].strip() or L[j].lstrip().startswith(('#', '//'))):
                j += 1
        sig = L[j] if alone else L[i][:mark.search(L[i]).start()]
        if not alone and (sig[:1].isspace() or not sig.rstrip().endswith(';')):
            raise Cant('declared inside a class or on several lines')
        m = re.match(r'^(?!\s)(?:extern "C" )?[^()=]*?(?:__cdecl )?([A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)\s*\(', sig)
        if not m:
            raise Cant('a declaration this tool cannot read')
        olds.add((m[1], alone, j))
    names = {o for o, _, _ in olds}
    if len(names) != 1:
        raise Cant('two names in one source')
    old = names.pop()
    if old == name:
        return text
    if '::' in old:
        raise Cant('it is written %s already' % old)
    others = [l for i, l in enumerate(L) if i not in at and re.search(r'\b%s\s*\([^;]*\);\s*//\s*0x' % re.escape(old), l)]
    if others:
        raise Cant('%s is an overloaded name here' % old)
    clean = re.sub(r'"(?:\\.|[^"\\\n])*"|//[^\n]*', '', text)
    if re.search(r'\b(?:struct|class|union|enum|typedef)\b[^;{\n]*\b%s\b' % re.escape(parts[0]), clean) and len(parts) > 1 or re.search(r'\b%s\b' % re.escape(last), clean) and last != old and len(parts) == 1:
        raise Cant('%s stands for something else here' % parts[0])
    use = re.compile(WORD % re.escape(old)); decl = {j for _, a, j in olds if not a}; defs = {j for _, a, j in olds if a}
    head, tail = ' '.join('namespace %s {' % p for p in parts[:-1]), ' '.join('}' for _ in parts[:-1])
    out = []; i = 0
    while i < len(L):
        l = L[i]
        if l.lstrip().startswith(('//', '#')) or '"' in l:
            bits = re.split(r'("(?:\\.|[^"\\])*")', l) if not l.lstrip().startswith(('//', '#')) else [l]
            new = ''.join(b if k % 2 or l.lstrip().startswith(('//', '#')) else use.sub(name, b) for k, b in enumerate(bits))
        else:
            new = use.sub(name, l)
        if i in decl:
            new = use.sub(last, l)
            if len(parts) > 1:
                out += [head, new]
                if i + 1 < len(L) and 'iblis: differs' in L[i + 1]:
                    i += 1; out.append(L[i])
                out.append(tail); i += 1
                continue
        if i in defs and len(parts) > 1:
            # a qualified definition needs its declaration first; the marker stays directly above the definition
            if '{' in l or not l.rstrip().endswith(')'):
                raise Cant('a definition over several lines')
            k = len(out)
            while k and (not out[k-1].strip() or out[k-1].lstrip().startswith(('#line', '//'))) and not mark.search(out[k-1]):
                k -= 1
            k -= bool(k and mark.search(out[k-1]))
            sig = re.sub(r'\s*=\s*[^,)]+(?=[,)])', '', use.sub(last, l))
            out.insert(k, '%s %s; %s' % (head, sig, tail)); out.insert(k + 1, '')
        out.append(new); i += 1
    return '\n'.join(out)


def sources():
    d = os.path.join(ROOT, 'queue', 'matched')
    for v in sorted(os.listdir(d)):
        p = os.path.join(d, v, 'candidate.cpp')
        if os.path.exists(p):
            yield '0x%016X' % int(v, 16), open(p, encoding='utf-8', errors='replace').read()


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('names'); ap.add_argument('--out', required=True); ap.add_argument('--jobs', type=int, default=2)
    a = ap.parse_args(); os.chdir(ROOT)
    want = {'0x%016X' % int(r['address'], 16): r['name'] for r in csv.DictReader(open(a.names, encoding='utf-8-sig'))}
    dropped = {v: 'not a plain name' for v, n in want.items() if not plain(n)}; want = {v: n for v, n in want.items() if v not in dropped}
    sys.argv = sys.argv[:1]; sys.path.insert(0, os.path.join(ROOT, 'contrib'))
    import consistency, common, match
    owner = consistency._owners(consistency.registry())
    for v, n in list(want.items()):
        o = {x for x in owner.get(n, set()) | owner.get(n.split('::')[-1], set()) if x != v} if '::' not in n else owner.get(n, set()) - {v}
        if o:
            dropped[v] = '%s is the name of %s' % (n, ', '.join(sorted(o)[:3])); del want[v]
    text, touch = {}, collections.defaultdict(set)
    for v, t in sources():
        for m in set(re.findall(r'//\s*0x0*([0-9A-Fa-f]{6,})\s*$', t, re.M)):
            k = '0x%016X' % int(m, 16)
            if k in want:
                text[v] = t; touch[v].add(k)
    print('%d names, %d sources to change' % (len(want), len(text)), flush=True)
    from multiprocessing import Pool
    global JUDGE
    before, done = {}, {}
    while True:
        new = {}
        for v, ks in touch.items():
            t = text[v]
            for k in sorted(ks):
                if k in want:
                    try:
                        t = rename(t, k, want[k])
                    except Cant as e:
                        dropped[k] = '%s: %s' % (v, e); del want[k]
            new[v] = t
        # a dropped name leaves the sources it had already changed: build them again without it
        if any(k not in want for v in new for k in touch[v]):
            for v in touch:
                touch[v] = {k for k in touch[v] if k in want}
            continue
        todo = [(v, t) for v, t in new.items() if t != text[v] and done.get(v, (None,))[0] != t]
        ask = [(v, text[v]) for v, _ in todo if v not in before]
        with Pool(a.jobs) as p:
            for part, keep in ((ask, before), (todo, None)):
                for r in p.imap_unordered(judge, [part[i:i + 25] for i in range(0, len(part), 25)]):
                    for v, t, st, pr in r:
                        if keep is not None: keep[v] = st
                        else: done[v] = (t, st, pr)
        bad = {v: done[v] for v, t in new.items() if t != text[v] and not (done[v][1] == 'EQUAL' or done[v][1] == before[v] == 'INCONSISTENT')}
        print('judged %d, %d fail, %d names left' % (len(todo), len(bad), len(want)), flush=True)
        if not bad:
            break
        for v, (t, st, pr) in bad.items():
            hit = [k for k in touch[v] if k in want and re.search(r'\b%s\b' % want[k].split('::')[-1], ' '.join(pr))] or [k for k in touch[v] if k in want]
            for k in hit:
                dropped[k] = '%s %s: %s' % (v, st, ' '.join(pr)[:200]); del want[k]
        for v in touch:
            touch[v] = {k for k in touch[v] if k in want}
    json.dump(dict(names=want, sources={v: t for v, t in new.items() if t != text[v]}, dropped=dropped, status={v: done[v][1] for v, t in new.items() if t != text[v]}), open(a.out, 'w'), indent=0)
    print('%d names in %d sources; %d dropped' % (len(want), sum(t != text[v] for v, t in new.items()), len(dropped)))


_IMG = []


def judge(batch):
    import shutil, common, match
    if not _IMG:
        _IMG.append(common.Image(common.settings()['image']))
    d = os.path.join(common.WORK, '_rename', str(os.getpid())); shutil.rmtree(d, ignore_errors=True); os.makedirs(d)
    fs = []
    for i, (v, t) in enumerate(batch):
        f = os.path.join(d, 'u%d.cpp' % i); open(f, 'w', encoding='utf-8').write(t); fs.append(f)
    pre = {os.path.abspath(s): o + '.pre' for s, o in common.compile_units(fs).items() if o and not os.replace(o, o + '.pre')}
    real = match.compile_unit
    match.compile_unit = lambda s, o, extra=(): (shutil.copy(pre[os.path.abspath(s)], o), (True, ''))[1] if os.path.abspath(s) in pre else real(s, o, extra)
    out = []
    try:
        for (v, t), f in zip(batch, fs):
            try:
                q = match.run(v, f, _IMG[0], log=False); out.append((v, t, q['status'], [str(x)[:300] for x in q.get('problems', [])[:4]]))
            except (Exception, SystemExit) as e:
                out.append((v, t, 'ERROR', [repr(e)[:300]]))
    finally:
        match.compile_unit = real; shutil.rmtree(d, ignore_errors=True)
    return out


if __name__ == '__main__':
    main()
