"""Structure: items -> statements. /Od code keeps the source's order, so every shape can be read off the jumps."""
import struct
import collections, byval
from front import tr, N, NEG, Item, Bail, const, REG, MD

def neg(c):
    if c.op == 'cmp':
        cc = c.d[0]
        if c.d[1]:  # floats: keep a plain negation, NaN matters
            return N('cmp', 1, c.a, (NEG[cc], c.d[1])) if cc in ('==', '!=', 'u<=', 'u<', 'u>', 'u>=') else N('!', 1, [c])
        return N('cmp', 1, c.a, (NEG[cc], c.d[1])) if cc in NEG else N('!', 1, [c])
    if c.op == '!': return c.a[0]
    if c.op == '&&': return N('||', 1, [neg(x) for x in c.a])
    if c.op == '||': return N('&&', 1, [neg(x) for x in c.a])
    if c.op == 'comma': return N('comma', 1, c.a[:-1] + [neg(c.a[-1])])
    return N('!', 1, [c])
def walk(n):
    yield n
    for x in n.a: yield from walk(x)
RANGE_CHECK = 0x3A41F50    # __report_rangecheckfailure
DELETE_ARRAY = 0x37D56D0   # operator delete[]
def slot_of(n): return n.a[0].d if n.op == 'ld' and n.a[0].op == 'sl' else None

def saved_(s, p, k):
    """what p calls was put away in front of statement k"""
    v = slot_of(p.a[0]); return v is not None and len(s.stores.get(v, [])) == 1 and any(z.k == 'S' and z.n.op == '=' and slot_of(z.n.a[0]) == v for z in s.it[max(0, k-12):k])
