#!/usr/bin/env python3
"""The code is equal, the places in the frame are not: which variable is it?

  python contrib/places.py <VA> [source]     (default work/<VA>/candidate.cpp)

Every variable of our source with the compiler's own name for it ($T.. and tv.. are temporaries), in the order of the frame: our place, the
original's, the room it has, how often the code uses it and where last, how it is used (lea: its address is taken) and the blocks copied
from or to it (size@offset). `<` marks the ones that stand elsewhere. How to read it is in docs/LESSONS.md, "Reading the frame".

The compiler sorts by group (plain; guarded structs of which a pointer is read; guarded structs; arrays; texts), then by the whole number
uses * 1024 / size, the largest first; what is equal keeps the order (size, -uses, last use) up to 32 variables and is mixed by std::sort above.
"""
import argparse, bisect, os, re, subprocess, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0, os.path.join(ROOT, 'tools'))
import common
FRAME = re.compile(r'(?<![\w])r[sb]p(?: \+ r\w+(?:\*\d)?)? \+ (0x[0-9a-f]+|\d+)|\[r[sb]p\]')


def places(line):
    return [int(x, 0) if x else 0 for x in FRAME.findall(line)]


def listing(src, d):
    """The compiler's own listing of the largest function of a source: {name: place}"""
    f, cod = os.path.join(d, 'places.cpp'), os.path.join(d, 'places.cod')
    open(f, 'w').write(open(src, errors='replace').read())
    ok, out = common.compile_unit(f, os.path.join(d, 'places.obj'), ['/FAcs', '/Fa' + (('Z:' + cod).replace('/', '\\') if os.name != 'nt' else cod)])
    if not ok:
        sys.exit(out[:1500])
    t = open(cod, errors='replace').read()
    P = [m for m in re.finditer(r'(?m)^(\S+)\s+PROC(.*?)^\1\s+ENDP', t, re.S) if '<lambda' not in m[1]]
    head = t[:max(P, key=lambda m: len(m[2])).start()]
    return {m[1]: int(m[2]) for m in re.finditer(r'(?m)^(\S+) = (\d+)\s*$', head[head.rfind('_TEXT\tSEGMENT'):])}


def both(va, src):
    out = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'diff.py'), va, '--src', src, '--all'], capture_output=True, text=True, cwd=ROOT).stdout
    A, B = [], []
    for l in out.split('\n'):
        if '|' in l:
            a, b = l.split('|', 1); a, b = a.strip('* \n'), b.strip()
            if a and a != 'ORIGINAL': A.append(a)
            if b and b != 'OURS': B.append(b)
    # a switch's tables stand behind the last instruction and read as nonsense
    cut = lambda L: L[:next((i + 1 for i, x in enumerate(L) if x == 'ret' and i and re.match(r'(add rsp|pop)', L[i-1])), len(L))]
    return cut(A), cut(B)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('va'); ap.add_argument('source', nargs='?'); ap.add_argument('--different', action='store_true', help='only the ones that stand elsewhere')
    a = ap.parse_args(); va = '%016X' % int(a.va, 16)
    d = next((x for x in (os.path.join(ROOT, 'work', '0x' + va), os.path.join(ROOT, 'work', a.va)) if os.path.isdir(x)), os.path.join(ROOT, 'work', '0x' + va))
    os.makedirs(d, exist_ok=True); src = os.path.abspath(a.source or os.path.join(d, 'candidate.cpp'))
    decl = listing(src, d); A, B = both(a.va, src)
    if len(A) != len(B):
        sys.exit('the codes differ (%d instructions, the original %d): make them equal first' % (len(B), len(A)))
    size = next((int(m[1], 0) for m in (re.match(r'(?:sub rsp|mov eax), (0x\w+|\d+)', x) for x in B[:12]) if m), 0)
    V = sorted(((k, v) for k, v in decl.items() if 0 < v < size and not k.startswith('__$')), key=lambda x: x[1]); at = [v for _, v in V]
    use = {k: [] for k, _ in V}; orig = {k: set() for k, _ in V}; copy = {k: set() for k, _ in V}
    who = lambda y: V[bisect.bisect_right(at, y) - 1] if at and y >= at[0] else None
    for i, (x, y) in enumerate(zip(A, B)):
        p, q = places(x), places(y)
        if len(p) == len(q) == 1 and q[0] < size and who(q[0]):
            k, v = who(q[0]); use[k].append(i); orig[k].add(p[0] - q[0] + v)
        m = re.match(r'mov ecx, (\w+)', y)
        if m and i + 1 < len(B) and B[i+1].startswith('rep '):
            W = B[max(0, i-5):i]
            while any(w.startswith(('call', 'rep', 'j')) for w in W): W = W[1:]
            for w in W:
                q = places(w)
                if w.startswith('lea') and len(q) == 1 and q[0] < size and who(q[0]): copy[who(q[0])[0]].add('%x@%x' % (int(m[1], 0), q[0] - who(q[0])[1]))
    n = 0; last = None
    for j, (k, v) in enumerate(V):
        if not use[k]: continue
        room = (V[j+1][1] if j + 1 < len(V) else size) - v; r = len(use[k]) * 1024 // room; o = sorted(orig[k]); same = o == [v]; n += not same
        kinds = '/'.join(sorted({(re.search(r'(\w+) ptr', B[i]) or [0, 'lea'])[1] for i in use[k]}))
        if not (a.different and same):
            print('%-26s ours %4x  original %-10s room %4x  uses %2d  %4d%s last %5d  %s %s%s' % (k, v, ' '.join('%x' % x for x in o), room, len(use[k]), r, '^' if last is not None and r > last else ' ', use[k][-1], kinds, ' '.join(sorted(copy[k])), '' if same else '   <'))
        last = r
    print('%d of %d variables stand elsewhere' % (n, sum(1 for k in use if use[k])))


if __name__ == '__main__':
    main()