class Flow:
    proto = None
    def __init__(s, rd, opt): s.rd, s.opt = rd, opt; s.it = rd.items; s.bv = set(byval.table(rd.P.BASE)) if opt.get('byval', 1) else set(); s.handed = set(); s.madein = False; s.dbl = set(); s.img = rd.img; s.gotos = set(); s.comma = 0; s.loads = {}; s.base = rd.P.BASE
    def index(s): s.ix = {}; [s.ix.setdefault(x.a, k) for k, x in enumerate(s.it)]
    def count(s):
        s.loads = {}; s.stores = {}; s.addrs = set()
        def rec(n, lhs=False):
            if n.op == 'ld' and n.a[0].op == 'sl': (s.stores if lhs else s.loads).setdefault(n.a[0].d, []).append(n); return
            if n.op == 'ao' and n.a[0].op == 'sl': s.addrs.add(n.a[0].d)
            if n.op == 'at' and n.a[0].op == 'sl': s.addrs.add(n.a[0].d)
            for q, x in enumerate(n.a): rec(x, n.op == '=' and q == 0)
        for x in s.it:
            if x.n is not None: rec(x.n)
            if x.k == 'T': s.loads.setdefault(x.d[0], []).append(x)
    def pos(s, a):
        if a not in s.ix: raise Bail('no statement starts at a label', '%X' % a)
        return s.ix[a]
    def after(s, k): return s.it[k+1].a if k + 1 < len(s.it) else s.rd.END
    # conditions ------------------------------------------------------------
    def group(s, k, hi):
        """the longest run of conditional jumps from k that makes one condition: (last, jump condition, target)"""
        best = None; tg = {}
        for x in s.it:
            if x.t is not None: tg.setdefault(x.t, []).append(x)
        L = []; m = k; pre = []; start = s.it[k].a
        while m < hi and (s.it[m].k == 'C' or s.comma and s.it[m].k == 'S' and s.it[m].n.op in ('=', 'do') and (L or s.comma == 2)):
            y = s.it[m]
            if m > k and any(not (s.it[k].a <= z.a < y.a) for z in tg.get(y.a, [])): break
            if m > k and pre and tg.get(y.a): break
            if y.k == 'S': 
                if not pre: start = y.a
                pre.append(y.n); m += 1; continue
            if not pre: start = y.a
            L.append((start, N('comma', 1, pre + [y.n]) if pre else y.n, y.t)); pre = []
            F = y.t; B = s.after(m); st = {q[0] for q in L}; ok = all(t == F or t == B or t in st and t > a0 for a0, c, t in L[:-1])
            if ok:
                c = s.reduce(L, B)
                if c is not None: best = (m, c, F)
            m += 1
        return best
    def reduce(s, L, B):
        L = list(L); q = 0
        while q < len(L) - 1:   # equality of floats takes two jumps
            c1, c2 = L[q][1], L[q+1][1]
            if c1.op == c2.op == 'cmp' and c1.d[0] == 'p' and c2.d[0] in ('==', '!=') and c2.d[1] and repr(c1.a) == repr(c2.a): L[q:q+2] = [(L[q][0], c2, L[q+1][2])]
            q += 1
        if len(L) == 1: return L[0][1]
        while len(L) > 1:
            done = False; tg = {}
            for a, c, t in L: tg[t] = tg.get(t, 0) + 1
            for q in range(len(L) - 1):
                (a1, c1, t1), (a2, c2, t2) = L[q], L[q+1]
                if tg.get(a2): continue
                nx = L[q+2][0] if q + 2 < len(L) else B
                if t1 == t2: L[q:q+2] = [(a1, N('||', 1, [c1, c2]), t2)]; done = True; break
                if t1 == nx: L[q:q+2] = [(a1, N('&&', 1, [neg(c1), c2]), t2)]; done = True; break
            if not done: return None
        return L[0][1]
    # rewrites --------------------------------------------------------------
    def byvals(s):
        """f(..., Object(...)): an object with a constructor passed by value is built in a slot, and its address kept in another while the arguments are worked out"""
        s.count(); k = 0; tg = {y.t for y in s.it if y.t is not None}
        while k < len(s.it) - 1:
            x = s.it[k]; k += 1
            if x.k != 'S' or x.n.op != '=' or x.n.a[1].op != 'ao' or x.n.a[1].a[0].op != 'sl': continue
            v = slot_of(x.n.a[0]); T = x.n.a[1].a[0].d
            if v is None or v in s.addrs or len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 1: continue
            l = s.loads[v][0]; hit = None
            if k + 1 < len(s.it) and s.it[k].k == 'S' and s.it[k].n.op == '=' and s.it[k+1].n is not None and s.it[k+1].a not in tg and s.it[k].a not in tg:   # the object is made first and its address kept for the call
                c = s.it[k].n.a[1]; w = slot_of(s.it[k].n.a[0])
                if c.op == 'call' and c.a[0].op == 'fn' and len(c.a) > 1 and c.a[1] is l and w is not None and w not in s.addrs and len(s.loads.get(w, [])) == 1 == len(s.stores.get(w, [])):
                    q = next(((p, z) for p in walk(s.it[k+1].n) if p.op == 'call' for z, b in enumerate(p.a) if z and b is s.loads[w][0]), None)
                    if q and saved_(s, q[0], k): q[0].a[q[1]] = c; s.it[k+1].a = s.it[k].a; del s.it[k]; s.rd.slots.pop(w, None)
            for j in range(k, min(k + 4, len(s.it))):
                if s.it[j].n is None or s.it[j].a in tg and j > k: break
                for p in walk(s.it[j].n):
                    if p.op != 'call': continue
                    for z, c in enumerate(p.a):
                        if z and c.op == 'call' and len(c.a) > 1 and c.a[1] is l and c.a[0].op == 'fn': hit = (j, p, z, c); break
                    if hit: break
                if hit or not (s.it[j].k == 'S' and (s.it[j].n.op == 'zero' or s.it[j].n.op == '=' and s.it[j].n.a[1].op == 'ao')): break
            if not hit:   # the other arguments are worked out first: values put away, and copies that are handed on by reference
                W = {}
                for j in range(k, min(k + 16, len(s.it))):
                    y = s.it[j]
                    if y.n is None or j > k and y.a in tg: break
                    q = next(((p, z, c) for p in walk(y.n) if p.op == 'call' for z, c in enumerate(p.a) if z and c.op == 'call' and len(c.a) > 1 and c.a[1] is l and c.a[0].op == 'fn'), None)
                    if q is not None: hit = (j,) + q; break
                    w = slot_of(y.n.a[0]) if y.k == 'S' and y.n.op == '=' else None
                    if w is None or w in W or len(s.stores.get(w, [])) != 1 or w in s.addrs and w in s.loads: break
                    W[w] = y.n.a[1]
                if not hit or not W: continue
                j, p, z, c = hit; got = set()
                def put(n, top):
                    for i, w in enumerate(n.a):
                        if top and i < 2: continue
                        v_ = slot_of(w); a_ = w.a[0].d if w.op == 'ao' and w.a[0].op == 'sl' else None
                        if v_ in W and len(s.loads.get(v_, [])) == 1 and w.op == 'ld' and v_ not in s.addrs:
                            l_ = w.sz; n.a[i] = W[v_]; got.add(v_)
                            if v_ not in s.rd.twice: C_.x = '{'   # `Object{ a, b }`: from left to right, and each straight to its register
                        elif (top or n.op == 'call' and i) and a_ in W and a_ not in s.loads and sum(1 for it in s.it if it.n is not None for r in walk(it.n) if r.op == 'sl' and r.d == a_) == 2: n.a[i] = N('ref', 8, [W[a_]]); got.add(a_)
                        elif w.op not in ('sl',): put(w, False)
                C_ = N(c.op, c.sz, list(c.a), c.d); put(C_, True)
                if got != set(W): continue
                c = C_; del s.it[k:j]; j = k
                for w in W: s.rd.slots.pop(w, None); s.rd.lea.discard(w)
                hit = (j, p, z, c)
            j, p, z, c = hit; A = c.a[2:]
            for q, w in enumerate(A):   # an empty object handed to the constructor
                e = slot_of(w)
                if e is None or w.sz != 1 or len(s.loads.get(e, [])) != 1: continue
                if e not in s.stores and e not in s.addrs: A[q] = N('empty', 1, d='()'); s.rd.slots.pop(e, None); continue
                for m in range(k, j):
                    n = s.it[m].n
                    if n.op == 'zero' and n.a[0].op == 'ao' and n.a[0].a[0].op == 'sl' and n.a[0].a[0].d == e and n.a[2].d == 1: A[q] = N('empty', 1, d='{}'); s.rd.slots.pop(e, None); s.it[m+1].a = s.it[m].a; del s.it[m]; j -= 1; break
            W = [[r.q for r in walk(w) if r.op in ('ld', 'call')] for w in A if w.op not in ('empty', 'ref')]; W = [min(w) for w in W if w]; asc = len(W) > 2 and W == sorted(W) and len(set(W)) == len(W) and not any(r.op == 'call' for w in A for r in walk(w))
            p.a[z] = N('byval', 8, [N('fnref', 8, d=c.a[0].d)] + A, T); p.a[z].u = True; p.a[z].x = '{' if c.x == '{' or asc else None
            s.it[k].a = x.a; del s.it[k-1]; s.rd.slots.pop(v, None); s.count(); k -= 1
        s.index()
    def ends(s):
        """`f(a, a + n)`: only pointer arithmetic takes a local's address by way of rax, so this is one past the end of the array, or a place inside an object"""
        s.rd.inner = set()
        for y in s.it:
            if y.k == 'S' and y.n.op == '=' and y.n.a[1].op == 'first' and y.n.a[1].a[0].op == 'ao' and y.n.a[1].a[0].a[0].op == 'sl':
                b = y.n.a[1].a[0].a[0].d
                if any(o < b and any(h == 'lea' for _, h in u) for o, u in s.rd.all.items()): s.rd.inner.add(b)
            if y.k == 'C' and y.n.op == 'cmp':   # `p < a + 8192`
                for q, z in enumerate(y.n.a):
                    if z.op != 'ao' or z.a[0].op != 'sl' or z.a[0].d >= s.rd.pb or len(s.rd.all.get(z.a[0].d, [])) != 1: continue
                    b = z.a[0].d; a = max((o for o in s.rd.all if o < b), default=None)
                    if a is None or not s.rd.step.get(a) or (b - a) % s.rd.step[a] or not any(h == 'lea' for _, h in s.rd.all[a]): continue
                    y.n.a[q] = N('end', 8, [N('ao', 8, [N('sl', 8, d=a)])], b - a); s.rd.big[a] = max(s.rd.big.get(a, 0), b - a); s.rd.all.pop(b, None); s.rd.slots.pop(b, None); s.rd.lea.discard(b)
            for c in walk(y.n) if y.n is not None else ():
                if c.op != 'call': continue
                for q, z in enumerate(c.a):
                    if q == 0 or z.op != 'first' or z.a[0].op != 'ao' or z.a[0].a[0].op != 'sl' or z.a[0].a[0].d >= s.rd.pb: continue
                    b = z.a[0].a[0].d; p = c.a[q-1]; U = s.rd.all.get(b, [])
                    if q > 1 and p.op == 'ao' and p.a[0].op == 'sl' and 0 < b - p.a[0].d <= 0x4000:
                        a = p.a[0].d; own = [o for o, u in s.rd.all.items() if a < o < b and (s.rd.step.get(o) or any(h == 'lea' for _, h in u))]
                        if own: a = max(own)   # `memcpy(&nPort, abBuffer + 2, 2)`: a place in another one that stands between them
                        z.op = 'end'; z.a = [N('ao', 8, [N('sl', 8, d=a)])]; z.d = b - a
                        if not own: s.rd.big[a] = max(s.rd.big.get(a, 0), b - a)
                        if len(U) <= 1: s.rd.all.pop(b, None); s.rd.slots.pop(b, None); s.rd.lea.discard(b)
                        else: U.pop(next((k for k, u in enumerate(U) if u[1] == 'lea'), 0))
                    elif any(o < b and any(h == 'lea' for _, h in u) for o, u in s.rd.all.items()): s.rd.inner.add(b)
    def guards(s):
        """`a[i] = 0` in a local array of char is checked by the compiler: `if (i >= sizeof(a)) __report_rangecheckfailure();`"""
        k = 0; A = []
        while k + 4 < len(s.it):
            x, c, j, d, y = s.it[k:k+5]; k += 1
            if [z.k for z in (x, c, j, d)] != ['S', 'C', 'J', 'S'] or x.n.op != '=' or d.n.op != 'do' or d.n.a[0].op != 'call' or d.n.a[0].a[0].op != 'fn' or d.n.a[0].a[0].d != RANGE_CHECK: continue
            v = slot_of(x.n.a[0]); l = c.n.a[0] if c.n.op == 'cmp' else None
            if v is None or l is None or slot_of(l) != v or c.n.a[1].op != 'c' or c.t != d.a or j.t != y.a: continue
            w = [z for z in walk(y.n) if z.op == 'at' and len(z.a) == 2 and (z.a[0].op == 'sl' or z.a[0].op == 'ao' and z.a[0].a[0].op == 'g') and slot_of(z.a[1]) == v and z.d[0] == 1] if y.n is not None else []
            if len(w) != 1: raise Bail('range check of something else')
            if w[0].a[0].op == 'ao':   # an array of the file's or another's, whose size is known here
                w[0].a[1] = x.n.a[1]; s.rd.gsize = getattr(s.rd, 'gsize', {}); s.rd.gsize[w[0].a[0].a[0].d + w[0].d[1]] = c.n.a[1].d; y.a = x.a; k -= 1; del s.it[k:k+4]; s.rd.slots.pop(v, None); continue
            w[0].a[1] = x.n.a[1]; o = w[0].a[0].d + w[0].d[1]; s.rd.big[o] = max(s.rd.big.get(o, 0), c.n.a[1].d)
            A.append((o, c.n.a[1].d)); y.a = x.a; k -= 1; del s.it[k:k+4]; s.rd.slots.pop(v, None)
        for y in s.it if A else ():   # `a[n - 3]` starts three before the array
            for z in walk(y.n) if y.n is not None else ():
                if z.op != 'at' or len(z.a) != 2 or z.a[0].op != 'sl' or any(o <= z.a[0].d < o + n for o, n in A): continue
                w = min((o - z.a[0].d, o) for o, n in A if o > z.a[0].d) if any(o > z.a[0].d for o, n in A) else None
                if w and w[0] <= 32 and all(h == 'index' for _, h in s.rd.all.get(z.a[0].d, ())):
                    s.rd.all.pop(z.a[0].d, None); s.rd.slots.pop(z.a[0].d, None); s.rd.step.pop(z.a[0].d, None); z.d = (z.d[0], z.d[1] - w[0]); z.a[0] = N('sl', 8, d=w[1])
    def throws(s):
        """throw X(...): the object is made in a slot of its own and handed to the runtime"""
        k = 1
        while k < len(s.it):
            y, x = s.it[k], s.it[k-1]; k += 1
            if y.k != 'S' or y.n.op != 'throw' or len(y.n.a) != 1 or y.n.a[0].op != 'ao': continue
            c = x.n.a[0] if x.k == 'S' and x.n.op == 'do' else None; v = y.n.a[0].a[0].d
            if c is None or c.op != 'call' or c.a[0].op != 'fn' or len(c.a) < 2 or repr(c.a[1]) != repr(y.n.a[0]) or any(z.t == y.a for z in s.it): raise Bail('throw of something else')
            y.n = N('throw', 0, [c], y.n.d); y.n.x = v; y.a = x.a; k -= 1; del s.it[k-1]
            if sum(1 for it in s.it if it.n is not None for w in walk(it.n) if w.op == 'sl' and w.d == v) == 1: s.rd.slots.pop(v, None); s.rd.lea.discard(v)
        s.index()
    def within(s, k):
        """a statement between two conditional jumps of one condition: nothing there can be a variable's own"""
        tg = {y.t for y in s.it if y.t is not None}
        while k >= 0 and s.it[k].k == 'S' and s.it[k].a not in tg: k -= 1
        return k >= 0 and s.it[k].k == 'C'
    def sse(s):
        """the result of an intrinsic goes to a slot of the compiler's own first"""
        while True:
            s.index(); s.count(); tg = {y.t for y in s.it if y.t is not None}; n = len(s.it)
            for k in range(len(s.it) - 1):
                x = s.it[k]; v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' and x.n.a[1].op == 'sse' and not x.n.a[1].v else None
                if v is None or v in s.addrs or len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 1: continue
                l = s.loads[v][0]; j = k + 1
                while j < len(s.it) and s.it[j].a not in tg and not (s.it[j].n is not None and any(z is l for z in walk(s.it[j].n))) and s.it[j].k == 'S': j += 1
                if j >= len(s.it) or s.it[j].a in tg or s.it[j].n is None or not any(z is l for z in walk(s.it[j].n)): continue
                w = x.n.a[1]; w.v = True
                if s.it[j].n is l: s.it[j].n = w
                else: s.subst(s.it[j].n, l, w)
                s.it[k+1].a = x.a; del s.it[k]; s.rd.slots.pop(v, None); s.rd.alone.add(v); break
            if len(s.it) == n: break
    def inner(s):
        """the parts of a condition worked out behind `&&` or `||`: values of 16 bytes that are only handed on"""
        while True:
            n = len(s.it); s.valcopies(True); s.index(); s.count(); tg = {y.t for y in s.it if y.t is not None}
            for k in range(len(s.it) - 1):
                x, y = s.it[k], s.it[k+1]; v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' and x.n.a[0].sz == 16 else None
                if v is None or y.a in tg or y.k != 'C' or v in s.addrs or len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 1 or not s.within(k): continue
                l = s.loads[v][0]
                if not any(z is l for z in walk(y.n)): continue
                if x.n.a[1].op == 'call' and x.n.a[1].x is None: x.n.a[1].x = 16
                s.rd.alone.add(v); s.subst(y.n, l, x.n.a[1]); y.a = x.a; del s.it[k]; s.rd.slots.pop(v, None); break
            if len(s.it) == n: break
        s.index(); s.count()
    def firstgoto(s):
        """the first `goto L;` of a function goes by way of a jump of its own in front of L: `jmp M; jmp L` with `M: jmp L`"""
        s.index()
        for k in range(len(s.it) - 1):
            x, y = s.it[k], s.it[k+1]
            if x.k != 'J' or y.k != 'J' or x.t == y.t or x.t not in s.ix or y.a in s.targeted(): continue
            q = s.ix[x.t]; m = s.it[q]
            if q <= k + 1 or m.k != 'J' or m.t != y.t or s.after(q) != y.t or sum(1 for z in s.it if z.t == m.a) != 1: continue
            x.t = y.t; del s.it[q]
            if s.it[q-1].k == 'J' and s.it[q-1].t == y.t:
                for z in s.it:
                    if z.t == s.it[q-1].a: z.t = y.t
                del s.it[q-1]
            s.index(); return
    def zeros(s):
        """f(p, T(), ...) with T of two whole numbers: a temporary stands where it fits, on four; a variable of eight bytes would stand on eight"""
        at = lambda x: x.a[0].d if x.op in ('ao', 'ld') and x.a[0].op == 'sl' else None
        C = collections.Counter(w.d for y in s.it if y.n is not None for w in walk(y.n) if w.op == 'sl'); L = []
        for k, y in enumerate(s.it[:-1]):
            if y.k != 'S' or y.n.op != 'zero' or at(y.n.a[0]) is None or y.n.a[2].d != 8 or y.n.a[1].d or C[at(y.n.a[0])] != 2: continue
            j = k + 1
            while j < k + 5 and j + 1 < len(s.it) and s.it[j].k == 'S' and s.it[j].n.op == '=' and at(s.it[j].n.a[0]) is not None and s.it[j].a not in s.rd.targets: j += 1   # values put away for the same call
            if s.it[j].n is None or s.it[j].a in s.rd.targets: continue
            v = at(y.n.a[0]); h = [(c, i) for c in walk(s.it[j].n) if c.op == 'call' for i, w in enumerate(c.a) if i and w.op == 'ld' and w.sz == 8 and at(w) == v]
            if len(h) == 1: L.append((k, v) + h[0])
        if not any(v % 8 == 4 for _, v, _, _ in L): return
        for k, v, c, i in reversed(L): c.a[i] = N('pair0', 8); c.a[i].u = True; s.rd.slots.pop(v, None); s.rd.lea.discard(v); s.it[k+1].a = s.it[k].a; del s.it[k]
        s.count(); s.index()
    def odd(s):
        """g(f(..., &t)) with t of 64 bytes and more at an odd eight: a variable of that size stands on 16, so it is what f hands back by value, a class with constructors"""
        C = collections.Counter(w.d for y in s.it if y.n is not None for w in walk(y.n) if w.op == 'sl'); O = sorted(set(s.rd.all) | {s.rd.pb})
        def rec(n, top):
            for q, c in enumerate(n.a):
                rec(c, False)
                if c.op != 'call' or c.a[0].op != 'fn' or c.sz != 8 or n.op == 'ilist' or top and s.opt.get('odd2') is None: continue
                i = next((i for i in (1, 2) if len(c.a) > i and c.a[i].op == 'ao' and c.a[i].a[0].op == 'sl' and C[c.a[i].a[0].d] == 1), None)
                if i is None: continue
                v = c.a[i].a[0].d; z = next((o for o in O if o > v), v) - v
                if v % 16 != 8 or z < 64 or v >= s.rd.pb or v in s.rd.big: continue
                w = N('call', 8, c.a[:i] + c.a[i+1:], c.d); w.x = 8; w.q = c.q; w.u = True; r = N('rcall', 8, [w], (z, i - 1, True)); r.q = c.q; r.x = 'init'; r.u = True
                m = N('rref', 8, [r], v); m.q = c.q; m.u = True; n.a[q] = m; s.rd.big[v] = z; s.rd.alone.add(v); s.rd.slots.pop(v, None); s.rd.lea.discard(v)
        for y in s.it:
            if y.n is not None: rec(y.n, y.k == 'S' and y.n.op == 'do' or y.n.op == '=')
    def rets(s):
        """T x = f(...) with f handing back a plain struct: the callee fills an object of its own, which is copied to where the value belongs"""
        def at(x): return x.a[0].d if x.op == 'ao' and x.a[0].op == 'sl' else None
        C = collections.Counter(w.d for y in s.it if y.n is not None for w in walk(y.n) if w.op == 'sl'); F = {}; H = {}
        for y in s.it:
            if y.n is None: continue
            for c in walk(y.n):
                if c.op == 'call' and c.a[0].op == 'fn': F[c.a[0].d] = F.get(c.a[0].d, 0) + 1
            c = y.n.a[1] if y.k == 'S' and y.n.op == 'copy' and y.n.a[2].op == 'c' else None
            if c is None or c.op != 'call' or c.a[0].op != 'fn' or at(y.n.a[0]) is None or len(c.a) == 4 and c.a[3].op == 'first' and c.a[2].op == 'ao': continue   # the last: a std::initializer_list, which ilists() reads
            i = next((i for i in (1, 2) if len(c.a) > i and at(c.a[i]) is not None and C[at(c.a[i])] == 1), None)
            if i is not None: H.setdefault(c.a[0].d, []).append((y, c, i, y.n.a[2].d))
        s.handed = set()
        for f, L in H.items():
            if len({(i, z) for _, _, i, z in L}) != 1 or s.rd.rva == f: continue
            M = []; i_, z_ = L[0][2:]
            if len(L) != F[f]:   # its other results are handed on by reference
                mine = {id(c) for _, c, _, _ in L}
                for y in s.it:
                    for p in walk(y.n) if y.n is not None else ():
                        for q, c in enumerate(p.a):
                            if c.op == 'call' and c.a[0].op == 'fn' and c.a[0].d == f and id(c) not in mine and p.op == 'call' and q and len(c.a) > i_ and at(c.a[i_]) is not None and C[at(c.a[i_])] == 1: M.append((p, q, c))
                if len(L) + len(M) != F[f]: continue
            R_ = [at(c.a[i]) for _, c, i, _ in L] + [at(c.a[i_]) for _, _, c in M]; O = sorted(set(s.rd.all) | {s.rd.pb}); wide = ()
            if z_ % 16 == 8 and z_ >= 56 and len(R_) > 1 and all(v % 16 == 0 and next((o for o in O if o > v), v) - v >= z_ + 8 for v in R_): wide = (z_ + 8,)   # a temporary would stand on 8: the callee's object is larger than what is copied out of it, a class made from it
            if M and not wide: continue
            np = [at(c.a[i]) > at(y.n.a[0]) for y, c, i, z in L]   # a class with constructors is copied out of the callee's object once, and that lies behind; a plain struct's lies in front
            def again(y): k = s.it.index(y); return C[at(y.n.a[0])] == 2 and any(w.op == 'copy' and at(w.a[1]) == at(y.n.a[0]) for q in s.it[k+1:k+3] if q.n is not None for w in walk(q.n))
            if any(np) and all(again(y) for y, *_ in L): np = [False] * len(np)   # copied once more for the argument
            if any(np): wide = ()
            if M and not wide: continue
            if not any(np):   # a plain struct: C++14 copies it out of the callee's object and from there to a new variable, C++17 at once
                for y, c, i, z in L:
                    if not again(y): s.rd.cpp17 = True; s.rd.alone.add(at(y.n.a[0])); s.rd.big[at(y.n.a[0])] = z   # and what is made at once is a variable, not a member
            for p, q, c in M:
                v = at(c.a[i_]); w = N('call', 8, c.a[:i_] + c.a[i_+1:], c.d); w.x = 8; w.q = c.q; w.u = True; r = N('rcall', 8, [w], (z_, i_ - 1, False) + wide); r.q = c.q; r.x = 'init'; r.u = True
                m = N('rref', 8, [r], v); m.q = c.q; m.u = True; p.a[q] = m; s.rd.big[v] = z_ + 8 * len(wide); s.rd.alone.add(v); s.rd.free.add(v); s.rd.slots.pop(v, None); s.rd.lea.discard(v)
            for y, c, i, z in L:
                v = at(c.a[i]); w = N('call', 8, c.a[:i] + c.a[i+1:], c.d); w.x = 8; w.q = c.q; w.u = True; r = N('rcall', 8, [w], (z, i - 1, np[0]) + wide); r.q = c.q; r.x = 'init'; r.u = True
                if not wide: s.rd.plain.add(v)   # what a call hands back by value
                y.n.a[1] = r; s.rd.big[v] = z + 8 * len(wide); s.rd.free.add(v); s.rd.alone.add(v); s.rd.back.setdefault(z, set()).update((v, at(y.n.a[0]))); s.rd.slots.pop(v, None); s.rd.lea.discard(v); s.handed.add(at(y.n.a[0]))
        s.moved()
    def vectors(s):
        """__m128 x = f(...): C++14 puts every call's result away and copies it from there, C++17 makes it in its place. So does Struct x = { f(...), g(...) }"""
        s.count(); big = {}
        for y in s.it:
            for w in walk(y.n) if y.n is not None else ():
                if w.op == 'copy' and w.a[1].op == 'ao' and w.a[1].a[0].op == 'sl' and w.a[2].op == 'c': big[w.a[1].a[0].d] = w.a[2].d
        k = 0; tg = {y.t for y in s.it if y.t is not None}
        while k < len(s.it):
            y = s.it[k]; k += 1; o = slot_of(y.n.a[0]) if y.k == 'S' and y.n.op == '=' and y.n.a[0].sz == 16 else None
            if o is None or big.get(o, 0) < 32 or big[o] % 16: continue
            n = big[o] // 16; L = s.it[k-1:k-1+n]
            if len(L) != n or not all(z.k == 'S' and z.n.op == '=' and z.n.a[0].sz == 16 and slot_of(z.n.a[0]) == o + 16*q and (q == 0 or z.a not in tg) for q, z in enumerate(L)) or not any(z.n.a[1].op == 'call' for z in L): continue
            y.n = N('braces', 0, [N('ao', 8, [N('sl', 8, d=o)])] + [z.n.a[1] for z in L]); y.e = L[-1].e; del s.it[k:k-1+n]; s.rd.big[o] = big[o]; s.rd.cpp17 = True
        s.index(); s.count()
        for y in s.it:
            o = slot_of(y.n.a[0]) if y.k == 'S' and y.n.op == '=' and y.n.a[0].sz == 16 and y.n.a[1].op == 'call' else None
            if o is not None and (len(s.loads.get(o, [])) != 1 or o in s.addrs): s.rd.cpp17 = True
    def moved(s):
        """the copy between: `*p = f(...)` with a struct, and in C++17 `*g() = x`, where what is on the right is worked out first and kept"""
        def at(x): return x.a[0].d if x.op == 'ao' and x.a[0].op == 'sl' else None
        k = 0; tg = {y.t for y in s.it if y.t is not None}
        while k < len(s.it) - 1:
            x = s.it[k]; k += 1
            if x.k != 'S' or x.n.op != 'copy' or x.n.a[2].op != 'c' or at(x.n.a[0]) is None: continue
            v = at(x.n.a[0]); z = x.n.a[2].d; j = k; y = s.it[k]; r = x.n.a[1].op == 'rcall'
            while not r and j < min(k + 4, len(s.it) - 1) and s.it[j].k == 'S' and s.it[j].n.op == '=' and slot_of(s.it[j].n.a[0]) is not None and s.it[j].a not in tg: j += 1
            y = s.it[j]; s.count()
            if y.k != 'S' or y.a in tg or y.n.op != 'copy' or at(y.n.a[1]) != v or y.n.a[2].op != 'c' or y.n.a[2].d != z: continue
            if (not r or x.n.a[1].d[2]) and (z <= 8 or not any(w.op == 'call' for w in walk(y.n.a[0]))): continue
            if sum(1 for it in s.it if it.n is not None for w in walk(it.n) if w.op == 'sl' and w.d == v) != 2: continue
            W = {slot_of(s.it[i].n.a[0]): s.it[i].n.a[1] for i in range(k, j)}
            if any(o in s.addrs or len(s.loads.get(o, [])) != 1 or len(s.stores.get(o, [])) != 1 or not any(w is s.loads[o][0] for w in walk(y.n.a[0])) for o in W): continue
            for o, w in W.items(): s.subst(y.n, s.loads[o][0], w); s.rd.slots.pop(o, None)
            del s.it[k:j]
            y.n.a[1] = x.n.a[1]; s.it[k].a = x.a; del s.it[k-1]; s.rd.slots.pop(v, None); s.rd.lea.discard(v); s.rd.big[v] = z; s.rd.alone.add(v)
            if not r or x.n.a[1].d[2] and any(w.op == 'call' for w in walk(y.n.a[0])): s.rd.cpp17 = True
            if r: x.n.a[1].x = None
            k = max(0, k - 2)
        s.index(); s.count()
    def nested(s):
        """f(g(...)): what g hands back goes to an object of its own and from there to the argument"""
        def at(x): return x.a[0].d if x.op == 'ao' and x.a[0].op == 'sl' else None
        k = 0; tg = {y.t for y in s.it if y.t is not None}
        while k < len(s.it) - 1:
            x = s.it[k]; k += 1
            if x.k != 'S' or x.n.op != 'copy' or x.n.a[1].op != 'rcall' or at(x.n.a[0]) is None: continue
            v = at(x.n.a[0]); j = k
            while j < len(s.it) - 1 and s.it[j].k == 'S' and s.it[j].n.op == 'copy' and s.it[j].n.a[1].op == 'rcall' and s.it[j].a not in tg: j += 1
            y = s.it[j]; h = [w for w in walk(y.n) if w.op == 'valcopy' and at(w.a[0]) == v] if y.n is not None and y.a not in tg else []
            if len(h) != 1 or sum(1 for it in s.it if it.n is not None for w in walk(it.n) if w.op == 'sl' and w.d == v) != 2: continue
            if x.n.a[1].d[2]: s.rd.cpp17 = True
            h[0].a[0] = x.n.a[1]; s.it[k].a = x.a; del s.it[k-1]; s.rd.slots.pop(v, None); s.rd.lea.discard(v); s.rd.big[v] = x.n.a[2].d; s.rd.alone.add(v); s.rd.free.add(v); k = max(0, k - 2)
        s.index(); s.count(); tg = {y.t for y in s.it if y.t is not None}
        for k in range(len(s.it) - 2, -1, -1):   # f(g(...)) with a reference taken: the object is a temporary's; anything else is a variable, which C++14 would copy twice
            x, y = s.it[k], s.it[k+1]
            if x.k != 'S' or x.n.op != 'copy' or x.n.a[1].op != 'rcall' or x.n.a[1].x != 'init' or x.n.a[1].d[2] or at(x.n.a[0]) is None: continue
            v = at(x.n.a[0]); h = [(w, q) for w in walk(y.n) if w.op == 'call' for q, u in enumerate(w.a) if q and at(u) == v] if y.n is not None and y.a not in tg else []
            def first(n):   # nothing else is called before it: arguments are worked out from the right
                if n is h[0][0] or any(w is h[0][0] for u in n.a for w in walk(u)):
                    i = h[0][1] if n is h[0][0] else next(i for i, u in enumerate(n.a) if any(w is h[0][0] for w in walk(u)))
                    return not any(w.op in ('call', 'rref') for j, u in enumerate(n.a) if j != i and (j > i or n.op != 'call') for w in walk(u)) and (n is h[0][0] or first(n.a[i]))
                return False
            if len(h) == 1 and first(y.n) and sum(1 for it in s.it if it.n is not None for w in walk(it.n) if w.op == 'sl' and w.d == v) == 2:
                w, q = h[0]; w.a[q] = N('rref', 8, [x.n.a[1]]); w.a[q].q = x.n.a[1].q; w.a[q].u = True; y.a = x.a; del s.it[k]; s.rd.slots.pop(v, None); s.rd.lea.discard(v); s.rd.big[v] = x.n.a[2].d; s.rd.alone.add(v); s.count()
            else: s.rd.cpp17 = True
        s.index(); s.count()
    def fresh(s):
        """a parameter is no value where this function hands on something that is no copy"""
        C = {}; S = set()
        for y in s.it:
            for w in walk(y.n) if y.n is not None else ():
                if w.op == 'sl': C[w.d] = C.get(w.d, 0) + 1
            if y.k == 'S' and y.n.op == 'copy' and y.n.a[0].op == 'ao' and y.n.a[0].a[0].op == 'sl': S.add(y.n.a[0].a[0].d)
            if y.k == 'S' and y.n.op == '=' and y.n.a[0].sz == 16 and slot_of(y.n.a[0]) is not None: S.add(slot_of(y.n.a[0]))
        for y in s.it:
            for c in walk(y.n) if y.n is not None else ():
                if c.op == 'call' and c.a[0].op == 'fn':
                    for i, w in enumerate(c.a):
                        if i and (c.a[0].d, i) in s.bv and not (w.op == 'ao' and w.a[0].op == 'sl' and w.a[0].d in S and C[w.a[0].d] == 2) and w.op != 'valcopy': s.bv.discard((c.a[0].d, i))
    def valcopies(s, inner=False):
        """f(..., x) with x a struct passed by value: its copy is made among the arguments, after the ones to its right"""
        s.count(); tg = {y.t for y in s.it if y.t is not None}; k = 0; more = False
        def at_(x): return x.a[0].d if x.op == 'ao' and x.a[0].op == 'sl' else None
        big = {y.n.a[0].a[0].d: y.n.a[2].d for y in s.it if y.k == 'S' and y.n.op == 'copy' and y.n.a[2].op == 'c' and y.n.a[0].op == 'ao' and y.n.a[0].a[0].op == 'sl'}; O = sorted(s.rd.all)
        def raised(v):   # eight bytes lie free in front of it, or of what lies there without a gap: only a parameter's slot is moved up to a multiple of 16
            while v % 16 == 0:
                q = max((o for o in O if o < v), default=None)
                if q is None: return False
                e = q + big[q] if q in big else q + max(z for z, _ in s.rd.all[q]) if s.rd.all[q] and not any(h != 'load' and h != 'store' for _, h in s.rd.all[q]) else None
                if e is None or q in big and q % 16: return False
                if e + 7 & ~7 == v - 8 and e % 16 <= 8: return True
                if q in big and e + 15 & ~15 == v: v = q
                else: return False
            return False
        R = set(); ins = False   # a static table's list is read as a whole later
        for y in s.it:
            ins = (ins or y.k == 'G') and y.k != 'H'
            if ins: R.add(y.e)
        while k < len(s.it) - 1:
            x, y = s.it[k], s.it[k+1]; k += 1
            if x.k != 'S' or y.n is None or y.a in tg or y.k not in 'SCR': continue
            if inner and not (y.k in 'C' and s.within(k - 1)): continue
            if x.n.op == 'copy' and x.n.a[2].op == 'c' and x.n.a[0].op == 'ao' and x.n.a[0].a[0].op == 'sl': v = x.n.a[0].a[0].d; z = x.n.a[2].d
            elif x.n.op == '=' and x.n.a[0].sz == 16 and slot_of(x.n.a[0]) is not None: v = slot_of(x.n.a[0]); z = 16
            else: continue
            hit = [(p, i) for p in walk(y.n) if p.op == 'call' for i, w in enumerate(p.a) if i and w.op == 'ao' and w.a[0].op == 'sl' and w.a[0].d == v]
            if not hit and x.n.op == 'copy' and z > 8:   # S(x): copied once for the expression, and again for the call
                h = [(p, i, w) for p in walk(y.n) if p.op == 'call' for i, w in enumerate(p.a) if i and w.op == 'valcopy' and w.d == z and w.a[0].op == 'ao' and w.a[0].a[0].op == 'sl' and w.a[0].a[0].d == v]
                if len(h) == 1 and saved_(s, h[0][0], k - 1) and sum(1 for it in s.it if it.n is not None for w in walk(it.n) if w.op == 'sl' and w.d == v) == 2:
                    w = N('valcopy', 8, [N('valcast', 8, [x.n.a[1]], z)], z); w.u = True; h[0][0].a[h[0][1]] = w; y.a = x.a; del s.it[k-1]; s.rd.slots.pop(v, None); s.rd.lea.discard(v); s.rd.alone.add(v); s.count(); k = max(0, k - 2); continue
            if len(hit) != 1: continue
            if x.n.op == 'copy' and x.n.a[1].op in ('call', 'rcall') and x.n.a[1].sz == 8 and not (x.n.a[1].op == 'rcall' and x.n.a[1].d[2]) and s.opt.get('once', 1) and (x.n.a[1].op == 'rcall' or (hit[0][0].a[0].d if hit[0][0].a[0].op == 'fn' else None, hit[0][1]) not in s.bv): continue   # by value it would be copied twice: a reference to the result
            p, i = hit[0]; q = min(w.q for w in walk(x.n))
            r = s.proto(p.a[0].d)[2] if z == 16 and s.proto and p.a[0].op == 'fn' else None   # the callee's verified prototype says it takes an __m128
            def early(w, m):   # w was put away in front of the copy: an argument, or what is called, of the same expression
                u = slot_of(w); return u is not None and u not in s.addrs and len(s.stores.get(u, [])) == 1 == len(s.loads.get(u, [])) and any(e.k == 'S' and e.n.op == '=' and slot_of(e.n.a[0]) == u and (m or e.n.a[1].op == 'ao') and not any(f.a in tg for f in s.it[g+1:k+1]) for g, e in enumerate(s.it[:k-1]) if g >= k - 13)
            ev = z == 16 and x.n.op == '=' and p.a[0].op == 'ld' and early(p.a[0], True) or x.n.op == 'copy' and (early(p.a[0], True) or any(early(w, False) for j, w in enumerate(p.a) if j and j != i))
            if not ev and not (x.n.op == 'copy' and 8 < z < 64 and s.opt.get('raised', 1) and x.e not in R and raised(v)) and not any(w.op in ('ld', 'call') and w.q < q for w in walk(y.n)) and not (r and i <= len(r) and r[i-1] == '__m128') and not (p.a[0].op == 'fn' and (p.a[0].d, i) in s.bv and not (x.n.op == 'copy' and x.e in R)) and x.e not in s.rd.byv and not (x.n.op == 'copy' and (at_(x.n.a[1]) in s.handed or x.n.a[1].op == 'rcall' and x.n.a[1].d[2])) and not (x.n.op == 'copy' and x.n.a[1].op == 'call' and len(x.n.a[1].a) > 1 and x.n.a[1].a[1].op == 'ao' and x.n.a[1].a[1].a[0].op == 'sl' and s.opt.get('callcopy', 1)) and not (z == 16 and any(w.op == 'valcopy' and w.d == 16 for w in p.a[1:])) and not inner: continue
            if sum(1 for it in s.it if it.n is not None for w in walk(it.n) if w.op in ('ao', 'sl') and (w.d if w.op == 'sl' else None) == v) != 2: continue
            if x.n.op == 'copy' and x.e in s.rd.byv and p.a[0].op == 'fn' and (p.a[0].d, i) not in s.bv: s.bv.add((p.a[0].d, i)); more = True
            if x.n.op == '=':
                s.rd.alone.add(v)
                if p.a[0].op == 'fn' and (p.a[0].d, i) not in s.bv: s.bv.add((p.a[0].d, i)); more = True   # the other calls of it do the same
            if x.n.op == 'copy' and (x.n.a[1].op == 'rcall' or at_(x.n.a[1]) in s.handed): s.rd.big[v] = z; s.rd.alone.add(v)
            s.rd.plain.add(v); p.a[i] = N('valcopy', 8, [x.n.a[1]], z); p.a[i].u = True; y.a = x.a; del s.it[k-1]; s.rd.slots.pop(v, None); s.rd.lea.discard(v); s.count(); k = max(0, k - 2)
        s.index()
        if more: s.valcopies()
    def aggs(s):
        """p->f(..., Struct{ a, b, c }): the function's address is put away, then the object is filled in member by member and its address (or its 8 bytes) passed"""
        s.count(); tg = {y.t for y in s.it if y.t is not None}; k = 0
        while k < len(s.it) - 2:
            x = s.it[k]; k += 1; v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' else None
            if v is None or x.n.a[0].sz != 8 or v in s.addrs or len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 1: continue
            l = s.loads[v][0]; j = k; c = None; W = {}
            while j < min(k + 40, len(s.it)) and s.it[j].a not in tg and s.it[j].n is not None:
                y = s.it[j]; c = next((z for z in walk(y.n) if z.op == 'call' and z.a[0] is l), None)
                if c is not None: break
                w = slot_of(y.n.a[0]) if y.k == 'S' and y.n.op == '=' else None
                if w is None: break
                W.setdefault(w, []).append(j); j += 1
            if c is None or j == k: continue
            gone = []
            for i, a in enumerate(c.a):
                o = a.a[0].d if i and a.op in ('ao', 'ld') and a.a[0].op == 'sl' and a.sz == 8 else None
                if o is None or o not in W: continue
                F = []; e = o
                while e in W and len(W[e]) == 1:
                    n = s.it[W[e][0]].n; z = n.a[0].sz
                    if e % z or z > 8 or F and W[e][0] != F[-1][1] + 1: break
                    if len(s.stores.get(e, [])) != 1 or e > o and (e in s.addrs or e in s.loads): break
                    F.append((e, W[e][0])); q = e + z; e = q if q in W else next((q + p for p in (1, 2, 4) if q + p in W and s.it[W[q + p][0]].n.a[0].sz > p and (q + p) % s.it[W[q + p][0]].n.a[0].sz == 0 and q % s.it[W[q + p][0]].n.a[0].sz), -1) if q % 8 else -1
                if len(F) < 2 or sum(1 for it in s.it if it.n is not None for w in walk(it.n) if w.op in ('ao', 'ld') and w.a[0].op == 'sl' and w.a[0].d == o) != 2 or a.op == 'ld' and q > o + 8: continue
                al = max(s.it[m].n.a[0].sz for _, m in F); sz = (q - o + al - 1) // al * al
                if a.op == 'ld' and sz != 8: continue
                c.a[i] = N('agg', 8, [s.it[m].n.a[1] for _, m in F], (o, sz)); c.a[i].u = True; c.a[i].x = 'ref' if a.op == 'ao' else None; gone += [m for _, m in F]; s.rd.big[o] = sz
                for w, _ in F: s.rd.slots.pop(w, None); s.rd.lea.discard(w)
            if gone:
                for m in sorted(gone, reverse=True): s.it[m+1].a = s.it[m].a; del s.it[m]
                s.count()
        s.index()
    def bases(s):
        """the second base of a local object (std::stringstream's ostream, 16 bytes in): the conversion is worked out before the other arguments"""
        F = {}
        for it in s.it:
            if it.n is None: continue
            for w in walk(it.n):
                if w.op == 'first' and w.a[0].op == 'ao' and w.a[0].a[0].op == 'sl': F.setdefault(w.a[0].a[0].d, []).append(w)
        for d, L in F.items():
            o = d - 16; n = sum(1 for it in s.it if it.n is not None for w in walk(it.n) if w.op == 'sl' and w.d == d)
            if o not in s.rd.lea or n != len(L): continue
            if any(o < z < d for z in s.rd.slots) or not any(it.k == 'S' and it.n.op == 'do' and it.n.a[0].op == 'call' and len(it.n.a[0].a) > 1 and it.n.a[0].a[1].op == 'ao' and it.n.a[0].a[1].a[0].op == 'sl' and it.n.a[0].a[1].a[0].d == o for it in s.it): continue
            for w in L: w.op = 'base2'; w.a = [N('ao', 8, [N('sl', 8, d=o)])]
            s.rd.slots.pop(d, None); s.rd.lea.discard(d); s.rd.all.pop(d, None); s.rd.based = getattr(s.rd, 'based', set()) | {o}
    def listloops(s):
        """for (T x : { a, b, c }): the elements, their std::initializer_list, a reference to it, and copies of it for std::begin and std::end"""
        def at(x): return x.a[0].d if x.op == 'ao' and x.a[0].op == 'sl' else None
        s.count(); tg = {y.t for y in s.it if y.t is not None}; k = 0
        while k < len(s.it) - 6:
            y = s.it[k]; k += 1; c = y.n.a[0] if y.k == 'S' and y.n.op == 'do' else None
            if c is None or c.op != 'call' or len(c.a) != 4 or None in (at(c.a[1]), at(c.a[2])): continue
            L, o, e = at(c.a[1]), at(c.a[2]), c.a[3]; e = at(e.a[0] if e.op == 'first' else e); I = s.it[k:k+5]
            if e is None or e <= o or any(x.k != 'S' or x.a in tg for x in I): continue
            r, c1, b, c2, z_ = [x.n for x in I]; R = slot_of(r.a[0]) if r.op == '=' else None
            if R is None or at(r.a[1]) != L or not all(x.op == 'copy' and x.a[2].d == 16 and slot_of(x.a[1]) == R for x in (c1, c2)): continue
            if not all(x.op == '=' and x.a[1].op == 'call' and len(x.a[1].a) == 2 and at(x.a[1].a[1]) == at(q.a[0]) is not None for x, q in ((b, c1), (z_, c2))): continue
            j = k - 2; V = []
            while j >= 0 and s.it[j].k == 'S' and s.it[j].n.op == '=' and slot_of(s.it[j].n.a[0]) is not None and o <= slot_of(s.it[j].n.a[0]) < e and s.it[j + 1].a not in tg:
                V.append((slot_of(s.it[j].n.a[0]), s.it[j].n)); j -= 1
                if V[-1][0] == o: break
            V.reverse()
            if not V: continue
            st = (e - o) // len(V)
            if [v[0] for v in V] != [o + i * st for i in range(len(V))] or any(v[1].a[0].sz != st for v in V) or st * len(V) != e - o: continue
            q = j + 1; gone = {w.a[0].d for x in s.it[q:k+5] for w in walk(x.n) if w.op in ('ld', 'ao') and w.a[0].op == 'sl'} & ({L, R, e, at(c1.a[0]), at(c2.a[0])} | {v[0] for v in V})
            for x in (L, at(c1.a[0]), at(c2.a[0])): s.rd.big[x] = 16
            s.rd.big[o] = e - o; s.rd.alone |= {L, R, o, at(c1.a[0]), at(c2.a[0])}
            b.a[1] = N('listend', 8, [], (R, 'begin')); z_.a[1] = N('listend', 8, [], (R, 'end'))
            s.it[q:k+5] = [Item('S', s.it[q].a, y.e, N('listvar', 0, [N('ilist', 8, [v[1].a[1] for v in V], (st, None, False))], R)), I[2], I[4]]
            for v in gone: s.rd.slots.pop(v, None); s.rd.lea.discard(v)
            s.count(); k = q + 3
        s.index()
    def flagged(s):
        """c ? T(a) : T(b): objects made in one branch of an expression. A flag says which exist (`flag |= 1` behind the constructor), and they go behind the whole statement: `if (flag & 1) { flag &= ~1; ~T(); }`"""
        def at(w): return w.a[0].d if w.op == 'ao' and w.a[0].op == 'sl' else None
        def cut(k):
            old = s.it[k].a; new = s.after(k)
            if new != old and not any(b.a == old for q, b in enumerate(s.it) if q != k):
                for z in s.it:
                    if z.t == old: z.t = new
            del s.it[k]
        def mask(x, op): return x.n.a[1].a[1].d if x.k == 'S' and x.n.op == '=' and x.n.a[0].sz == 4 and slot_of(x.n.a[0]) is not None and x.n.a[1].op == op and slot_of(x.n.a[1].a[0]) == slot_of(x.n.a[0]) and x.n.a[1].a[1].op == 'c' else None
        C = {}
        for F in sorted({slot_of(x.n.a[0]) for x in s.it if mask(x, '|') is not None}):
            ok = True; make = {}; gone = {}; first = []
            for k, x in enumerate(s.it):
                w = [z for z in walk(x.n) if z.op == 'sl' and z.d == F] if x.n is not None else []
                if not w: continue
                if x.k == 'S' and x.n.op == '=' and slot_of(x.n.a[0]) == F and x.n.a[1].op == 'c' and x.n.a[1].d == 0: first.append(x); continue
                if x.k == 'S' and slot_of(x.n.a[0]) == F and mask(x, '|') is not None and k and s.it[k-1].k == 'S' and s.it[k-1].n.op == 'do' and s.it[k-1].n.a[0].op == 'call' and s.it[k-1].n.a[0].a[0].op == 'fn': make.setdefault(mask(x, '|'), []).append((s.it[k-1], x)); continue
                if x.k == 'C' and x.n.op == 'cmp' and x.n.d[0] == '==' and x.n.a[0].op == '&' and slot_of(x.n.a[0].a[0]) == F and x.n.a[0].a[1].op == 'c' and k + 2 < len(s.it):
                    b = x.n.a[0].a[1].d; y, z = s.it[k+1:k+3]; c = z.n.a[0] if z.k == 'S' and z.n.op == 'do' else z.n if z.k == 'R' else None
                    if y.k == 'S' and slot_of(y.n.a[0]) == F and mask(y, '&') == ~b & 0xFFFFFFFF and c is not None and c.op == 'call' and c.a[0].op == 'fn' and len(c.a) == 2 and at(c.a[1]) is not None: gone.setdefault(b, []).append((x, y, z, at(c.a[1]), c.a[0].d)); continue
                if x.k == 'S' and mask(x, '&') is not None and slot_of(x.n.a[0]) == F: continue
                ok = False
            if not ok or not make or set(make) != set(gone) or not first or any(len(g) != 1 for g in gone.values()): continue
            plan = []
            for b, L in make.items():
                T, de = gone[b][0][3:]
                for d, m in L:
                    c = d.n.a[0]; i = next((i for i in (1, 2) if len(c.a) > i and at(c.a[i]) == T), None); k = s.it.index(m)
                    if i is None: ok = False; break
                    U = [(p, q) for y in s.it[k+1:] if y.n is not None for p in walk(y.n) for q, w in enumerate(p.a) if w is c]
                    U += [(y, None) for y in s.it[k+1:] if y.n is c]
                    if not U: U = [(p, q) for y in s.it[k+1:] if y.n is not None and y is not gone[b][0][2] for p in walk(y.n) for q, w in enumerate(p.a) if at(w) == T]
                    if len(U) != 1 or U[0][1] is None: ok = False; break
                    plan.append((d, m, c, i, T, de, U[0]))
                if not ok: break
            if not ok: continue
            for d, m, c, i, T, de, (p, q) in plan:
                if i == 1: o = N('obj', 8, c.a[2:], T); o.x = (c.a[0].d, de, False); C[c.a[0].d] = de, T
                else: o = N('obj', 8, c.a[:i] + c.a[i+1:], T); o.x = (c.a[0].d, de, 'back', i - 1)
                o.u = True; o.q = c.q; w = N('objp', 8, [o]); w.u = True; w.q = c.q; p.a[q] = w; s.rd.alone.add(T)
            for d, m, *_ in plan: cut(s.it.index(d)); cut(s.it.index(m))
            end = min(s.it.index(g[0][0]) for g in gone.values()); tg = {z.t for z in s.it if z.t is not None}; k = end - 1
            while k > 0 and s.it[k].k == 'S' and s.it[k].a not in tg and s.it[k-1].k == 'S' and not any(w.op == 'objp' for w in walk(s.it[k].n)):   # one statement up to where the objects go: `r = (f(T(a)), &x)`
                x, y = s.it[k-1], s.it[k]
                if x.n.op != 'do' or x.n.a[0].op not in ('call', 'ctorat') or y.n.op != '=' or slot_of(y.n.a[0]) is None: break
                y.n.a[1] = N('seq', y.n.a[0].sz, [x.n.a[0], y.n.a[1]]); y.n.a[1].u = True; y.a = x.a; del s.it[k-1]; k -= 1
            for g in gone.values():
                x, y, z = g[0][:3]; cut(s.it.index(x)); cut(s.it.index(y))
                if z.k == 'R': z.n = None
                else: cut(s.it.index(z))
                s.rd.slots.pop(g[0][3], None); s.rd.lea.discard(g[0][3])
            for x in first: cut(s.it.index(x))
            s.rd.slots.pop(F, None); s.rd.alone.add(F); s.madein = True; s.index(); s.count()
        for y in s.it if C else ():   # the same constructor called for an object with a name
            for w in walk(y.n) if y.n is not None else ():
                if w.op == 'call' and w.a[0].op == 'fn' and w.a[0].d in C and len(w.a) > 1: w.op = 'ctorat'; w.d = (w.a[0].d,) + C[w.a[0].d]; w.a = w.a[1:]
    def whole(s):
        """what an object made on the spot was put away in belongs to the statement that uses it: the object is gone behind it"""
        for _ in range(20):
            s.count(); s.force = {slot_of(x.n.a[0]) for x in s.it if x.k == 'S' and x.n.op == '=' and slot_of(x.n.a[0]) is not None and any(w.op == 'objp' for w in walk(x.n.a[1]))}
            n = len(s.it)
            for x in s.it:   # `c ? T(a) : T(b)` is a reference, put away once more than a pointer would be
                if x.k == 'S' and x.n.op == '=' and slot_of(x.n.a[0]) in s.force and x.n.a[1].op == '?': x.n.a[1].op = 'lsel'
            if s.force: s.folds('force')
            s.ternaries()
            if len(s.it) == n: break
    def joined(s, u, d):
        """the statements from u to d end with an object's destructor: all of it is one expression, so what is kept between them is the compiler's. True when u is the last one left; the new d"""
        while d > u + 1:
            s.count(); tg = {z.t for z in s.it if z.t is not None}; x, y = s.it[u], s.it[u+1]; v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' else None
            if v is None or y.a in tg and y.a != x.a or y.n is None or y.k != 'S' or v in s.addrs or len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 1: return None
            l = s.loads[v][0]; w = x.n.a[1]
            if not any(z is l for z in walk(y.n)) or l.sz != w.sz: return None
            if w.op == 'call' and w.x is None: w.x = l.sz
            w.f = True
            if y.n is l: y.n = w
            else: s.subst(y.n, l, w)
            y.a = x.a; del s.it[u]; s.rd.slots.pop(v, None); d -= 1
        return d
    def returned(s):
        """g(f(...)) with f handing back an object that has a destructor: f fills it in, g gets what f returns, and the object goes behind the statement"""
        def at(w): return w.a[0].d if w.op == 'ao' and w.a[0].op == 'sl' else None
        def cut(k):
            old = s.it[k].a; new = s.after(k)
            if new != old and not any(b.a == old for q, b in enumerate(s.it) if q != k):
                for z in s.it:
                    if z.t == old: z.t = new
            del s.it[k]
        d = len(s.it)
        while d > 1:
            d -= 1
            if d >= len(s.it): continue
            y = s.it[d]
            if y.k != 'S' or y.n.op != 'do' or y.n.a[0].op != 'call' or y.n.a[0].a[0].op != 'fn' or len(y.n.a[0].a) != 2 or at(y.n.a[0].a[1]) is None: continue
            T = at(y.n.a[0].a[1]); tg = {z.t for z in s.it if z.t is not None}; s.count()
            U = [(i, w) for i, z in enumerate(s.it) if z.n is not None for w in walk(z.n) if w.op == 'sl' and w.d == T]
            if len(U) not in (2, 3) or U[-1][0] != d: continue
            u = U[-2][0]; hit = [(p, i) for p in walk(s.it[u].n) if p.op == 'call' for i, w in enumerate(p.a) if i in (1, 2) and at(w) == T]
            if u >= d or len(hit) != 1 or hit[0][0].a[0].op != 'fn': continue
            c, i = hit[0]; up = [(p, q) for p in walk(s.it[u].n) for q, w in enumerate(p.a) if w is c and p is not s.it[u].n]
            if len(up) != 1 or up[0][0].op not in ('call', 'first', 'ld', 'at') or up[0][0].op == 'call' and up[0][1] == 0: continue
            fl = None
            if len(U) == 3:
                x = s.it[U[0][0]]; j = U[0][0] + 1; m = s.it[j]
                if x.k != 'S' or x.n.op != 'do' or x.n.a[0] is not c or u != j + 1 or s.it[u].a in tg or m.k != 'S' or m.n.op != '=' or m.n.a[1].op != '|' or slot_of(m.n.a[0]) is None or slot_of(m.n.a[1].a[0]) != slot_of(m.n.a[0]) or m.n.a[1].a[1].op != 'c': continue
                fl = slot_of(m.n.a[0]); bit = m.n.a[1].a[1].d
                q, m = s.it[d-2], s.it[d-1]; w = q.n.a[0] if q.k == 'C' and q.n.op == 'cmp' else None
                if w is None or w.op != '&' or slot_of(w.a[0]) != fl or w.a[1].op != 'c' or w.a[1].d != bit or m.k != 'S' or m.n.op != '=' or slot_of(m.n.a[0]) != fl or m.n.a[1].op != '&': continue
            else:   # what the outer call goes to was put away in front
                P_ = [p for p in walk(s.it[u].n) if p.op == 'call' and slot_of(p.a[0]) is not None and any(w is c for w in walk(p))]
                if not P_ or d != u + 1: continue
                v = slot_of(P_[0].a[0])
                if len(s.stores.get(v, [])) != 1 or not any(z.k == 'S' and z.n.op == '=' and slot_of(z.n.a[0]) == v for z in s.it[max(0, u-12):u]): continue
            o = N('obj', 8, c.a[:i] + c.a[i+1:], T); o.x = (c.a[0].d, y.n.a[0].a[0].d, 'back', i - 1); o.u = True; o.q = c.q; up[0][0].a[up[0][1]] = o; s.rd.alone.add(T)
            for g in ([d, d-1, d-2] if fl is not None else [d]): cut(g)
            if fl is not None: s.it[u].a = s.it[u-2].a; del s.it[u-2:u]
            s.rd.slots.pop(T, None); s.rd.lea.discard(T)
            if fl is not None:
                F = [(q, w) for q, z in enumerate(s.it) if z.n is not None for w in walk(z.n) if w.op == 'sl' and w.d == fl]
                if len(F) == 1 and s.it[F[0][0]].k == 'S' and s.it[F[0][0]].n.op == '=' and s.it[F[0][0]].n.a[1].op == 'c': cut(F[0][0]); s.rd.slots.pop(fl, None)
            d = min(d, len(s.it))
        s.index(); s.count()
    def objects(s):
        """p->f("text"): an object with a destructor made among the arguments (what is called was put away before, or a flag says it exists), and destroyed behind the statement"""
        def at(w): return w.a[0].d if w.op == 'ao' and w.a[0].op == 'sl' else None
        def ctor(x):
            if x.k != 'S' or x.n is None: return None
            c = x.n.a[0] if x.n.op == 'do' else x.n.a[1] if x.n.op == '=' and slot_of(x.n.a[0]) is not None else None
            return c if c is not None and c.op == 'call' and c.a[0].op == 'fn' and len(c.a) > 1 and at(c.a[1]) is not None else None
        def saved(p, k):   # what is called was put away in front
            f = p.a[0]; v = slot_of(f)
            if v is None and f.op == 'ld' and f.a[0].op in ('ld', 'at'): v = slot_of(f.a[0] if f.a[0].op == 'ld' else f.a[0].a[0])
            return not (v is None or len(s.stores.get(v, [])) != 1 or not any(z.k == 'S' and z.n.op == '=' and slot_of(z.n.a[0]) == v for z in s.it[max(0, k-12):k]) or slot_of(f) is None and slot_of(f.a[0]) is not None)
        k = len(s.it)
        while k > 0:
            k -= 1
            if k >= len(s.it): continue
            x = s.it[k]; c = ctor(x)
            if c is None or len(c.a) < 2: continue
            T = at(c.a[1]); s.count(); tg = {y.t for y in s.it if y.t is not None}
            U = [(i, w) for i, y in enumerate(s.it) if y.n is not None for w in walk(y.n) if w.op == 'sl' and w.d == T]
            r = slot_of(x.n.a[0]) if x.n.op == '=' else None
            if len(U) != (3 if r is None else 2) or U[0][0] != k: continue
            d = U[-1][0]; y = s.it[d]
            if y.k == 'R' and d > k + 1 and y.n is not None and y.n.op == 'call' and y.n.a[0].op == 'fn' and len(y.n.a) == 2 and at(y.n.a[1]) == T:   # the last thing a void function does
                z = Item('S', y.a, y.e, N('do', 0, [y.n])); y.n = None; s.it.insert(d, z)
                y = z
            if d <= k or y.k != 'S' or y.n.op != 'do' or y.n.a[0].op != 'call' or y.n.a[0].a[0].op != 'fn' or len(y.n.a[0].a) != 2 or at(y.n.a[0].a[1]) != T: continue
            # the flag that says it was made
            j = k + 1; fl = None
            if j < len(s.it) and s.it[j].k == 'S' and s.it[j].n.op == '=' and s.it[j].n.a[1].op == '|' and s.it[j].n.a[1].a[1].op == 'c' and slot_of(s.it[j].n.a[0]) is not None and slot_of(s.it[j].n.a[1].a[0]) == slot_of(s.it[j].n.a[0]): fl = (slot_of(s.it[j].n.a[0]), s.it[j].n.a[1].a[1].d); j += 1
            if j >= len(s.it) or s.it[j].n is None or any(z.a in tg for z in s.it[k+1:j+1]): continue
            u = s.it[j]; hit = None
            for p in walk(u.n):
                if p.op != 'call': continue
                for i, w in enumerate(p.a):
                    if i and (r is None and at(w) == T or r is not None and slot_of(w) == r and len(s.loads.get(r, [])) == 1 == len(s.stores.get(r, []))): hit = (p, i)
            if hit is None and fl is None:   # more is put away between the object and the call: the same expression
                e = next((q for q in range(j + 1, d + 1) if s.it[q].k == 'S' and s.it[q].n.op == 'do' and s.it[q].n.a[0].op == 'call' and len(s.it[q].n.a[0].a) == 2 and at(s.it[q].n.a[0].a[1]) is not None), d)
                if e < j + 2 or s.it[e-1].k != 'S' or not any(w.op == 'call' and any(at(z) == T or r is not None and slot_of(z) == r for z in w.a[1:]) for w in walk(s.it[e-1].n)): continue
                if not any(w.op == 'call' and saved(w, k) for w in walk(s.it[e-1].n)): continue
                d2 = s.joined(j, e)
                if d2 is None: continue
                d -= e - d2; u = s.it[j]
                for p in walk(u.n):
                    if p.op != 'call': continue
                    for i, w in enumerate(p.a):
                        if i and (r is None and at(w) == T or r is not None and slot_of(w) == r): hit = (p, i)
            if hit is None or hit[1] >= len(hit[0].a): continue
            p, i = hit
            if fl:   # `if (flag & 1) { flag &= ~1; ~T(); }`
                if d < 2 or s.it[d-2].k != 'C' or s.it[d-1].k != 'S': continue
                q, m = s.it[d-2], s.it[d-1]; w = q.n.a[0] if q.n.op == 'cmp' else None
                if w is None or w.op != '&' or slot_of(w.a[0]) != fl[0] or w.a[1].op != 'c' or w.a[1].d != fl[1] or m.n.op != '=' or slot_of(m.n.a[0]) != fl[0] or m.n.a[1].op != '&': continue
                gone = [d-2, d-1, d]
            else:
                if not saved(p, k): continue
                if u.k == 'C' and d == j + 5 and ''.join(z.k for z in s.it[j+1:d]) == 'SJSS' and u.t == s.it[j+3].a and s.it[j+2].t == s.it[j+4].a and s.it[j+1].n.op == '=' and s.it[j+1].n.a[1].op == 'c': pass   # bool b = !p->f("text")
                elif d != j + 1 and any(ctor(z) is not None or z.k != 'S' or z.n.op != 'do' for z in s.it[j+1:d]):
                    e = next((q for q in range(j + 1, d + 1) if s.it[q].k == 'S' and s.it[q].n.op == 'do' and s.it[q].n.a[0].op == 'call' and len(s.it[q].n.a[0].a) == 2 and at(s.it[q].n.a[0].a[1]) is not None), d)   # the first of several destructors
                    d2 = s.joined(j, e)
                    if d2 is None: continue
                    d -= e - d2; u = s.it[j]; y = s.it[d]
                gone = [d]
            o = N('obj', 8, list(c.a[2:]), T); o.x = (c.a[0].d, y.n.a[0].a[0].d, r is None); o.u = True; o.q = c.q; p.a[i] = o; s.rd.alone.add(T); s.rd.cpp17 = True
            for g in sorted(gone, reverse=True):
                old = s.it[g].a; new = s.after(g)
                if new != old and not any(b.a == old for q_, b in enumerate(s.it) if q_ != g):
                    for z in s.it:
                        if z.t == old: z.t = new
                del s.it[g]
            u.a = x.a; del s.it[k:j]; s.rd.slots.pop(T, None); s.rd.lea.discard(T)
            if r is not None: s.rd.slots.pop(r, None)
            if fl:
                F = [(i, w) for i, z in enumerate(s.it) if z.n is not None for w in walk(z.n) if w.op == 'sl' and w.d == fl[0]]
                if len(F) == 1 and s.it[F[0][0]].k == 'S' and s.it[F[0][0]].n.op == '=' and s.it[F[0][0]].n.a[1].op == 'c' and F[0][0] + 1 < len(s.it): g = F[0][0]; s.it[g+1].a = s.it[g].a; del s.it[g]; s.rd.slots.pop(fl[0], None)
            k = min(k, len(s.it))
        s.index(); s.count()
    def temps(s):
        """g(T(6)): a class made from a constant by reference: the constant is put away first, and the object's constructor runs inside the expression"""
        s.count(); tg = {y.t for y in s.it if y.t is not None}; cnt = {}
        for y in s.it:
            for w in walk(y.n) if y.n is not None else ():
                if w.op == 'sl': cnt[w.d] = cnt.get(w.d, 0) + 1
        k = 0
        while k < len(s.it):
            x = s.it[k]; k += 1; v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' and x.n.a[1].op in ('c', 'fc') else None
            if v is None or cnt.get(v) != 2 or v not in s.addrs: continue
            for y in reversed(s.it[max(0, k-4):k-1]):   # what was put away before the constant belongs to a statement that had ended
                if y.k != 'S' or y.n.op != '=' or slot_of(y.n.a[0]) is None: break
                u = slot_of(y.n.a[0])
                if y.n.a[1].op != 'c' and not any(slot_of(w) == u for z in s.it[:k-1] if z.n is not None for w in walk(z.n) if w is not y.n.a[0]): s.nofold.add(u)
            hit = None
            for m, y in enumerate(s.it[k:k+8]):
                if y.n is None: break
                for p in walk(y.n):
                    if p.op != 'call': continue
                    for i, c in enumerate(p.a):
                        if i and c.op == 'call' and len(c.a) == 3 and c.a[0].op == 'fn' and c.a[1].op == c.a[2].op == 'ao' and c.a[1].a[0].op == c.a[2].a[0].op == 'sl' and c.a[2].a[0].d == v and cnt.get(c.a[1].a[0].d) == 1: hit = p, i, c
                if hit or y.k in 'JR': break
            if not hit: continue
            s.inside |= {slot_of(z.n.a[0]) for z in s.it[k:k+m] if z.k == 'S' and z.n.op == '=' and z.n.a[1].op not in ('c', 'fc') and slot_of(z.n.a[0]) is not None}   # worked out between the constant and its use: parts of one expression
            p, i, c = hit; p.a[i] = N('temp', 8, [x.n.a[1]], c.a[0].d); p.a[i].u = True
            for w in (v, c.a[1].a[0].d): s.rd.slots.pop(w, None); s.rd.lea.discard(w)
            if x.a in tg:
                for y in s.it:
                    if y.t == x.a: y.t = s.it[k].a if k < len(s.it) else y.t
            else: s.it[k].a = x.a
            del s.it[k-1]; k -= 1
        s.index(); s.count()
    def ilists(s):
        """f(..., { a, b, c }): the elements are built in a row, then std::initializer_list(first, last) is copied for the call"""
        def at(x): return x.a[0].d if x.op == 'ao' and x.a[0].op == 'sl' else None
        s.count(); tg = {y.t for y in s.it if y.t is not None}; k = 0; ins = False
        while k < len(s.it) - 1:
            y = s.it[k]; k += 1; ins = ins and y.k != 'H' or y.k == 'G'
            if ins or y.k != 'S' or y.n.op != 'copy' or y.n.a[2].d != 16 or y.n.a[1].op != 'call' or len(y.n.a[1].a) != 4 or at(y.n.a[0]) is None: continue
            c = y.n.a[1]; o, e = at(c.a[2]), c.a[3]; e = at(e.a[0] if e.op == 'first' else e); r = at(c.a[1])
            if None in (o, e, r) or e <= o: continue
            L = []; T = {}; TI = {}; j = k - 2; first = None; late = None
            if k > 1 and s.it[k].k == 'S' and s.it[k].n.op == 'copy' and s.it[k-2].k == 'S' and s.it[k-2].n.op == '=' and s.it[k-2].n.a[1].op == 'call' and slot_of(s.it[k-2].n.a[0]) is not None and not o <= slot_of(s.it[k-2].n.a[0]) < e and k + 1 < len(s.it) and s.it[k+1].n is not None and any(slot_of(z) == slot_of(s.it[k-2].n.a[0]) for z in walk(s.it[k+1].n) if z.op == 'ld') and s.it[k-1].a not in tg:
                late = s.it[k-2].n; j = k - 3   # the other argument was worked out after the elements
            while j >= 0 and first is None:   # backwards to the element at the start
                n = s.it[j].n
                if s.it[j].k != 'S' or s.it[j + 1].a in tg: break
                m = n.a[0] if n.op == 'do' and n.a[0].op == 'call' and n.a[0].a[0].op == 'fn' and len(n.a[0].a) > 1 else None
                if m is not None and at(m.a[1]) is not None and o <= at(m.a[1]) < e: L.append((at(m.a[1]), m)); first = j if at(m.a[1]) == o else None
                elif n.op == '=' and slot_of(n.a[0]) is not None and o <= slot_of(n.a[0]) < e: L.append((slot_of(n.a[0]), n)); first = j if slot_of(n.a[0]) == o else None
                elif n.op == '=' and slot_of(n.a[0]) is not None: T[slot_of(n.a[0])] = n.a[1]; TI[slot_of(n.a[0])] = j
                else: break
                j -= 1
            if first is None: continue
            L.reverse(); st = (e - o) // len(L)
            if [z[0] for z in L] != [o + i * st for i in range(len(L))] or st * len(L) != e - o or len({z[1].op for z in L}) != 1: continue
            obj = L[0][1].op == 'call'
            if obj:
                while first > 0 and s.it[first].a not in tg and s.it[first-1].k == 'S' and s.it[first-1].n.op == '=' and slot_of(s.it[first-1].n.a[0]) in ({at(w) for z in L for w in z[1].a[2:]} | {slot_of(w) for w in L[0][1].a[2:] if w.op == 'ld'}) - {None}: first -= 1; T[slot_of(s.it[first].n.a[0])] = s.it[first].n.a[1]; TI[slot_of(s.it[first].n.a[0])] = first
                for _, m in L:
                    O = [TI[u] for i, w in enumerate(m.a) if i > 1 for u in [slot_of(w) if w.op == 'ld' else at(w)] if u in TI and u in T]
                    if len(O) > 1 and O == sorted(O): m.v = '{'   # { a, b }: from left to right
                    for i, w in enumerate(m.a):
                        if i > 1 and w.op == 'ld' and slot_of(w) in T and slot_of(w) not in s.addrs and len(s.loads.get(slot_of(w), [])) == 1:
                            q_ = T.pop(slot_of(w))
                            if q_.op == 'ld' and q_.sz == 8 and q_.a[0].op == 'g': q_ = N('valcopy', 8, [N('ao', 8, [q_.a[0]])], 8); q_.u = True   # a struct of 8 bytes, by value
                            m.a[i] = q_; continue
                        if i > 1 and at(w) in T: m.a[i] = N('ref', 8, [T.pop(at(w))])
            if T or not obj and any(z[1].a[0].sz != st for z in L): continue
            x = s.it[k]; t = at(y.n.a[0]); de = None; k1 = k; pre = t1 = None
            if x.k == 'S' and x.n.op == 'copy' and x.n.a[2].d == 16 and at(x.n.a[1]) == t and at(x.n.a[0]) is not None and x.a not in tg and k + 1 < len(s.it):
                # another argument is worked out first: f({ a, b, c }, g())
                t1 = t; t = at(x.n.a[0]); k += 1; x = s.it[k]; w = late or (s.it[first-1].n if first and s.it[first-1].k == 'S' else None); pv = slot_of(w.a[0]) if w is not None and w.op == '=' else None
                if pv is None or pv in s.addrs or len(s.loads.get(pv, [])) != 1 or x.n is None or not any(z is s.loads[pv][0] for z in walk(x.n)) or s.it[first].a in tg: k = k1; continue
                pre = pv, w.a[1]
                if w.a[1].op == 'ld' and w.a[1].sz < 8 and w.a[1].a[0].op == 'sl': pre = pv, N('valcopy', 8, [N('ao', 8, [w.a[1].a[0]])], w.a[1].sz); pre[1].u = True   # an empty object, by value
            if x.n is None or x.a in tg or y.a in tg: continue
            hit = [(p, i) for p in walk(x.n) if p.op == 'call' for i, w in enumerate(p.a) if at(w) == t]
            if len(hit) != 1: continue
            if k + 1 < len(s.it) and s.it[k+1].k == 'S' and s.it[k+1].n.op == 'do' and s.it[k+1].n.a[0].op == 'call' and len(s.it[k+1].n.a[0].a) == 5 and at(s.it[k+1].n.a[0].a[1]) == o and s.it[k+1].n.a[0].a[2].d == st and s.it[k+1].n.a[0].a[4].op == 'ao' and s.it[k+1].n.a[0].a[4].a[0].op == 'g': de = s.rd.P.img.thunk(s.it[k+1].n.a[0].a[4].a[0].d); del s.it[k+1]
            if pre:
                q_ = next((z for z in walk(x.n) if z.op == 'call' and any(w is s.loads[pre[0]][0] for w in z.a)), None)
                if q_ is not hit[0][0]: k = k1; continue
                q_.a[[w is s.loads[pre[0]][0] for w in q_.a].index(True)] = pre[1]; first -= not late; s.rd.big[t1] = s.rd.big[t] = s.rd.big[r] = 16; s.rd.alone |= {t1, t, r}
            p, i = hit[0]; gone = {w.a[0].d for z in range(first, k) for w in walk(s.it[z].n) if w.op in ('ld', 'ao') and w.a[0].op == 'sl'}
            p.a[i] = N('ilist', 8, [z[1] if obj else z[1].a[1] for z in L], (st, de, obj)); p.a[i].u = True
            u_ = s.rd.all.get(e)   # where the elements end is no variable: the address there only goes to the list's constructor
            if u_ and (0, 'lea') in u_:
                u_ = list(u_); u_.remove((0, 'lea')); s.rd.all.pop(e)
                if u_: s.rd.all[e] = u_
                s.rd.big[o] = e - o + (not u_); s.rd.alone.add(o)   # the array has room for that address, one byte, and it is a use of the array
                if not u_: s.rd.all.setdefault(o, []).append((0, 'lea'))
            x.a = s.it[first].a; del s.it[first:k]; s.count(); k = first
            for v in gone:
                if v not in s.addrs and v not in s.loads and v not in s.stores: s.rd.slots.pop(v, None); s.rd.lea.discard(v)
        s.index()
    def static_list(s, B, dt):
        """static X s_a[] = { X(...), X(...) }, or a container made from an initializer list of objects"""
        def made(n): return n.a[0] if n.op == 'do' and n.a[0].op == 'call' and n.a[0].a[0].op == 'fn' and len(n.a[0].a) > 1 and n.a[0].a[1].op == 'ao' else None
        def at(x, op): return x.a[0].d if x.op == 'ao' and x.a[0].op == op else None
        M = [made(y.n) for y in B]
        vec = s.vecdtor if dt is not None else None
        if all(m is not None and at(m.a[1], 'g') is not None for m in M) and (dt is None or vec is not None and vec[1] == len(M)):
            o = [m.a[1].a[0].d for m in M]; st = o[1] - o[0]
            if st > 0 and all(b - a == st for a, b in zip(o, o[1:])): return N('static', 0, M, (o[0], vec and vec[0], 'array', st))
            return None
        k = len(B) - 1; de = None
        if M[k] is not None and at(M[k].a[1], 'sl') is not None and len(M[k].a) == 5 and M[k].a[2].op == M[k].a[3].op == 'c': de = M[k]; k -= 1
        if k < 3 or M[k] is None or at(M[k].a[1], 'g') is None: return None
        c, y, z = M[k], B[k-1].n, B[k-2].n
        if len(c.a) < 3 or y.op != 'copy' or z.op != 'copy' or y.a[2].d != 16 or z.a[2].d != 16 or z.a[1].op != 'call' or len(z.a[1].a) != 4 or repr(c.a[2]) != repr(y.a[0]) or repr(y.a[1]) != repr(z.a[0]): return None
        o = at(z.a[1].a[2], 'sl'); L = []; T = {}
        if o is None: return None
        for x, m in zip(B[:k-2], M):
            if m is not None and at(m.a[1], 'sl') is not None:
                L.append(m)
                for i, w in enumerate(m.a):
                    if i > 1 and at(w, 'sl') in T: m.a[i] = N('ref', 8, [T.pop(at(w, 'sl'))])
            elif x.n.op == '=' and slot_of(x.n.a[0]) is not None: T[slot_of(x.n.a[0])] = x.n.a[1]
            else: return None
        if T or not L: return None
        q = [at(m.a[1], 'sl') for m in L]; e = z.a[1].a[3]; e = e.a[0] if e.op == 'first' else e; st = (at(e, 'sl') or 0) - o
        if st <= 0 or st % len(q) or q != [o + i * (st // len(q)) for i in range(len(q))]: return None
        st //= len(q)
        if de is not None and (at(de.a[1], 'sl') != o or de.a[2].d != st or de.a[3].d != len(q) or at(de.a[4], 'g') is None): return None
        return N('static', 0, L + [c], (at(c.a[1], 'g'), dt, 'list', st, None if de is None else s.rd.P.img.thunk(at(de.a[4], 'g'))))
    def statics(s):
        q = 0
        while q < len(s.it):
            if s.it[q].k != 'G': q += 1; continue
            g, end = s.it[q].d; r = q
            while r < len(s.it) and s.it[r].k != 'H': r += 1
            if r == len(s.it) or s.it[r].e != end: raise Bail('static with another shape')
            B = s.it[q+1:r]; dt = None
            s.vecdtor = None
            if any(y.k == 'C' for y in B) and not getattr(s, 'early_', False): s.early_ = True; s.ternaries(); s.index(); q = 0; continue   # `static int x = a ? b : c;`
            if B and B[-1].k == 'S' and B[-1].n.op == 'atexit':
                w = B.pop().n; dt = w.d; z0, z1 = s.rd.P.code(w.a[0].d); de = nc = None
                for z in MD.disasm(s.rd.P.img.read(z0, z1 - z0), z0):   # an array's: the destructor and how many
                    if z.mnemonic == 'lea' and z.op_str.startswith('r9, [rip'): de = s.rd.P.img.thunk(z.address + z.size + z.operands[1].mem.disp)
                    elif z.mnemonic == 'mov' and z.op_str.startswith('r8d, '): nc = z.operands[1].imm
                if de is not None and nc: s.vecdtor = de, nc
            s.count(); z = 0
            while len(B) > 1 and z < len(B) - 1:
                y = B[z]; v = slot_of(y.n.a[0]) if y.k == 'S' and y.n.op == '=' else None
                if v is not None and v not in s.addrs and len(s.loads.get(v, [])) == len(s.stores.get(v, [])) == 1 and any(any(w is s.loads[v][0] for w in walk(q2.n)) for q2 in B[z+1:] if q2.n is not None):
                    for q2 in B[z+1:]:
                        if q2.n is not None: s.subst(q2.n, s.loads[v][0], y.n.a[1])
                    del B[z]; s.rd.slots.pop(v, None); continue
                z += 1
            many = s.static_list(B, dt) if len(B) > 1 and all(y.k == 'S' for y in B) else None
            if many is not None:
                gone = {w.a[0].d for y in B for w in walk(y.n) if w.op in ('ld', 'ao') and w.a[0].op == 'sl'}
                s.it[q:r+1] = [Item('S', s.it[q].a, end, many)]; s.count(); q += 1
                for v in gone:
                    if v not in s.addrs and v not in s.loads and v not in s.stores: s.rd.slots.pop(v, None); s.rd.lea.discard(v)
                continue
            if len(B) != 1 or B[0].k != 'S': raise Bail('static set in several steps')
            n = B[0].n
            if n.op == '=' and n.a[0].op == 'ld' and n.a[0].a[0].op == 'g' and dt is None: o = n.a[0].a[0].d; w = n.a[1]
            elif n.op == 'do' and n.a[0].op == 'call' and n.a[0].a[0].op == 'fn' and len(n.a[0].a) > 1 and n.a[0].a[1].op == 'ao' and n.a[0].a[1].a[0].op == 'g': o = n.a[0].a[1].a[0].d; w = n.a[0]
            else: raise Bail('static of another kind')
            s.it[q:r+1] = [Item('S', s.it[q].a, end, N('static', 0, [w], (o, dt, n.op)))]; q += 1
        s.index()
    def asserts(s):
        q = 0
        while q < len(s.it):
            if s.it[q].k != 'A': q += 1; continue
            x = s.it[q]
            if q + 2 >= len(s.it) or s.it[q+1].k != 'C' or s.it[q+2].k != 'B': raise Bail('assert used another way')
            L = s.it[q+1].t; z = q
            while z > 0 and s.it[z-1].k == 'S' and s.it[z-1].n.op in ('zero', '=') and (s.it[z-1].n.op == 'zero' or slot_of(s.it[z-1].n.a[0]) is not None) and not any(y.t == s.it[z].a for y in s.it): z -= 1
            while z < q and any(y.t == s.it[z].a and y.k == 'C' for y in s.it) is False and s.it[z].n.op != 'zero': z += 1
            if z == q: z = q
            zero = s.it[z:q]; k = z
            while k > 0 and s.it[k-1].k == 'C' and s.it[k-1].t in (L, s.it[z].a) or k > 0 and s.it[k-1].k == 'C' and any(s.it[k-1].t == y.a for y in s.it[k:z]): k -= 1
            if s.after(q+2) != L and L == s.rd.END and q + 4 == len(s.it) and s.it[q+3].k == 'R' and s.it[q+3].t is None and s.it[q+3].n is not None and s.it[q+3].n.op == 'c' and s.it[q+3].n.d == 0: del s.it[q+3]; s.index()
            w = s.it[q+3] if q + 3 < len(s.it) else None
            if s.after(q+2) != L and w is not None and w.k == 'C' and w.t == L and w.n.op == 'cmp' and w.n.a[0].op == w.n.a[1].op == 'c':
                # `if (!BC_VERIFY(x))`: the value of the whole check is tested
                ok = s.after(q+3); k = z
                while k > 0 and s.it[k-1].k == 'C' and (s.it[k-1].t in (ok, s.it[z].a) or any(s.it[k-1].t == y.a for y in s.it[k:z])): k -= 1
                c = s.reduce([(y.a, y.n, y.t) for y in s.it[k:z]], s.it[z].a) if k < z else N('false', 1)
                if c is None: raise Bail('assert condition')
                for y in zero:
                    if y.n.op == 'zero' and y.n.a[0].op == 'ao': s.rd.lea.discard(y.n.a[0].a[0].d); s.rd.slots.pop(y.n.a[0].a[0].d, None)
                s.it[k:q+4] = [Item('C', s.it[k].a, w.e, N('!', 1, [N('verify', 1, [c], x.d)]), L)]; s.index(); q = k + 1; continue
            if s.after(q+2) != L and w is not None and w.k == 'C' and w.n.op == 'cmp' and w.n.d[0] == '!=' and w.n.a[0].op == w.n.a[1].op == 'c' and s.after(q+3) == L:
                # `if (BC_VERIFY(x)) goto on;`: the other way round
                ok = w.t; k = z
                while k > 0 and s.it[k-1].k == 'C' and (s.it[k-1].t in (ok, s.it[z].a) or any(s.it[k-1].t == y.a for y in s.it[k:z])): k -= 1
                c = s.reduce([(y.a, y.n, y.t) for y in s.it[k:z]], s.it[z].a) if k < z else N('false', 1)
                if c is None: raise Bail('assert condition')
                for y in zero:
                    if y.n.op == 'zero' and y.n.a[0].op == 'ao': s.rd.lea.discard(y.n.a[0].a[0].d); s.rd.slots.pop(y.n.a[0].a[0].d, None)
                s.it[k:q+4] = [Item('C', s.it[k].a, w.e, N('verify', 1, [c], x.d), ok)]; s.index(); q = k + 1; continue
            if s.after(q+2) != L: raise Bail('assert whose value is used')
            c = s.reduce([(y.a, y.n, y.t) for y in s.it[k:z]], s.it[z].a) if k < z else N('false', 1)
            if c is None: raise Bail('assert condition')
            for y in zero:
                if y.n.op == 'zero': s.rd.lea.discard(y.n.a[0].a[0].d if y.n.a[0].op == 'ao' else None); s.rd.slots.pop(y.n.a[0].a[0].d if y.n.a[0].op == 'ao' else None, None)
            s.it[k:q+3] = [Item('S', s.it[k].a, s.it[q+2].e, N('assert', 0, [c], x.d), None, s.it[z].a)]; q = k + 1
    def reassert(s):
        """conditions in front of an assert that jump into it, with the compiler's own slots between them"""
        q = 0
        while q < len(s.it):
            x = s.it[q]
            if x.k == 'S' and x.n.op == 'assert' and x.d is not None and any(y.t is not None and x.a < y.t <= x.d and y.k == 'C' and y.a < x.a for y in s.it[max(0, q-12):q]):
                s.count(); y = s.it[q-1]
                if y.k == 'C' and y.t in (x.d, x.e, s.after(q)): c = x.n.a[0]; x.n.a[0] = N('&&', 1, [neg(y.n), c]) if y.t == x.d else N('||', 1, [y.n, c]); x.a = y.a; del s.it[q-1]; q -= 1; continue
                if y.k == 'S' and y.n.op == '=':
                    v = slot_of(y.n.a[0])
                    if v is not None and not any(slot_of(it.n.a[1].a[0] if it.n.a[1].op == 'first' else it.n.a[1]) is not None for it in s.it if it.k == 'S' and it.n.op == '=' and slot_of(it.n.a[0]) == v) and v not in s.addrs and len(s.loads.get(v, [])) == len(s.stores.get(v, [])) == 1 and any(w is s.loads[v][0] for w in walk(x.n)):
                        s.subst(x.n, s.loads[v][0], y.n.a[1]); x.a = y.a; del s.it[q-1]; s.rd.slots.pop(v, None); q -= 1; continue
            q += 1
        s.index(); s.count()
    def ternaries(s):
        for k in range(len(s.it) - 4, 0, -1):   # `f() ? (__debugbreak(), false) : false`
            c, b, x, j, y = s.it[k-1:k+4]
            if [z.k for z in (c, b, x, j, y)] == ['C', 'B', 'S', 'J', 'S'] and x.n.op == y.n.op == '=' and slot_of(x.n.a[0]) is not None and slot_of(x.n.a[0]) == slot_of(y.n.a[0]) and c.t == y.a and x.n.a[1].op == 'c' and x.a not in s.targeted():
                x.n.a[1] = N('brkval', x.n.a[1].sz, [x.n.a[1]]); x.a = b.a; del s.it[k]
        go = True
        while go:
            go = False; s.index(); s.count()
            for k in range(len(s.it)):
                if s.it[k].k != 'C': continue
                g = None
                for m in range(k, min(k + 9, len(s.it) - 4)):
                    if s.it[m].k != 'C': break
                    a, j, b = s.it[m+1:m+4]; 
                    if not (a.k == 'S' and j.k == 'J' and b.k == 'S' and a.n.op == '=' and b.n.op == '=' and s.it[m].t == b.a and j.t == s.after(m+3)): continue
                    v = slot_of(a.n.a[0])
                    if v is None or v != slot_of(b.n.a[0]) or a.n.a[0].sz != b.n.a[0].sz or v in s.addrs: continue
                    if len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 2: continue
                    u = s.it[m+4]
                    if u.n is None or not any(y is s.loads[v][0] for y in walk(u.n)): continue
                    if any(y.t in (a.a, ) and y.k == 'J' for y in s.it): continue
                    # the widest run of jumps in front that belongs to the condition
                    g = (m, a, b, u, v)
                if not g: continue
                m, a, b, u, v = g; best = None
                c = s.reduce([(y.a, y.n, y.t) for y in s.it[k:m+1]], a.a)
                if c is None: continue
                if any(y.t is not None and s.it[k].a < y.t <= b.a and not (s.it[k].a <= y.a <= s.it[m].a) for y in s.it): continue
                x, y = a.n.a[1], b.n.a[1]; c = neg(c); z = a.n.a[0].sz
                if z == 4 and x.op == y.op == 'c' and x.d == 1 and y.d == 0: r = N('b2i', s.loads[v][0].sz, [c])
                elif z == 4 and x.op == y.op == 'c' and x.d == 0 and y.d == 1 and c.op in ('&&', '||'): r = N('b2i', s.loads[v][0].sz, [neg(c)])   # a || b, or !(a && b)
                elif z == 4 and s.loads[v][0].sz == 1 and x.op == y.op == 'c' and x.d < 2 and y.d < 2: r = N('?', 1, [c, x, y])
                elif z == 4 and s.loads[v][0].sz == 1 and all(w.op in ('b2i', 'c', '?') for w in (x, y)) and not x.op == y.op == 'c': r = N('?', 1, [c, tr(x, 1) if x.op == 'c' else x, tr(y, 1) if y.op == 'c' else y])
                elif z == 4 and s.loads[v][0].sz in (1, 2): r = tr(N('?', z, [c, x, y]), s.loads[v][0].sz)
                elif s.loads[v][0].sz != z: continue
                else: r = N('?', z, [c, x, y])
                old = s.loads[v][0]
                if u.n is old: u.n = r
                else: s.subst(u.n, old, r)
                u.a = s.it[k].a; del s.it[k:m+4]; s.rd.slots.pop(v, None); go = True; break
        s.index(); s.count()
    def subst(s, n, old, new):
        for q, x in enumerate(n.a):
            if x is old: n.a[q] = new; return True
            if s.subst(x, old, new): return True
        return False
    def obj(s, k, c, vt):
        """a virtual call on something that is not a plain variable keeps the object in a slot too"""
        if len(c.a) < 2 or k == 0: return
        a = c.a[1].a[0] if c.a[1].op == 'first' else c.a[1]; v = slot_of(a); y = s.it[k-1]
        if v is None or y.k != 'S' or y.n.op != '=' or slot_of(y.n.a[0]) != v or len(s.loads.get(v, [])) != 1: return
        if repr(y.n.a[1]) in repr(vt): s.force.add(v); c.a[1] = a
    def beforecall(s):
        """`p->f(*q++, 1)`: what happens between the function's address being put away and the call belongs to the arguments"""
        s.index(); s.count(); tg = {y.t for y in s.it if y.t is not None}; k = 0; any_ = False
        while k < len(s.it) - 2:
            x = s.it[k]; k += 1; v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' else None
            if v is None or v in s.addrs or len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 1: continue
            f = x.n.a[1]
            if not (f.op == 'ld' and f.a[0].op in ('ld', 'at') and any(z.op == 'ld' for z in walk(f.a[0]))): continue
            j = k
            while j < len(s.it) and j < k + 6 and s.it[j].k == 'S' and s.it[j].n.op == '=' and s.it[j].a not in tg and slot_of(s.it[j].n.a[0]) is not None: j += 1
            if j == k or j >= len(s.it) or s.it[j].n is None or s.it[j].a in tg: continue
            c = next((z for z in walk(s.it[j].n) if z.op == 'call' and z.a[0] is s.loads[v][0]), None)
            if c is None: continue
            W = {slot_of(y.n.a[0]) for y in s.it[k:j]}; i = next((i for i, a in enumerate(c.a) if i > 1 and a.op == 'ld' and slot_of(a) in W and len(s.loads.get(slot_of(a), [])) == 1 and len(s.stores.get(slot_of(a), [])) == 1), None)
            if i is None or not any(slot_of(y.n.a[0]) in s.stores and len(s.stores[slot_of(y.n.a[0])]) > 1 for y in s.it[k:j]): continue
            i = next((q for q, a in enumerate(c.a) if q > 1 and a.op == 'c'), i)   # beside a number: the value itself would be copied once more
            c.a[i] = N('comma', c.a[i].sz, [y.n for y in s.it[k:j]] + [c.a[i]]); c.a[i].u = True; e = s.it[k].a; del s.it[k:j]; s.it[k].a = e; s.index(); s.count(); any_ = True
        return any_
    def virtuals(s):
        """object->f(expression): the compiler keeps the object and its table while it works out the arguments"""
        go = True
        while go:
            go = False; s.index(); s.count(); tg = {y.t for y in s.it if y.t is not None}
            for k in range(len(s.it) - 2):
                x, y, z = s.it[k:k+3]
                if x.k != 'S' or y.k != 'S' or x.n.op != '=' or y.n.op != '=' or z.n is None or y.a in tg or z.a in tg: continue
                v, w = slot_of(x.n.a[0]), slot_of(y.n.a[0])
                if v is None or w is None or any(q in s.addrs or len(s.loads.get(q, [])) != 1 or len(s.stores.get(q, [])) != 1 for q in (v, w)): continue
                ob, vt = x.n.a[1], y.n.a[1]
                if not (vt.op == 'ld' and vt.sz == 8 and ob.sz == 8 and repr(vt.a[0]) == repr(ob)): continue
                for c in walk(z.n):
                    if c.op != 'call' or len(c.a) < 2 or c.a[0].op != 'ld': continue
                    g = c.a[0].a[0]; g = g.a[0] if g.op == 'at' and len(g.a) == 1 else g
                    f = c.a[1]; f = f.a[0] if f.op == 'first' else f
                    if g is s.loads[w][0] and f is s.loads[v][0]:
                        s.subst(z.n, g, vt); c.a[1] = ob; z.a = x.a; del s.it[k:k+2]; s.rd.slots.pop(v, None); s.rd.slots.pop(w, None); go = True; break
                if go: break
        s.index(); s.count()
    def sides(s):
        """`a > (b = *p)`: the side that assigns is worked out first, and `a` is read after it"""
        s.count(); tg = {y.t for y in s.it if y.t is not None}; k = 1
        while k < len(s.it):
            y, x = s.it[k], s.it[k-1]; k += 1
            if y.k != 'C' or y.n.op != 'cmp' or y.a in tg or x.k != 'S' or x.n.op != '=' or y.n.d[1]: continue
            l, r = y.n.a; v = slot_of(x.n.a[0]); strip = lambda z: strip(z.a[0]) if z.op in ('zx', 'sx') else z
            if v is None or v in s.addrs or slot_of(strip(l)) is None or slot_of(strip(l)) == v or strip(l).q < max([z.q for z in walk(r) if z.op in ('ld', 'call')] + [0]): continue
            w = [z for z in walk(r) if slot_of(z) == v and z.sz == x.n.a[0].sz]
            if not w: continue
            a = N('assign', x.n.a[0].sz, [x.n.a[0], x.n.a[1]]); a.q = x.n.a[1].q
            if w[0] is r: y.n.a[1] = a
            else: s.subst(r, w[0], a)
            y.a = x.a; k -= 1; del s.it[k-1]; s.count()
        s.index()
    def early(s):
        """`find(begin(), end(), x) != end()` as C++17 works it out: both sides' arguments before the call"""
        s.count(); F = set()
        for it in s.it:
            if it.n is None: continue
            for w in walk(it.n):
                if w.op != 'cmp' or w.d[1] or w.a[0].op != 'call': continue
                y = [z.q for z in walk(w.a[1]) if z.op == 'call']
                if not y or min(y) > w.a[0].q: continue
                for z in w.a[0].a[1:]:
                    v = slot_of(z)
                    if v is not None and v not in s.addrs and len(s.loads.get(v, [])) == len(s.stores.get(v, [])) == 1: F.add(v)
        if F: s.force = F; s.folds('force'); s.rd.cpp17 = True
    def chains(s):
        """a = b = v: the value is put away, stored in b, then in a"""
        s.count(); tg = {y.t for y in s.it if y.t is not None}; k = 0
        while k < len(s.it) - 2:
            x, y, z = s.it[k:k+3]; k += 1
            if any(q.k != 'S' or q.n.op != '=' for q in (x, y, z)) or y.a in tg or z.a in tg: continue
            v = slot_of(x.n.a[0])
            if v is None or v not in s.rd.held or v in s.addrs or len(s.loads.get(v, [])) != 2 or len(s.stores.get(v, [])) != 1 or slot_of(y.n.a[1]) != v or slot_of(z.n.a[1]) != v: continue
            z.n.a[1] = N('assign', y.n.a[0].sz, [y.n.a[0], x.n.a[1]]); z.a = x.a; del s.it[k-1:k+1]; s.rd.slots.pop(v, None); s.count()
        k = 0
        while k < len(s.it) - 2:   # put away from another register than rax: `if ((b = v) < c)`, and `f(&p[n++])`
            x = s.it[k]; k += 1; v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' else None
            if v is None or v not in s.rd.away or v in s.addrs or len(s.stores.get(v, [])) != 1: continue
            y, z = s.it[k:k+2]; L = s.loads.get(v, [])
            if y.a in tg or z.a in tg or z.n is None or y.k != 'S' or y.n.op != '=': continue
            w = [q for q in walk(z.n) if q in L]
            if len(L) == 2 and slot_of(y.n.a[1]) == v and len(w) == 1: new = N('assign', y.n.a[0].sz, [y.n.a[0], x.n.a[1]])
            elif len(L) == 1 and len(w) == 1 and y.n.a[1].op in '+-' and y.n.a[1].d == 'inc' and slot_of(y.n.a[0]) is not None:
                n = [q for q in walk(x.n.a[1]) if slot_of(q) == slot_of(y.n.a[0])]
                if len(n) != 1: continue
                s.rd.cpp17 = True   # C++14 adds the one after the call
                new = x.n.a[1]; p = N('post', n[0].sz, [n[0]], y.n.a[1].op); p.q = n[0].q
                if new is n[0]: new = p
                else: s.subst(new, n[0], p)
            else: continue
            if z.n is w[0]: z.n = new
            else: s.subst(z.n, w[0], new)
            z.a = x.a; del s.it[k-1:k+1]; s.rd.slots.pop(v, None); s.count(); k = max(0, k - 2)
        s.index()
    def folds(s, how):
        """a slot stored once and read once in the next statement is the compiler's own (how: 'all', 'args')"""
        go = True
        while go:
            go = False; s.index(); s.count(); tg = {y.t for y in s.it if y.t is not None}
            for k in range(len(s.it) - 1):
                x = s.it[k]
                if x.k != 'S' or x.n.op != '=': continue
                v = slot_of(x.n.a[0])
                if v is None or v in s.addrs or v in s.nofold or len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 1: continue
                if how == 'spill' and x.e not in s.rd.spill or how in ('force', 'only') and v not in s.force or v in s.opt.get('keep', ()) or v in s.rd.keep or how == 'inside' and v not in s.inside or how == 'twice' and (v not in s.rd.twice or not any(z.op == 'call' for z in walk(s.it[k+1].n or N('c', 1, d=0)))): continue
                if how == 'callee':
                    c = next((z for y in s.it[k+1:k+14] if y.n is not None for z in walk(y.n) if z.op == 'call' and (z.a[0] is s.loads[v][0] or z.a[0].op == 'ld' and (z.a[0].a[0] is s.loads[v][0] or z.a[0].a[0].op == 'at' and len(z.a[0].a[0].a) == 1 and z.a[0].a[0].a[0] is s.loads[v][0]))), None)
                    if c is None: continue
                l = s.loads[v][0]; j = k + 1; ok = False
                while j < len(s.it) and s.it[j].a not in tg:
                    y = s.it[j]
                    if y.n is not None and any(z is l for z in walk(y.n)): ok = True; break
                    if not (how in ('all', 'callee', 'force', 'only') and y.k == 'S' and y.n.op == '=' and slot_of(y.n.a[0]) is not None and slot_of(y.n.a[0]) not in s.addrs and len(s.loads.get(slot_of(y.n.a[0]), [])) == 1): break
                    j += 1
                if not ok: continue
                if x.n.a[1].op == 'c' and how == 'args': continue
                if l.sz != x.n.a[1].sz: continue
                if how == 'callee': s.rd.cpp17 = s.rd.cpp17 or not any(w.op not in ('c', 'fc') and min(z.q for z in walk(w)) < min(z.q for z in walk(x.n.a[1])) for w in c.a[2:]); s.obj(k, c, x.n.a[1]); s.force |= {slot_of(z.n.a[0]) for z in s.it[k+1:j]}
                if how == 'args' and not any(z.op == 'call' and any(w is l for w in z.a[1:]) for z in walk(s.it[j].n)): continue
                if x.n.a[1].op == 'call' and x.n.a[1].x is None: x.n.a[1].x = l.sz
                x.n.a[1].f = True
                if how == 'force' and l.sz == 8 and not s.opt.get('notmp') and not any(z.op in ('call', 'objp') for z in walk(x.n.a[1])) and any(z.op == 'call' and any(w is l for w in z.a[2:]) for z in walk(s.it[j].n)): 
                    h = next((i, len(z.a)) for z in walk(s.it[j].n) if z.op == 'call' for i, w in enumerate(z.a) if i > 1 and w is l)
                    x.n.a[1] = N('tmp', 8, [x.n.a[1]], 'A' if h[0] < 5 and h[0] < h[1] - 1 and v not in s.dbl else None)   # a type with an alignment of its own is not copied once more on its way to the register
                elif how == 'force' and l.sz == 8 and s.it[j].k == 'S' and s.it[j].n.op == '=' and s.it[j].n.a[1] is l: s.dbl.add(slot_of(s.it[j].n.a[0]))
                if how == 'force' and x.n.a[1].op in ('+', 'call'): l = next((z for z in walk(s.it[j].n) if z.op == 'first' and z.a[0] is l), l)   # put away while the others were worked out: nothing says it was first
                if s.it[j].n is l: s.it[j].n = x.n.a[1]
                else: s.subst(s.it[j].n, l, x.n.a[1])
                s.it[k+1].a = x.a
                del s.it[k]; s.rd.slots.pop(v, None); s.rd.alone.add(v); go = True; break   # the compiler's own is no part of an object
        s.index(); s.count()
    # statements ------------------------------------------------------------
    def targeted(s): return {y.t for y in s.it if y.t is not None}
    def parse(s, lo, hi, brk, cont, lim=None):
        out = []; k = lo; lim = lim or {}
        endA = s.it[hi].a if hi < len(s.it) else s.rd.END
        while k < hi:
            x = s.it[k]
            if x.a in s.gotos or x.a in s.noloop: out.append(('label', x.a))
            # loops
            back = [q for q in range(k, hi) if s.it[q].t == x.a and s.it[q].k in 'JC' and q < lim.get(x.a, 1 << 30)] if x.a not in s.noloop else []
            if back and s.it[back[-1]].k == 'J' and x.a not in s.goodloop:   # a jump back that makes no loop: `again: ...; if (c) { ...; goto again; }`
                was = set(s.gotos); s.goodloop.add(x.a)
                try: r = s.parse(k, back[-1] + 1, brk, cont, lim)
                except Bail as e:
                    s.gotos = was; s.goodloop.discard(x.a)
                    if 'conditional jump out of its block' not in str(e): raise
                    s.noloop.add(x.a); continue
                s.gotos = was
            if back:
                q = back[-1]; y = s.it[q]; end = s.after(q)
                if y.k == 'J':
                    g = s.group(k, q) if x.k == 'C' else None
                    if not g and x.k == 'S':
                        old = s.comma; s.comma = 2; g = s.group(k, q); s.comma = old
                    while g and g[2] != end:
                        # the condition may be shorter than the longest run
                        g2 = s.group(k, g[0]); 
                        if not g2 or g2[0] == g[0]: g = None; break
                        g = g2
                    if g: body = s.parse(g[0]+1, q, end, x.a, {**lim, x.a: q}); out.append(('while', neg(g[1]), body))
                    else: body = s.parse(k, q, end, x.a, {**lim, x.a: q}); out.append(('while', None, body))
                    if y.a in s.gotos and y.a != x.a: body.append(('label', y.a))   # `goto next;` with the label at the end of the body
                    k = q + 1; continue
                g = q
                fixed = lambda z: z.n is not None and all(w.op == 'c' for w in z.n.a)   # `do { do { ... } while (0); } while (0)`
                while g > k and not (fixed(s.it[q]) and fixed(s.it[g-1])) and s.it[g-1].k == 'C' and s.it[g-1].t in (x.a, end) or g > k and not (fixed(s.it[q]) and fixed(s.it[g-1])) and s.it[g-1].k == 'C' and s.it[g-1].t in s.ix and g <= s.ix[s.it[g-1].t] <= q: g -= 1
                w = g   # `while (a && (t = f(), t < b))`: a value put away inside the condition
                while w > k and (s.it[w-1].k == 'S' and s.it[w-1].n.op == '=' and slot_of(s.it[w-1].n.a[0]) is not None or s.it[w-1].k == 'C' and s.it[w-1].t in (x.a, end)): w -= 1
                while w < g and s.it[w].k == 'S': w += 1
                L = []; pre = []
                for z in s.it[w:q+1]:
                    if z.k == 'S': pre.append(z); continue
                    L.append((pre[0].a if pre else z.a, N('comma', 0, [y.n for y in pre] + [z.n]) if pre else z.n, z.t)); pre = []
                c = s.reduce(L, end) if w < g and any(y.k == 'C' for y in s.it[w:g]) else None
                if c is not None: g = w
                else: c = s.reduce([(z.a, z.n, z.t) for z in s.it[g:q+1]], end)
                if c is None: raise Bail('do-while condition')
                body = s.parse(k, g, end, s.it[g].a, {**lim, x.a: q}); out.append(('do', body, c)); k = q + 1; continue
            if x.k == 'J' and x.t > x.a and k + 1 < hi and x.t in s.ix and k + 1 < s.ix[x.t] < hi:
                inc = s.it[k+1].a; bq = [q for q in range(s.ix[x.t], hi) if s.it[q].k == 'J' and s.it[q].t == inc]
                if bq and all(z.k == 'S' for z in s.it[k+1:s.ix[x.t]]):
                    q = bq[-1]; c = s.ix[x.t]; end = s.after(q); g = s.group(c, q) if s.it[c].k == 'C' else None
                    if not g and s.it[c].k == 'S':   # `for (; t = f(), g(t); )`: what the condition works out first
                        old = s.comma; s.comma = 2; g = s.group(c, q); s.comma = old
                    while g and g[2] != end:
                        g2 = s.group(c, g[0]); g = g2 if g2 and g2[0] < g[0] else None
                    incs = [z.n for z in s.it[k+1:c]]
                    body = s.parse(g[0]+1 if g else c, q, end, inc, lim)
                    if s.it[q].a in s.gotos: body.append(('label', s.it[q].a))
                    out.append(('for', neg(g[1]) if g else None, incs, body)); k = q + 1; continue
            if x.k == 'S':
                r = s.switch(k, hi, cont, lim) if x.n.op == '=' and slot_of(x.n.a[0]) is not None else None
                if r: out.append(r[0]); k = r[1]; continue
                out.append(('e', x.n)); k += 1; continue
            if x.k == 'B': out.append(('e', N('brk', 0, d=x.d))); k += 1; continue
            if x.k == 'R':
                if x.t is None and x.n is None: k += 1; continue
                if x.n is None and x.t == brk: out.append(('break',)); k += 1; continue
                out.append(('ret', x.n, x.d, x.t is None)); k += 1; continue
            if x.k == 'J':
                if x.t == brk: out.append(('break',))
                elif x.t == cont: out.append(('continue',))
                else:   # `goto L;` leaves two jumps to L
                    s.gotos.add(x.t); out.append(('goto', x.t))
                    if k + 1 < hi and s.it[k+1].k == 'J' and s.it[k+1].t == x.t and s.it[k+1].a not in s.targeted(): k += 1
                k += 1; continue
            if x.k == 'C':
                g = s.group(k, hi)
                if not g: raise Bail('condition')
                m, c, F = g
                while F > endA or F <= x.a or F not in s.ix and F != endA:
                    g = s.group(k, m) if m > k else None
                    if not g or g[0] >= m: break
                    m, c, F = g
                if F > endA or F <= x.a:
                    out.append(('if', c, [('break',)] if F == brk else [('continue',)] if F == cont else [('goto', F)], None)); 
                    if out[-1][2][0][0] == 'goto': s.gotos.add(F)
                    raise Bail('conditional jump out of its block', '%X -> %X' % (x.a + s.base, x.t + s.base))
                f = hi if F == endA else s.pos(F); l = s.it[f-1] if f - 1 > m else None
                if l is not None and l.k == 'R' and l.n is None and l.t is not None and f - 2 > m and s.it[f-2].k in 'RJ' and hi == len(s.it) and not any(y.t == l.a for y in s.it):   # return x; and the jump past the else
                    out.append(('if', neg(c), s.parse(m+1, f-1, brk, cont, lim), s.parse(f, hi, brk, cont, lim))); k = hi; continue
                if l is not None and l.k == 'J' and l.t > l.a and l.t != brk and l.t != cont and f - 2 > m and s.it[f-2].k == 'J' and s.it[f-2].t == l.t and l.a not in s.targeted() and not (f - 3 > m and s.it[f-3].k == 'J' and s.it[f-3].t == l.t and s.it[f-2].a not in s.targeted()) and l.t in s.ix:
                    out.append(('if', neg(c), s.parse(m+1, f, brk, cont, lim), None)); k = f; continue   # the goto's own two jumps, no else
                if l is not None and l.k == 'J' and l.t > l.a and l.t != brk and l.t != cont and (l.t <= endA) and (l.t == endA or l.t in s.ix):
                    e = hi if l.t == endA else s.ix[l.t]
                    out.append(('if', neg(c), s.parse(m+1, f-1, brk, cont, lim), s.parse(f, e, brk, cont, lim))); k = e; continue
                if l is not None and l.k == 'R' and l.n is None and l.t == s.rd.END == endA and f < hi and s.valued:
                    out.append(('if', neg(c), s.parse(m+1, f-1, brk, cont, lim), s.parse(f, hi, brk, cont, lim))); k = hi; continue
                out.append(('if', neg(c), s.parse(m+1, f, brk, cont, lim), None)); k = f; continue
            raise Bail('item ' + x.k)
        return out
    def casetree(s, k, hi, v):
        """labels far apart: `> n` leads to the upper half, `== n`, and the lower half (a table or more of the same) follows. (labels, default, unsigned, the item behind)"""
        def isv(n):
            while n.op in ('zx', 'sx'): n = n.a[0]
            return slot_of(n) == v
        M = {}; seen = set(); work = [(k + 1, 0)]; default = None; uns = False
        def setd(t):
            nonlocal default
            if default is None: default = t
            return default == t
        while work:
            d, base = work.pop(0); bound = None
            while True:
                if d >= hi or d in seen: return None
                y = s.it[d]; seen.add(d)
                if y.k == 'C' and y.n.op == 'cmp' and isv(y.n.a[0]) and y.n.a[1].op == 'c' and not y.n.d[1]:
                    c = y.n.a[1]; val = c.d - (1 << 8*c.sz) if c.d >> (8*c.sz-1) else c.d; cc = y.n.d[0]
                    if cc == '==': M[val + base] = y.t
                    elif cc in ('>', 'u>'):
                        z = s.it[d+1] if d + 1 < hi else None
                        if z is not None and z.k == 'C' and z.n.op == 'cmp' and isv(z.n.a[0]) and z.n.a[1].op == 'c' and z.n.a[1].d == c.d and z.n.d[0] == '==' and y.t in s.ix:
                            work.append((s.ix[y.t], base)); uns = uns or cc == 'u>'
                        elif cc == 'u>': bound = val; r = setd(y.t); 
                        else: return None
                        if bound is not None and not r: return None
                    else: return None
                    d += 1; continue
                if y.k == 'S' and y.n.op == '=' and slot_of(y.n.a[0]) == v and y.n.a[1].op in ('+', '-') and isv(y.n.a[1].a[0]) and y.n.a[1].a[1].op == 'c' and y.n.a[1].a[1].d:
                    w = y.n.a[1]; c = w.a[1].d if w.a[1].d < 1 << 31 else w.a[1].d - (1 << 32); base += c if w.op == '-' else -c; d += 1; continue
                if y.k == 'T' and y.d[0] == v and bound is not None:
                    for q in range(bound + 1):
                        j = s.img.read(y.d[2] + q, 1)[0] if y.d[2] else q; t = struct.unpack('<I', s.img.read(y.d[1] + 4*j, 4))[0]
                        if t != default or q in (0, bound): M[q + base] = t
                    break
                if y.k == 'J' or y.k == 'R' and y.n is None and y.t == s.rd.END:
                    if not setd(y.t): return None
                    break
                return None
        if default is None or len(M) < 3 or max(seen) - k != len(seen): return None
        return M, default, uns, max(seen) + 1
    def switch(s, k, hi, cont, lim):
        x = s.it[k]; v = slot_of(x.n.a[0]); d = k + 1; M = {}; first = False; default = None; base = 0; bound = None; ok = False; tg = set(); n = 0; uns = False; order = []
        if d >= hi: return None
        def isv(n):
            while n.op in ('zx', 'sx'): n = n.a[0]
            return slot_of(n) == v
        far = None; y, z = (s.it[d], s.it[d+1]) if d + 1 < hi else (None, None)
        if y is not None and y.k == z.k == 'C' and y.n.op == z.n.op == 'cmp' and y.n.d[0] in ('>', 'u>') and z.n.d[0] == '==' and isv(y.n.a[0]) and isv(z.n.a[0]) and y.n.a[1].op == z.n.a[1].op == 'c' and y.n.a[1].d == z.n.a[1].d: far = s.casetree(k, hi, v)
        if far: M, default, uns, d = far; ok = True; n = len(M)
        while d < hi and not far:
            y = s.it[d]
            if y.a in tg:
                if default is None and n >= 2 and y.a in M.values(): default = y.a; ok = True
                break
            if y.k == 'C' and y.n.op == 'cmp' and isv(y.n.a[0]) and y.n.a[1].op == 'c' and not y.n.d[1]:
                c = y.n.a[1]; val = c.d - (1 << 8*c.sz) if c.d >> (8*c.sz-1) and c.sz > 1 else c.d; cc = y.n.d[0]
                if cc == '==': order.append(val + base); M[val + base] = y.t; tg.add(y.t); n += 1
                elif cc == 'u>': bound = val; default = y.t; tg.add(y.t); ok = True
                elif cc in ('>', '<', '>=', '<='): pass
                else: return None
                d += 1; continue
            if y.k == 'S' and y.n.op == '=' and slot_of(y.n.a[0]) == v and y.n.a[1].op in ('+', '-') and isv(y.n.a[1].a[0]) and y.n.a[1].a[1].op == 'c' and y.n.a[1].a[1].d:
                w = y.n.a[1]; c = w.a[1].d if w.a[1].d < 1 << 31 else w.a[1].d - (1 << 32); base += c if w.op == '-' else -c; d += 1; continue
            if y.k == 'T' and y.d[0] == v and bound is not None:
                dl = []
                for q in range(bound + 1):
                    j = s.img.read(y.d[2] + q, 1)[0] if y.d[2] else q
                    t = struct.unpack('<I', s.img.read(y.d[1] + 4*j, 4))[0]
                    if t != default: M[q + base] = t; tg.add(t)
                    else: dl.append(q)
                few = len(M) < 6
                for q in dl:   # labels that share the default: the table shows them
                    if few or q in (0, bound): M[q + base] = default
                d += 1; ok = True; n += 1; uns = y.d[3]; break
            if y.k == 'R' and y.n is None and n and y.t == s.rd.END:
                default = y.t if default is None else default; tg.add(y.t); d += 1; ok = True
                while d < hi and s.it[d].k == 'R' and s.it[d].n is None and s.it[d].t == y.t and s.it[d].a not in s.targeted(): first += 1; d += 1
                break
            if y.k == 'J' and n: 
                default = y.t if default is None else default; tg.add(y.t); d += 1; ok = True
                while d < hi and s.it[d].k == 'J' and s.it[d].t == y.t and s.it[d].a not in s.targeted(): first += 1; d += 1   # `case 0: break;` in front: not compared with, but its jump is there
                if d < hi and s.it[d].k == 'C' and isv(s.it[d].n.a[0]) and s.it[d].a not in M.values(): continue
                break
            return None
        if not ok or default is None: return None
        if len(s.loads.get(v, [])) == 0: return None
        if order != sorted(order) and base == 0 and [o for o in order if o >= 0] == order[:sum(o >= 0 for o in order)] and order == sorted(order, key=lambda o: o & ((1 << 64) - 1)): uns = True
        T = sorted(set(M.values()) | {default}); endA = s.it[hi].a if hi < len(s.it) else s.rd.END; top = T[-1]
        if d < hi and s.it[d].a != T[0]: return None
        if n == 1 and bound is None and not far and default > endA and default != s.rd.END and not first: return None   # `if (n != 0) break;`: a switch ends where its block does
        js = [z.t for z in s.it[d:hi] if z.k == 'J' and z.t > z.a and z.t >= top and z.a < max(top, z.a)]
        cand = [z.t for z in s.it[d:hi] if (z.k == 'J' or z.k == 'R' and z.t == s.rd.END == endA) and z.t >= top and z.a >= T[0] and z.a < top]
        L = max(set(cand), key=cand.count) if cand else default if default == top else None
        if L is None:
            cand = [z.t for z in s.it[d:hi] if z.k == 'J' and z.t > top]
            L = cand[0] if cand else endA
        if not cand and default == top and any(z.k == 'R' and z.n is None and z.t == s.rd.END for z in s.it[d:hi]) and endA == s.rd.END: L = s.rd.END
        if order and bound is None and L == default == top and default in M.values():   # `case 0: default: return x;`: a label that only leaves would not be compared with
            q = s.pos(top); tg_ = s.targeted()
            while q < hi and s.it[q].k not in 'RJ': q += 1
            while q + 1 < hi and s.it[q+1].k in 'RJ' and s.it[q+1].n is None and s.it[q+1].a not in tg_: q += 1
            if q < hi: L = s.after(q)
        if first: L = default   # its break goes where no case leads
        if L in (s.rd.END, endA) and default == top != L and any(z.k == 'J' and z.t == top and z.a >= T[0] for z in s.it[d:s.pos(top)]): L = top   # most cases return; those that break go to what follows, which is also where no case goes
        if L in (s.rd.END, endA) and len(set(cand) - {L}) == 1 and top < min(set(cand) - {L}) < L and s.rd.END == L: L = min(set(cand) - {L})   # a jump into the last case's body: there the switch has ended
        if L > endA:   # the jumps that leave a block around it are no `break`
            cand = [t for t in cand if t <= endA]
            if endA in cand: L = endA
            elif default == top: L = default
            elif cand: L = max(set(cand), key=cand.count)
            else: L = endA
        e = hi if L == endA else s.pos(L); cases = []; T = [t for t in T if t != L]
        for q, t in enumerate(T):
            a = s.pos(t); b = s.pos(T[q+1]) if q + 1 < len(T) else e
            labs = sorted(c for c in M if M[c] == t); cases.append((labs, t == default, s.parse(a, b, L, cont, lim)))
        extra = sorted(c for c in M if M[c] == L)
        for z in [z for z in range(1 << 16) if z not in M][:int(first)][::-1]: cases.insert(0, ([z], False, [('break',)]))
        return ('switch', x.n.a[1], cases, v, extra, x.n.a[0].sz, uns), e
    nofold = frozenset()
    def run(s):
        s.noloop = set(); s.goodloop = set()
        s.nofold = set(); s.inside = set()
        if len(s.it) > 2 and s.it[-1].k == 'R' and s.it[-1].t is None and s.it[-1].n is not None and s.it[-1].n.op == 'c' and s.it[-1].n.d == 0 and s.it[-2].k == 'S' and s.it[-2].n.op == 'do' and s.it[-2].n.a[0].op == 'call' and s.it[-2].n.a[0].a[0].op == 'fn' and s.it[-2].n.a[0].a[0].d in s.rd.P.wassert and any(x.k == 'R' and x.t is not None for x in s.it):
            s.it[-2].n.d = 'zero'; s.it[-2].e = s.it[-1].e; del s.it[-1]   # assert() of a C file: `x || (_wassert(...), 0)`
        s.sse(); s.firstgoto(); s.guards(); s.index(); s.throws()
        s.zeros(); s.ilists(); s.listloops(); s.byvals()
        s.ilists()   # again: elements made from objects passed by value
        s.fresh(); s.temps()
        if s.opt.get('rets', 1): s.rets()
        s.zeros()
        if s.opt.get('odd', 1): s.odd()
        s.valcopies(); s.byvals(); s.nested(); s.aggs(); s.vectors(); s.bases()
        s.statics(); s.ends(); s.asserts()
        if s.opt.get('flagged', 1): s.flagged()
        if s.opt.get('objects', 1): s.returned(); s.objects(); s.returned()
        if s.madein: s.whole()
        s.ternaries(); s.reassert()
        if s.inside: s.folds('inside')
        s.force = set(); s.folds('callee')
        s.count()
        for x in s.it:   # `new T[n]` and `delete[] p` keep the pointer in a slot of their own
            v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' else None
            if v is not None and any(z.op == 'many' for z in x.n.a[1].a[1:]) and x.n.a[1].op == 'call': s.force.add(v)
            for z in walk(x.n) if x.n is not None else ():
                if z.op == 'call' and z.a[0].op == 'fn' and z.a[0].d == DELETE_ARRAY and len(z.a) == 2 and slot_of(z.a[1]) is not None: s.force.add(slot_of(z.a[1]))
            for z in walk(x.n) if x.n is not None else ():   # `f(a, &g()->first)` with a call in a: the address was put away before it, which the compiler does by itself
                if z.op != 'call': continue
                for w in z.a[1:]:
                    v = slot_of(w.a[0]) if w.op == 'first' else None
                    if v is not None and not any(slot_of(it.n.a[1].a[0] if it.n.a[1].op == 'first' else it.n.a[1]) is not None for it in s.it if it.k == 'S' and it.n.op == '=' and slot_of(it.n.a[0]) == v) and v not in s.addrs and len(s.loads.get(v, [])) == len(s.stores.get(v, [])) == 1 and any(u.op == 'call' and u.q < w.a[0].q for y in z.a[1:] if y is not w for u in walk(y)): s.force.add(v)
        if s.force: s.folds('force')
        if s.rd.held: s.chains(); s.force = set(s.rd.held); s.folds('force')
        s.early(); s.count()
        for again in range(4):   # several of them: the next one shows once the last is in its place
            had = len(s.rd.spill)
            for k in range(len(s.it) - 1):   # `f(a, b ? c : d)`: a is put away while the other is chosen, which a variable of its own would be once more
                x, y = s.it[k], s.it[k+1]; v = slot_of(x.n.a[0]) if x.k == 'S' and x.n.op == '=' else None
                if v is None or y.n is None or v in s.addrs or len(s.loads.get(v, [])) != 1 or len(s.stores.get(v, [])) != 1: continue
                if any(z.op == 'call' and any(w is s.loads[v][0] and any(u.op in ('?', 'b2i') for q in z.a[1:i] for u in walk(q)) for i, w in enumerate(z.a) if i) for z in walk(y.n)): s.rd.spill.add(x.e)
            if s.rd.spill: s.folds('spill'); s.ternaries()
            if len(s.rd.spill) == had: break
        if s.rd.twice and s.opt.get('twice', 1): s.folds('twice')
        if s.opt.get('beforecall', 1) and s.beforecall(): s.folds('callee')
        s.virtuals()
        if s.opt.get('only'): s.force = set(s.opt['only']); s.folds('only'); s.ternaries()
        s.count(); s.rd.foldable = sorted(v for v in s.stores if v not in s.addrs and len(s.stores[v]) == len(s.loads.get(v, [])) == 1 and v < s.rd.pb)
        if s.opt.get('fold'): s.folds(s.opt['fold']); s.ternaries()
        s.byvals()   # once more: what stood between is in its place now
        s.sides()
        s.count(); s.valued = any(x.k == 'R' and x.n is not None and x.t in (s.rd.END, None) and x.n.op != 'call' for x in s.it)
        n = len(s.it)
        try: r = s.parse(0, n, None, None)
        except Bail as e:
            if 'out of its block' not in str(e) and 'condition' not in str(e): raise
            s.inner(); n = len(s.it); s.comma = 1; s.gotos = set(); r = s.parse(0, n, None, None)
        if s.gotos: s.index(); g = set(s.gotos); r = s.parse(0, n, None, None)
        return r
