"""Writing: statements -> C++ with types worked out from use."""
import re, collections
import frame
from front import N, Bail, const, sval
from flow import walk, slot_of, neg, DELETE_ARRAY
INT = {1: 'unsigned char', 2: 'unsigned short', 4: 'int', 8: 'long long', 16: '__m128'}
SG = {1: 'char', 2: 'short', 4: 'int', 8: 'long long'}; US = {1: 'unsigned char', 2: 'unsigned short', 4: 'unsigned int', 8: 'unsigned long long'}
SIZE = {'E8':1,'__m128':16,'char':1,'signed char':1,'unsigned char':1,'bool':1,'short':2,'unsigned short':2,'int':4,'unsigned int':4,'float':4,'long':4,'unsigned long':4,'double':8,'long long':8,'unsigned long long':8,'__int64':8,'unsigned __int64':8,'wchar_t':2}
isp = lambda t: t.endswith(('*', '*!')) or '(*)' in t
def tsize(t): return 8 if isp(t) or t.endswith('&') else SIZE.get(t.replace('const ', '').replace(' const', '').strip())
unsig = lambda t: t.startswith('unsigned') or t == 'bool' or isp(t)
ESC = {'\\': '\\\\', '\0': '\\0', '"': '\\"', '\n': '\\n', '\r': '\\r', '\t': '\\t'}

def raise_(m): raise Bail(m)
def slotted(a):
    """the variable a plain member access goes through"""
    a = a.a[0] if a.op == 'at' and len(a.a) == 1 else a
    return a if a.op == 'ld' and a.sz == 8 and a.a[0].op == 'sl' else None
class Again(Exception): pass
SPENT = {}
class Ev:
    """what is known about one variable, member or global"""
    def __init__(s, sz): s.sz = sz; s.s = s.u = s.p = s.f = s.b = s.e = 0; s.st = None; s.fix = None; s.arr = 0; s.el = None; s.ix = 0; s.diff = None; s.nof = False; s.nb = False; s.sizes = collections.Counter()
    def type(s):
        if s.fix: return s.fix
        if s.f and not s.nof and not (s.sz == 8 and s.st is not None): return 'float' if s.sz == 4 else 'double'
        if s.sz == 1 and s.b and not s.nb and not s.e and not s.s: return 'bool'
        if s.sz == 1: return 'E8' if s.e else 'char' if s.s > s.u else 'unsigned char'
        if s.sz == 2: return 'short' if s.s > s.u else 'unsigned short'
        if s.sz == 4: return 'unsigned int' if s.u > s.s else 'int'
        if s.sz == 16: return '__m128'
        if s.sz == 8:
            if s.ix: return 'long long' if s.s and s.s >= s.u else 'unsigned long long'
            if s.p: return (s.st.name + '*') if s.st and s.st.used else 'void*'
            return 'long long' if s.s and s.s >= s.u else 'unsigned long long' if s.u else 'void*'
        return None

class St:
    def __init__(s, name): s.name = name; s.m = {}; s.used = False; s.size = 0; s.arr = {}
class Writer:
    def __init__(s, rd, tree, info, opt):
        s.rd, s.tree, s.info, s.opt = rd, tree, info, opt; s.B = rd.P.BASE; s.V = {}; s.S = {}; s.whole_ = set(); s.G = {}; s.aggt = {}; s.decl = {}; s.classes = {}; s.incl = set(); s.sized = set(); s.items_ = set(); s.structs = []; s.self = '%09X' % (rd.rva + s.B); s.rets = []; s.E8 = False; s.locals = {}; s.blobs = set(); s.members = {}; s.boxes = {}; s.boxof = {}; s.boxin = {}; s.empties = False; s.temp = False; s.failtext = s.verify = False; s.ctor = None; s.first = rd.items is not None and any(it.n is not None and it.n.op == 'zero' and it.n.d == 'member' for it in rd.items) and all(it.n is not None and it.n.op == 'ld' and it.n.a[0].op == 'sl' and it.n.a[0].d == rd.pb for it in rd.items if it.k == 'R' and (it.n is not None or it.t is None)); s.argsite = None; s.capture = False; s.values = set(); s.lines = []; s.statics = {}; s.sclass = {}; s.incmp = False; s.cpp17 = opt.get('std17') or rd.cpp17; s.assertmsg = {}
        s.tab = {}; s.tabat = {}; s.tabskip = set(); s.txt = {}
        s.txtt = {}   # the type of a plain array with its values, char for a text
        s.ptrarr = set()
        s.notab = set(); s.hint_ = None
        s.hand = opt.get('hand', 1) and s.handback(tree)
        for _ in range(3):
            if opt.get('table', 1): s.tables(tree)
            s.layout(); bad = s.instruct(); s.notab |= bad
            if not bad: break
            s.tab = {}; s.tabat = {}; s.tabskip = set(); s.txt = {}
    def handback(s, tree):
        """`return { a, b };` of a class: built where the caller wants it, a before b, and its address handed back. A call would work out b first"""
        L = []; me = lambda x: x.op == 'ld' and x.sz == 8 and x.a[0].op == 'sl' and x.a[0].d == s.rd.pb; braces = False
        def rec(T):
            for i, st in enumerate(T):
                if st[0] == 'ret' and st[1] is not None:
                    c = T[i-1][1].a[0] if i and T[i-1][0] == 'e' and T[i-1][1].op == 'do' else None
                    if not me(st[1]) or c is None or c.op != 'call' or c.a[0].op != 'fn' or c.d or len(c.a) < 3 or not me(c.a[1]): return False
                    L.append((T, i, c))
                for x in st[1:]:
                    if isinstance(x, list) and x and isinstance(x[0], tuple) and not all(rec(y) for y in ([x] if isinstance(x[0][0], str) else [c[2] for c in x])): return False
            return True
        if not rec(tree) or not L or sum(1 for x in s.rd.items if x.n is not None for w in walk(x.n) if w.op == 'sl' and w.d == s.rd.pb) != 2 * len(L): return False
        ltr = lambda c: (lambda q: len(q) > 1 and q == sorted(q))([min(z.q for z in walk(w)) for w in c.a[2:] if w.op not in ('c', 'fc', 'ao')])
        if not any(ltr(c) for T, i, c in L): return False
        for T, i, c in sorted(L, key=lambda x: -x[1]): T[i-1:i+1] = [('hand', c, ltr(c))]
        s.handf = {c.a[0].d for T, i, c in L}; return True
    def instruct(s):
        """tables that stand among the guarded structs, where no array of its own does: they are members of one"""
        L = getattr(s, 'groups', None) or []
        return {o for q, (o, g) in enumerate(L) if g == 1 and (o in s.tab or o in s.txt and tsize(s.txtt.get(o, 'char')) > 2) and any(h == 1 and p not in s.tab and p not in s.txt for p, h in L[q+1:])}
    def handed(s, o):
        """how large the object there is to the functions that get its address"""
        if s.hint_ is None: s.hint_ = s.hints(s.rd) if s.opt.get('sizes', 1) else {}
        return s.hint_.get(o, 0)
    # local arrays of structs with an initializer -----------------------------
    def tables(s, T):
        """consecutive stores that fill equal elements, of which only the start is used elsewhere: `Field aFields[] = { {...}, ... };`"""
        if isinstance(T, (list, tuple)):
            for x in T:
                if isinstance(x, (list, tuple)): s.tables(x)
        if not isinstance(T, list): return
        U = s.rd.all; only = lambda o: all(h == 'store' for _, h in U.get(o, ()))
        def target(st):
            if not isinstance(st, tuple) or st[0] != 'e' or st[1].op != '=': return None
            l = st[1].a[0]; return (l.a[0].d, l.sz, l.d == 'f') if l.op == 'ld' and l.a[0].op == 'sl' and l.a[0].d < s.rd.pb else None
        k = 0
        while k < len(T):
            s.textinit(T, k); a = target(T[k])
            if a is not None and any(o <= a[0] < o + z for o, z in s.rd.big.items()): k += 1; continue   # filled with zeroes as a whole: a struct, set member by member
            q = s.scalars(T, k, a, only, U, target)
            if q: k = q; continue
            if a is None or a[0] % 8 or only(a[0]) or any(h in ('load',) for _, h in U.get(a[0], ())): k += 1; continue
            R = [a]; j = k + 1
            while j < len(T):
                b = target(T[j])
                if b is None or b[0] < R[-1][0] + R[-1][1] or b[0] - R[-1][0] - R[-1][1] >= 8 or not only(b[0]) or len(U.get(b[0], ())) != 1: break
                R.append(b); j += 1
            if len(R) > 2 and a[0] not in s.notab and all(b[0] == a[0] + i * a[1] and b[1:] == a[1:] for i, b in enumerate(R)) and all(x[1].a[1].op in ('c', 'fc') for x in T[k:k + len(R)]) and (len(R) * a[1] >= 8 or s.rd.cookie is not None) and not any(z == a[1] for z, _ in U.get(a[0] + len(R) * a[1], ())):   # `unsigned char aBytes[8] = { 137, 80, ... };`
                t = {1: 'unsigned char', 2: 'unsigned short', 4: 'float' if a[2] else 'int', 8: 'double' if a[2] else 'long long'}[a[1]]
                s.txt[a[0]] = (len(R) * a[1], '{ %s }' % ', '.join(s.ex(x[1].a[1], t, 1) for x in T[k:k + len(R)])); s.txtt[a[0]] = t; s.tabat[id(T[k][1])] = a[0]; s.tabskip |= {id(x[1]) for x in T[k + 1:k + len(R)]}; k += len(R); continue
            O = [(o - a[0], z, f) for o, z, f in R]; best = None
            for P in range(8, 260, 4):
                F = [x for x in O if x[0] < P]; n = len(O) // len(F)
                if n < 2 or len(F) == len(O): continue
                if len(F) < 2 or max(x[1] for x in F) == 8 and P % 8: continue
                m = 0
                while m < n and O[m*len(F):(m+1)*len(F)] == [(o + m*P, z, f) for o, z, f in F]: m += 1
                if m >= 2 and (m == n and len(F) * n == len(O) or m * P >= 64): best = (P, m, F); break
            if best is None: k += 1; continue
            if a[0] in s.notab or s.handed(a[0]) > best[0] * best[1] + 7: k += 1; continue   # a larger struct, of which these are the first members
            P, m, F = best; N_ = T[k:k + m*len(F)]; s.tab[a[0]] = (P, m, F, [x[1].a[1] for x in N_]); s.tabat[id(N_[0][1])] = a[0]; s.tabskip |= {id(x[1]) for x in N_[1:]}; k += len(N_)
    def scalars(s, T, k, a, only, U, target):
        """`int aChances[] = { 0, 50, 20 };`: equal elements side by side, of which only the first is used elsewhere, by its address or with an index"""
        if a is None or id(T[k][1]) in s.tabat or only(a[0]) or any(h == 'load' for _, h in U.get(a[0], ())): return None
        o, z, f = a; j = k + 1
        while j < len(T):
            b = target(T[j])
            if b is None or b != (o + z*(j - k), z, f) or not only(b[0]) or len(U.get(b[0], ())) != 1: break
            j += 1
        m = j - k; V = [T[i][1].a[1] for i in range(k, j)]; tail = 0
        if j < len(T) and target(T[j]) and target(T[j])[0] == o + z*m and only(o + z*m): return None   # the next member of a struct
        if j < len(T) and isinstance(T[j], tuple) and T[j][0] == 'e' and T[j][1].op == 'zero' and T[j][1].a[2].op == 'c' and T[j][1].a[0].op == 'ao' and T[j][1].a[0].a[0].op == 'sl' and T[j][1].a[0].a[0].d == o + z*m and T[j][1].a[2].d % z == 0 and not U.get(o + z*m + z, ()): tail = T[j][1].a[2].d // z
        if m < 3 and not (m == 2 and not tail and any(h != 'store' and h != 'lea' for _, h in U.get(o, ()))) and not (tail and m >= 1 and not (m == 1 and z == 1)): return None
        if o in s.notab: return None
        s.tab[o] = (z, m + tail, [(0, z, f)], V); s.tabat[id(T[k][1])] = o; s.tabskip |= {id(T[i][1]) for i in range(k + 1, j + (1 if tail else 0))}
        return j + (1 if tail else 0)
    def textinit(s, T, k):
        """`char szName[8] = "";`: a text copied in pieces from the program's constants, and the rest zeroed"""
        at = g = None; q = k; n = 0; full = False
        while q < len(T) and isinstance(T[q], tuple) and T[q][0] == 'e' and not full:
            x = T[q][1]
            if x.op in ('=', 'copy') and x.a[0].op == ('ld' if x.op == '=' else 'ao') and x.a[0].a[0].op == 'sl' and x.a[1].op == ('ld' if x.op == '=' else 'ao') and x.a[1].a[0].op == 'g' and (x.op == '=' or x.a[2].op == 'c'):
                z = x.a[0].sz if x.op == '=' else x.a[2].d; o, r = x.a[0].a[0].d, x.a[1].a[0].d
                if at is None: at, g = o, r
                if o != at + n or r != g + n or o >= s.rd.pb: break
                n += z; q += 1
            elif n and x.op == 'zero' and x.a[2].op == 'c' and x.a[1].op == 'c' and x.a[1].d == 0 and x.a[0].op == 'ao' and x.a[0].a[0].op == 'sl' and x.a[0].a[0].d == at + n: n += x.a[2].d; full = True; q += 1
            else: break
        if not n or not full and q - k < 2 and (n < 4 or s.info['what'](g + s.B)[0] != 'str'): return
        Z = T[q-1][1].a[2].d if full else 0; b = s.rd.img.read(g, n - Z)
        if b[-1:] != b'\0' or 0 in b[:-1] or not all(32 <= y < 127 or y in (9, 10, 13) for y in b[:-1]): return
        s.txt[at] = (n, '"%s"' % ''.join(ESC.get(ch, ch) for ch in b[:-1].decode('ascii'))); s.tabat[id(T[k][1])] = at; s.tabskip |= {id(T[y][1]) for y in range(k + 1, q)}
    BIN = [(0, 8), (8, 4), (12, 4), (16, 8), (24, 8)]
    def tabtype(s, o):
        P, m, F, V = s.tab[o]; shape = [f[:2] for f in F]
        if len(F) == 1: r, z, f = F[0]; t = ('float' if z == 4 else 'double') if f else 'void*' if z == 8 and any(s.ptrish(x) or x.op in ('ao', 'g') for x in V) else INT[z] if z != 8 else 'long long'; return t, [''], [t]
        if shape == s.BIN and all(V[i].op in ('g', 'str', 'ao', 's') or True for i in range(0, len(V), 5)): return 'BinField', ['szName', 'nType', 'nLength', 'nOffset', 'pLink'], ['const char*', 'int', 'int', 'long long', 'void*']
        T = []; N = []
        for q, (r, z, f) in enumerate(F):
            c = V[q::len(F)]; T.append(('float' if z == 4 else 'double') if f else 'void*' if z == 8 and any(s.ptrish(x) or x.op in ('ao', 'g') for x in c) else INT[z] if z != 8 else 'long long'); N.append(('p' if isp(T[-1]) else 'f' if f else 'n') + '%02X' % r)
        return 'Entry%d_%s' % (P, '_'.join('%d%s' % (z, 'f' if f else 'p' if isp(x) else '') for (r, z, f), x in zip(F, T))), N, T
    def table(s, o):
        P, m, F, V = s.tab[o]; n, N, T = s.tabtype(o); L = ['struct %s' % n, '{']; at = 0
        if len(F) == 1:
            key = ('v', o); s.ev(key, 8); s.arrt[key] = n
            return key, '{ %s }' % ', '.join(s.ex(x, n, 2) if not (x.op == 'c' and x.d == 0 and isp(n)) else 'nullptr' for x in V)
        for (r, z, f), a, b in zip(F, N, T):
            L.append('    %s %s;' % (b, a))
        s.boxes[n] = L + ['};']; key = ('v', o); s.ev(key, 8); s.arrt[key] = n; r = []
        for q in range(m): r.append('{%s}' % ', '.join(s.ex(x, t, 2) if not (x.op == 'c' and x.d == 0 and isp(t)) else 'nullptr' for x, t in zip(V[q*len(F):(q+1)*len(F)], T)))
        return key, '\n    {\n        %s\n    }' % ',\n        '.join(r)
    # storage ---------------------------------------------------------------
    def hints(s, rd):
        """how large the objects are whose address goes to a function: the size most verified sources used there"""
        C = {}; s.sure = {}
        for it in rd.items:
            for n in walk(it.n) if it.n is not None else ():
                if n.op != 'call' or n.a[0].op != 'fn': continue
                T = s.info['sizes'](n.a[0].d)
                try: P = s.info['proto'](n.a[0].d)[2] or ()
                except Bail: P = ()
                for q, x in enumerate(n.a[1:]):
                    while x.op in ('first', 'tmp') and x.a: x = x.a[0]
                    m = re.fullmatch(r'([\w ]+?)\s*\(&\)\[(\w+)\]', P[q]) if q < len(P) else None   # `char(&)[10]` says it all
                    if m and x.op == 'ao' and x.a[0].op == 'sl' and tsize(m[1]): C.setdefault(x.a[0].d, collections.Counter())[int(m[2], 0) * tsize(m[1])] += 100
                    y = n.a[q+2] if q + 2 < len(n.a) else None   # sprintf_s(buffer, 10, ...)
                    if x.op == 'ao' and x.a[0].op == 'sl' and y is not None and y.op == 'c' and 4 < y.d <= 4096 and re.search(r'(?i)printf|str[a-z]*cpy|str[a-z]*cat|format|copy', s.info['proto'](n.a[0].d)[0] or ''): s.sure[x.a[0].d] = y.d
                    if x.op == 'ao' and x.a[0].op == 'sl' and str(q) in T:
                        t = T[str(q)]; k = sum(t.values()); c = C.setdefault(x.a[0].d, collections.Counter())
                        for z, w in t.items(): c[int(z)] += w / k
        return {o: c.most_common(1)[0][0] for o, c in C.items()}
    def layout(s):
        """the objects in the frame; where the first reading isn't exact, one more: what is written and never read belongs to the object below it, whose address went to a call"""
        s.dead_ = int(s.opt.get('deadf', 0)); s.deads = set(); s.exactly = None; s.layout_()
        if s.dead_: return
        if s.exactly == 0 or not s.opt.get('dead', 1) or not s.deads: return
        old = s.exactly; keep = {k: (dict(v) if isinstance(v, dict) else set(v) if isinstance(v, set) else v) for k, v in s.__dict__.items() if k in ('obj', 'guarded', 'al16', 'al8', 'exactly', 'laid', 'names', 'pst')}
        for d in (2, 1):
            s.dead_ = d; s.layout_()
            if s.exactly == 0 or old is not None and s.exactly is not None and s.exactly < old and s.exactly <= old // 2: return
        s.__dict__.update(keep)
    def writeonly(s, S):
        """the slots that are written, by themselves or by a copy, and never read or handed on"""
        W = collections.Counter(); T = collections.Counter()
        for it in s.rd.items:
            if it.n is None: continue
            for x in walk(it.n):
                if x.op == 'sl': T[x.d] += 1
                if x.op == '=' and x.a[0].op == 'ld' and x.a[0].a[0].op == 'sl': W[x.a[0].a[0].d] += 1
                if x.op in ('copy', 'zero') and x.a[0].op == 'ao' and x.a[0].a[0].op == 'sl': W[x.a[0].a[0].d] += 1
        return {x.o for x in S if W[x.o] and W[x.o] == T[x.o] and not x.step}
    def layout_(s):
        rd = s.rd; use = {}
        pb = rd.pb; big = {}; pu = {}
        s.copied = set()
        def scan(n):
            for x in walk(n):
                if x.op in ('byval', 'obj'): use.setdefault(x.d, set()).add(0)
                if x.op in ('zero', 'copy') and x.a[2].op == 'c':
                    s.copied |= {q.a[0].d for q in x.a[:2] if x.op == 'copy' and q.op == 'ao' and q.a[0].op == 'sl'}
                    for q in x.a[:2] if x.op == 'copy' else x.a[:1]:
                        if q.op == 'ao' and q.a[0].op == 'sl':big[q.a[0].d] = max(big.get(q.a[0].d, 0), x.a[2].d)
                if x.op == 'ld' and x.a[0].op == 'sl': use.setdefault(x.a[0].d, set()).add(x.sz)
                if x.op in ('ld', 'ao', 'at') and x.a[0].op == 'sl' and x.a[0].d >= pb: pu.setdefault((x.a[0].d - pb) // 8, set()).add(((x.a[0].d - pb) % 8, x.sz if x.op == 'ld' else 0))
                if x.op == 'ao' and x.a[0].op == 'sl': use.setdefault(x.a[0].d, set()).add(0)
                if x.op == 'at' and x.a[0].op == 'sl': use.setdefault(x.a[0].d, set()).add(-x.d[0] if len(x.a) > 1 else 0)
        for it in s.rd.items:
            if it.n is not None: scan(it.n)
            if it.k == 'T': use.setdefault(it.d[0], set()).add(4)
        # a parameter of 8 bytes used in parts is a small struct passed by value
        s.pst = {q for q, u in pu.items() if rd.params.get(q) == (8, False) and not rd.var and (0, 8) not in u and all(0 < z < 8 for o, z in u) and any(o for o, z in u)}
        loc = sorted(o for o in use if o < pb); top = rd.cookie if rd.cookie is not None else rd.fr - rd.fr % 16
        # objects lie smallest first: 1, 2, 4, 8 bytes, then structs. A small slot behind bigger ones is part of a struct.
        for o_, n_ in (s.opt.get('whole') or {}).items(): rd.big[o_] = n_; rd.alone -= {q for q in rd.alone if o_ < q < o_ + n_}   # known from outside: one object of n bytes stands there
        s.whole_ = {it.n.a[0].a[0].d for it in rd.items if it.k == 'S' and it.n is not None and it.n.op == '=' and it.n.a[0].op == 'ld' and it.n.a[0].a[0].op == 'sl' and it.n.a[1].op == 'c' and it.n.a[0].sz in (4, 8)}   # a float's 0 comes by way of xmm0: these hold whole numbers, whatever else goes in
        s.obj = {}; pad = int(s.opt.get('pad', 0)); L = []; end = top - pad; s.guarded = None
        if s.opt.get('frame', 1):
            S = [frame.Slot(o, max([z for z, _ in rd.all.get(o, ())] + [0]), max(len(rd.all.get(o, ())), 1), any(h == 'lea' for _, h in rd.all.get(o, ())), max(rd.big.get(o, 0), big.get(o, 0)), rd.step.get(o, 0)) for o in sorted(set(rd.all) | set(loc)) if o < min(pb, top)]
            sw = getattr(rd, 'swsm', ()); S = [x._replace(z=4) if x.o in sw and 0 < x.z < 4 and not x.addr and min([y.o for y in S if y.o > x.o] + [top]) - x.o >= 4 else x for x in S]   # what a switch goes by takes four bytes, though only its byte is stored
            for o, (P, m, F, _) in s.tab.items():
                I = [x for x in S if o <= x.o < o + P*m]; S = sorted([x for x in S if x not in I] + [frame.Slot(o, 0, sum(x.uses for x in I), True, P*m, 0)])
            for o, (n_, _) in s.txt.items():
                I = [x for x in S if o <= x.o < o + n_]; S = sorted([x for x in S if x not in I] + [frame.Slot(o, 0, sum(x.uses for x in I), True, n_, 1)])
            one = {it.n.a[0].a[0].d for it in rd.items if it.n is not None and it.n.op == '=' and it.n.a[0].sz == 16 and it.n.a[0].a[0].op == 'sl' and it.n.a[1].op == 'call'} | rd.alone; one = {'alone': one} if one else {}   # a call's __m128 goes straight into a variable, into a member by way of a temporary
            if rd.inner: one['inner'] = rd.inner
            if not s.opt.get('al16', 1): one['al16'] = False
            fr_ = {x.d for it in rd.items if it.n is not None for x in walk(it.n) if x.op in ('objp', 'byval', 'obj', 'temp', 'tmp') and isinstance(x.d, int)} | rd.free
            if fr_: one['free'] = fr_
            if rd.plain and rd.cookie is not None and s.opt.get('plain', 1): one['plain'] = rd.plain
            q = 0
            while q < len(S):   # members of the elements of one array, each reached with the same index
                x = S[q]; j = q + 1
                if x.step >= 8 and x.o not in s.tab and x.o not in s.txt:
                    while j < len(S) and S[j].step == x.step and S[j].o - x.o < x.step: j += 1
                    if j > q + 1 and any(y.o - x.o >= 8 for y in S[q+1:j]): S[q:j] = [frame.Slot(x.o, 0, sum(y.uses for y in S[q:j]), True, 0, x.step)]
                q += 1
            s.deads = s.writeonly(S); s.eaten = {}
            if s.dead_:
                Q = []; k = 0
                while k < len(S):
                    x = S[k]; j = k + 1; last = k; end = x.o + max(x.z, x.big, 1)
                    if x.addr and not x.step and x.o not in s.deads and x.o not in s.tab and x.o not in s.txt or s.dead_ == 2 and x.z and x.o in s.deads and x.o not in s.tab and k + 1 < len(S) and S[k+1].o in s.deads:
                        while j < len(S) and S[j].o - end < 8 and S[j].o not in rd.alone and S[j].o not in s.tab and S[j].o not in s.txt and not S[j].step and (S[j].o in s.deads or s.dead_ == 2 and not S[j].addr):
                            end = max(end, S[j].o + max(S[j].z, S[j].big, 1)); last = j if S[j].o in s.deads else last; j += 1
                    if last > k: e = max(y.o + max(y.z, y.big, 1) for y in S[k:last+1]); s.eaten[x.o] = [y.o for y in S[k:last+1]]; Q.append(frame.Slot(x.o, 0, sum(y.uses for y in S[k:last+1]), True, (e - x.o + 7) // 8 * 8 if not (x.big and x.o + x.big >= e) and any(y.z == 8 or not y.z and not y.big for y in S[k+1:last+1]) and x.o % 8 == 0 and e % 8 and not (last + 1 < len(S) and S[last+1].o < x.o + (e - x.o + 7) // 8 * 8) else e - x.o, 0))
                    else: Q.append(x)
                    k = last + 1
                S = Q
            for m, e in ((4, top), (3, top - 4)) if rd.cookie is not None and s.opt.get('rect', 1) else ():   # the cookie stands behind three or four whole numbers: a point in space, a rectangle
                if len(S) < m or any(x.z != 4 or x.addr and q or x.big or x.step or x.o != e - 4*m + 4*q for q, x in enumerate(S[-m:])): continue
                t0 = frame.solve(S, top, True, **one)
                if t0 and not any(g for i, k, z, lo, hi, g in t0[1] if S[i].addr): S = S[:-m] + [frame.Slot(S[-m].o, 0, sum(x.uses for x in S[-m:]), True, 4*m, 0)]
                break
            H = s.hints(rd) if s.opt.get('sizes', 1) else {}
            H = {k: v for k, v in H.items() if k not in s.sure} if H else H
            S = [x._replace(big=s.sure[x.o]) if x.o in getattr(s, 'sure', ()) and x.addr and not x.big and not x.z and x.z <= s.sure[x.o] and 0 <= min([y.o for y in S if y.o > x.o] + [top]) - x.o - s.sure[x.o] < 16 else x for x in S]
            frame.BIG = 64; r = frame.solve(S, top, rd.cookie is not None, **one)
            if r and r[0] > 2 and s.opt.get('al8', 1) and any(x.big >= 64 and x.o % 16 and x.o not in (fr_ or ()) for x in S):   # structs declared alignas(8) don't stand on 16
                frame.BIG = 1 << 60; r8 = frame.solve(S, top, rd.cookie is not None, **one)
                if r8 and r8[0] < r[0] - 1.5: r = r8
                else: frame.BIG = 64
            others = []
            if H and r:   # what other functions handed the same callees
                S2 = [x._replace(big=H[x.o]) if not x.big and not any(o_ < x.o < o_ + n_ for o_, n_ in (s.opt.get('whole') or {}).items()) and not x.step and x.addr and x.o in H and H[x.o] >= x.z and not any(y.big and x.o < y.o < x.o + H[x.o] for y in S) and min([y.o for y in S if y.o > x.o] + [top]) - x.o - H[x.o] < 64 else x for x in S]
                r2 = frame.solve(S2, top, rd.cookie is not None, guess={x.o for x, y in zip(S2, S) if x != y}, **one) if S2 != S else None
                nx_ = {x.o: (S[q+1].o if q + 1 < len(S) else top) for q, x in enumerate(S)}
                if r2 and any(y.big > x.big and y.o + y.big > nx_[y.o] for x, y in zip(S, S2)):   # larger than its place: a member of it follows, or the size is another type's
                    S2 = [x if y.big > x.big and y.o + y.big > nx_[y.o] else y for x, y in zip(S, S2)]; r3 = frame.solve(S2, top, rd.cookie is not None, guess={x.o for x, y in zip(S2, S) if x != y}, **one) if S2 != S else None
                    if r3 and r3[0] < r2[0] - .05: r2 = r3
                    elif r3 and r3[1] != r2[1]: others.append((r3, H))
                if r2 and r2[0] <= r[0] + 2.5:
                    if r2[1] != r[1]: others.append((r, {}))
                    r = r2
            s.groups = None
            if r:
                s.guarded = set(); s.nop = set()
                def finish(r, H):
                    R = list(r[1])
                    if rd.cookie is not None and not any(x[5] for x in R) and (R[-1][2] > 8 or R[-1][2] > 4 and S[R[-1][0]].addr):
                        R[-1] = R[-1][:5] + (1,)
                        if R[-1][2] > 64:   # and so are the others of its kind
                            W = {}   # (equal ones stand in the order they are used in)
                            for n_, it in enumerate(rd.items):
                                for w in walk(it.n) if it.n is not None else ():
                                    if w.op == 'sl': W.setdefault(w.d, n_)
                            for i in range(len(R) - 2, -1, -1):
                                if W.get(S[R[i][0]].o, 1e9) > W.get(S[R[i+1][0]].o, 1e9) or R[i][1:3] != R[-1][1:3] or S[R[i][0]].uses != S[R[-1][0]].uses or S[R[i][0]].z or S[R[i][0]].o in rd.alone: break
                                R[i] = R[i][:5] + (1,)
                    if rd.cookie is not None:   # the cookie guards no plain variable: such a one belongs to the object in front of it
                        Q = []
                        for x in R:
                            if x[5] and Q and Q[-1][5] == x[5] and x[1] == 1 and S[x[0]].z and not S[x[0]].addr and not S[x[0]].big and not S[x[0]].step: q = Q[-1]; z = S[x[0]].o + x[2] - S[q[0]].o; Q[-1] = (q[0], q[1] + 1, z, z, z, q[5])
                            else: Q.append(tuple(x))
                        R = Q
                    s.climbed = None
                    if s.opt.get('exact', 1): R = s.exact(rd, S, R, H)
                    e = getattr(s, 'exactly', None); c = s.climbed; return R, r[0], e, (0 if e == 0 else min(x for x in (e, c, 1e9) if x is not None))
                F = finish(r, H)
                for r_, H_ in others:   # where the compiler's own order isn't met, what else looked likely
                    if F[3] == 0: break
                    F_ = finish(r_, H_)
                    if F_[3] < F[3] * (.5 if F_[3] else 1): F = F_
                R, s.laid, s.exactly, s.climbed = F
                s.al8 = {S[a[0]].o for a, b in zip(R, R[1:]) if a[2] >= 64 and not S[a[0]].step and (S[a[0]].o % 16 or S[b[0]].o % 16) and (frame.BIG > 64 or a[1] == 1 and S[a[0]].uses == 1 and not S[a[0]].z)}
                s.al16 = {S[b[0]].o for a, b in zip(R, R[1:]) if s.opt.get('al16', 1) and b[2] < 64 and not S[b[0]].o % 16 and not b[2] % 16 and S[b[0]].o - S[a[0]].o - a[2] >= 8 and a[3] <= a[2]}   # eight bytes left free in front of it: it stands on a multiple of 16
                if rd.cookie is not None and {x[5] for x in R if x[5]} == {2} and not any(S[y].step or S[y].o in s.txt or S[y].o in s.tab for x in R if x[5] for y in range(x[0], x[0] + x[1])) and any(it.n is not None and it.n.op == 'zero' and it.n.a[0].op == 'ao' and it.n.a[0].a[0].op == 'sl' and it.n.a[0].a[0].d in {S[x[0]].o for x in R if x[5]} for it in rd.items): R = [tuple(x[:5]) + ((1,) if x[5] else (0,)) for x in R]   # a struct among them: all are
                s.groups = [(S[x[0]].o, x[5]) for x in R] if rd.cookie is not None else None
                for i, k, z, lo, hi, g in R:
                    x = S[i]
                    if g: s.guarded.add(x.o)
                    if g == 1 and k > 1 and s.exactly == 0 and any(y.z == 8 for y in S[i:i+k]): s.nop.add(x.o)   # not among those with a pointer: its eight bytes are numbers
                    if s.opt.get('tight') and k == 1 and not x.big and not x.step and x.z in (1, 2, 4) and x.z < z <= 8: z = x.z
                    if k == 1 and not x.big and not x.step and not x.z and z in (2, 4, 8) and x.o % z:
                        if z == 8 and x.o % 4 == 0 and not g: s.obj[x.o] = ('st', 8); continue   # two halves
                        z = frame.low(x.o)   # a variable stands on a multiple of its size
                    if k == 1 and not x.z and not x.big and not x.step and z == 2 and getattr(s, 'exactly', 1) != 0: z = 1   # an empty object rather than a short
                    if g in (2, 3) and (not x.big or x.o in getattr(s, 'sure', ()) or x.o in H and getattr(s, 'exactly', 1) == 0) and not any(y.z for y in S[i:i+k]): s.obj[x.o] = ('arr', z, x.step or (4 if g == 2 and z % 4 == 0 and any(b[5] == 3 for b in R) else 1)); continue
                    if g and k == 1 and x.z == 16 and not x.addr and z == 16 and not x.big: s.obj[x.o] = ('st', 16)   # an __m128 by itself is not guarded
                    elif x.step == 8 and not x.z and not g and rd.cookie is not None and z > 8 and any(b[5] for b in R): s.obj[x.o] = ('st', z); s.ptrarr.add(x.o)   # an array of pointers by itself stands behind everything guarded, in a struct in front
                    elif x.step and not x.z and g == 1 and z > x.step and any(b[5] == 1 and not S[b[0]].step for b in R[R.index((i, k, z, lo, hi, g))+1:] if (i, k, z, lo, hi, g) in R): s.obj[x.o] = ('st', z)   # an array among structs is in one
                    elif x.step and not x.z: s.obj[x.o] = ('arr', z, x.step)
                    elif g and k == 1 and z == x.z == 8 and x.addr: s.obj[x.o] = ('arr', 8, 1)   # a number kept in `char a[8]`: nothing else of 8 bytes is guarded
                    elif k == 1 and not x.big and (z == x.z or not x.z and z in (1, 2, 4, 8)) and not (g and z == 8 and not x.z) and not (g and z in (8, 16) and x.addr): s.obj[x.o] = ('v', z)
                    else: s.obj[x.o] = ('st', z)
                for o, (P, m, F, _) in s.tab.items(): s.obj = {k: v for k, v in s.obj.items() if not o <= k < o + P*m}; s.obj[o] = ('arr', P*m, P)
                for o, (n_, _) in s.txt.items(): s.obj = {k: v for k, v in s.obj.items() if not o <= k < o + n_}; s.obj[o] = ('arr', n_, tsize(s.txtt.get(o, 'char')))
                s.names = {}; return
        for o in loc:
            if L and o < L[-1][0] + L[-1][1]: continue
            u = use[o]; n = big.get(o, 0); sc = [z for z in u if z > 0]; ix = [-z for z in u if z < 0]
            if n: L.append([o, n, 'st', 0]); continue
            if ix: L.append([o, 1, 'arr', max(ix)]); continue
            z = max(sc) if sc else 0; q = len(L) - 1
            if z and (o % z or any(x[2] == 'v' and x[3] > z for x in L)):
                while q >= 0 and not (0 in use[L[q][0]] or L[q][2] == 'st'): q -= 1
                if q >= 0 and (o - L[q][0] >= 8 or o % z): L[q+1:] = []; L[q][2] = 'grow'; L[q][1] = o + z - L[q][0]; continue
            L.append([o, max(z, 1), 'v' if z else 'ref', z])
        mx = 0
        for q, (o, n, k, z) in enumerate(L):
            nx = L[q+1][0] if q + 1 < len(L) else end if end > o else top; al = min(8, L[q+1][3] or 8) if q + 1 < len(L) else 8 if rd.cookie is not None else 16
            for x in rd.all:   # a temporary that is gone by now still had its place
                if o + max(n, z, 1) <= x < nx: nx = x; al = 4 if x % 8 else 8; break
            # the object fills the gap but for the padding: up to 16 bytes at the frame's end, since the locals' area is rounded up as a whole
            gap = max(nx - o, 1); lo = gap - al + 1
            if k == 'st': s.obj[o] = ('st', n); mx = max(mx, 8)
            elif k == 'arr': s.obj[o] = ('arr', gap, z); mx = max(mx, 8)
            elif k == 'grow': s.obj[o] = ('st', max(gap, n)); mx = max(mx, 8)
            elif 0 in use[o]:
                if z and z >= mx and (lo <= z or z == 8 and not s.opt.get('grow')): s.obj[o] = ('v', z); mx = max(mx, z)
                elif not z and int(s.opt.get('ref', 0)) and lo <= int(s.opt['ref']) <= gap and o % int(s.opt['ref']) == 0 and mx <= int(s.opt['ref']): s.obj[o] = ('v', int(s.opt['ref'])); mx = max(mx, int(s.opt['ref']))
                elif not z and s.opt.get('guard') and gap >= 8: s.obj[o] = ('st', gap - gap % 8); mx = 8
                elif not z and gap in (1, 2, 4, 8) and gap >= mx: s.obj[o] = ('v', gap); mx = max(mx, gap)
                elif not z and gap <= 8 and mx <= 8 and gap < mx: s.obj[o] = ('v', mx)
                else: s.obj[o] = ('st', gap if gap % 8 == 0 or gap < 8 else gap // 8 * 8 if o % 8 == 0 else gap // 4 * 4); mx = max(mx, 8)
            else: s.obj[o] = ('v', z or 8); mx = max(mx, z)
        s.names = {}
    def exact(s, rd, S, R, H):
        """the sizes the compiler's own sort confirms, for the objects of which only the address is seen"""
        Z = []; U = []; L = []; G = []; C = []; soft = set()
        own = lambda y: s.eaten.get(y.o, (y.o,)); used = lambda T: sum(max(y.uses, sum(len(rd.all.get(o, ())) for o in own(y))) for y in T) or 1; late = lambda T: max(rd.last.get(o, 0) for y in T for o in own(y))
        for q, (i, k, z, lo, hi, g) in enumerate(R):
            x = S[i]; T = S[i:i+k]; Z.append(z); U.append(used(T)); L.append(late(T))
            G.append(0 if not g else .5 if g == .5 else 4 if g == 3 else 3 if x.step in (1, 2) or g == 2 else 2 if x.step else 1)
            if x.step and not x.big and x.step <= 8 and k == 1: C.append(sorted({v for v in range(max(lo, 1), hi + 1) if v % x.step == 0} | {z})); continue
            if k == 1 and x.z in (1, 2) and not x.addr and not x.big and not x.step and z == x.z and x.o % 4 == 0 and (S[R[q+1][0]].o if q + 1 < len(R) else x.o + 4) >= x.o + 4: soft.add(q); C.append([z, 4]); continue   # a small member of a struct of four
            if x.big and x.o not in H or k == 1 and x.z and not x.addr or x.step: C.append([z]); continue
            if x.big or x.o in H and z == H[x.o]: soft.add(q); lo, hi = (lo, hi) if q + 1 == len(R) else (max(x.z, S[R[q+1][0]].o - x.o - frame.low(S[R[q+1][0]].o, 16 if S[R[q+1][0]].z == 16 else 8) + 1), S[R[q+1][0]].o - x.o)
            if x.big and z < lo and not s.opt.get('al16'): Z[q] = z = hi   # another function's object was smaller: here it fills its place
            C.append(sorted({v for v in range(max(lo, 1), hi + 1) if v % 4 == 0 or v in (1, 2) or v == hi and v < 8} | {z}))
        one_ = collections.defaultdict(set)   # objects made by one constructor to be passed by value are of one size
        for it in rd.items:
            for n in walk(it.n) if it.n is not None else ():
                if n.op == 'byval' and isinstance(n.d, int) and n.a and n.a[0].op in ('fn', 'fnref'): one_[n.a[0].d].add(n.d)
        for g_ in one_.values():
            Q = [q for q, r in enumerate(R) if S[r[0]].o in g_ and r[1] == 1]
            if len(Q) < 2: continue
            top_ = min(max(C[q]) for q in Q)
            for q in Q: C[q] = [v for v in C[q] if v <= top_] or C[q]; Z[q] = min(Z[q], max(C[q]))
        z, d = frame.refine(Z, U, L, G, C, soft)
        if d and .5 in G:   # or all of them in one group
            G_ = [1 if g == .5 else g for g in G]; z_, d_ = frame.refine(Z, U, L, G_, C, soft)
            if d_ < d: z, d, G = z_, d_, G_; R = [tuple(r[:5]) + (1 if r[5] == .5 else r[5],) for r in R]
        q0 = next((q for q, r in enumerate(R) if r[2] > 16 and any(y.z == 16 for y in S[r[0]:r[0]+r[1]])), len(R)) if rd.cookie is not None else len(R)   # a struct around an __m128 is guarded, whatever else is in it
        if q0 < len(R) and not G[q0]: d = d or 1
        if d and (max(G) > 0 or q0 < len(R)):   # the groups are a guess too, but for texts: they follow each other
            E = {(G.index(1) if 1 in G else len(G), len(G), len(G))} | {(a, b, b) for a in range(len(G) + 1) if a and G[a-1] == 0 or a < len(G) and G[a] for b in range(a, len(G) + 1) if all(R[q][1] != 1 or S[R[q][0]].step not in (1, 2) or q >= b for q in range(len(G)))}
            P0 = max([q + 1 for q, r in enumerate(R) if any(y.o in rd.plain for y in S[r[0]:r[0]+r[1]])] or [0]) if s.opt.get('plain', 1) else 0; E = {x for x in E if x[0] >= P0} | {(P0, b, b) for b in range(P0, len(G) + 1) if P0 and all(R[q][1] != 1 or S[R[q][0]].step not in (1, 2) or q >= b for q in range(len(G)))}
            for a, b, _ in sorted(E, reverse=True):   # the fewest guarded: nothing up to 8 bytes is, but a text of 5
                if a > q0 or any(z[q] <= (8 if q < b else 4) for q in range(a, len(G))): continue
                g = [0 if q < a else 1 if q < b else 3 for q in range(len(G))]
                if g == G: continue
                e = frame.misplaced(z, U, L, g)
                if not e: d = 0; R = [tuple(r[:5]) + ((.5 if h == .5 else (0, 1, 1, 2, 3)[h]),) for r, h in zip(R, g)]; break
        if d and len(R) < 700:   # what looks like a variable of its own may be a member of the object in front of it, or an object two variables
            B = [r[:2] + (v,) + tuple(r[3:]) for r, v in zip(R, z)]; u_ = lambda i, k: used(S[i:i+k]); l_ = lambda i, k: late(S[i:i+k])
            for q in range(1, len(B)):
                a, b = B[q-1], B[q]
                if G[q] != G[q-1] or not S[a[0]].addr or S[a[0]].step or S[b[0]].step or a[2] < 8 or b[1] == 1 and S[b[0]].z and not S[b[0]].addr and b[2] == 1: continue
                n = S[b[0]].o + b[2] - S[a[0]].o
                e = frame.misplaced(z[:q-1] + [n] + z[q+1:], U[:q-1] + [U[q-1] + U[q]] + U[q+1:], L[:q-1] + [max(L[q-1], L[q])] + L[q+1:], G[:q] + G[q+1:])
                if not e: s.exactly = 0; return B[:q-1] + [(a[0], a[1] + b[1], n, n, n, a[5])] + B[q+1:]
            for q, (i, k, z_, lo, hi, g) in enumerate(B):
                for c in range(1, k):
                    n = S[i+c].o - S[i].o; m = S[i].o + z_ - S[i+c].o
                    if m <= 0: continue
                    e = frame.misplaced(z[:q] + [n, m] + z[q+1:], U[:q] + [u_(i, c), u_(i + c, k - c)] + U[q+1:], L[:q] + [l_(i, c), l_(i + c, k - c)] + L[q+1:], G[:q] + [G[q]] + G[q:])
                    if not e: s.exactly = 0; return B[:q] + [(i, c, n, n, n, g), (i + c, k - c, m, m, m, g)] + B[q+1:]
        if d and 8 < len(R) < 700 and s.opt.get('climb', 1):
            B = s.climb(rd, S, [r[:2] + (v,) + tuple(r[3:]) for r, v in zip(R, z)], G, used, late, H, d)
            if B is not None: s.exactly = s.climbed; return B
        s.exactly = d
        return [(r[0], r[1], v) + tuple(r[3:]) for r, v in zip(R, z)] if not d else R
    def climb(s, rd, S, B, G, used, late, H, d):
        """one change after the other, objects taken apart, joined or of another size, as long as the compiler's own order comes closer; the objects when it is met"""
        import time
        t0 = time.time(); top = rd.cookie if rd.cookie is not None else rd.fr; end = lambda x: x.o + (x.z or min(x.big or 1, 1 << 20)); known = lambda x: x.big and x.o not in H
        U = [used(S[b[0]:b[0]+b[1]]) for b in B]; L = [late(S[b[0]:b[0]+b[1]]) for b in B]; Z = [b[2] for b in B]; G = list(G); K = [(b[0], b[1]) for b in B]
        far = lambda z, u, l, g: sum(abs(i - k) for k, i in enumerate(frame.order(z, u, l, g)))
        room = lambda q, K: (S[K[q+1][0]].o if q + 1 < len(K) else top) - S[K[q][0]].o
        def tight(i, k): e = max(max(end(x) for x in S[i:i+k]), S[i].o + (S[i].big if known(S[i]) else 0)) - S[i].o; return e if e in (1, 2) else e + 3 & ~3
        first = now = far(Z, U, L, G); spent = SPENT.setdefault(rd.rva, [0]); limit = min(s.opt.get('climb', 1) * 12, max(s.opt.get('climb', 1) * 30 - spent[0], .5)); best = (now, Z, U, L, G, K); beam = [best]; met = {(tuple(Z), tuple(K))}; stale = 0
        while now and beam and stale < 4 and time.time() - t0 < limit and not (now > first / 2 and time.time() - t0 > limit / 2):   # the best few of each round: the nearest step may lead nowhere
            new = {}
            for f0, Z, U, L, G, K in beam:
                def see(z, u, l, g, k):
                    c = (tuple(z), tuple(k))
                    if c in met or c in new: return
                    f = far(z, u, l, g)
                    if f <= f0 * 1.15: new[c] = (f, z, u, l, g, k)
                for q, (i, k) in enumerate(K):
                    x = S[i]
                    for c in range(1, k):
                        if S[i+c].o % 8 or known(x) and S[i+c].o < x.o + x.big: continue
                        n, m = tight(i, c), tight(i + c, k - c)
                        for m_ in {m, max(m, min(Z[q] - (S[i+c].o - x.o), room(q, K) - (S[i+c].o - x.o)))}:
                            if n <= S[i+c].o - x.o: see(Z[:q] + [n, m_] + Z[q+1:], U[:q] + [used(S[i:i+c]), used(S[i+c:i+k])] + U[q+1:], L[:q] + [late(S[i:i+c]), late(S[i+c:i+k])] + L[q+1:], G[:q] + [G[q], G[q]] + G[q+1:], K[:q] + [(i, c), (i + c, k - c)] + K[q+1:])
                    for m in range(2, k // 2 + 1) if k <= 256 and not known(x) else ():   # several alike in a row
                        if k % m: continue
                        c = k // m; w = S[i+c].o - x.o
                        if w < 8 or any(S[i+h].o - S[i+h-c].o != w or S[i+h].z != S[i+h-c].z for h in range(c, k)): continue
                        P = [i + h * c for h in range(m)]; z_ = Z[q] - w * (m - 1); z_ = z_ if tight(P[-1], c) <= z_ <= w else w
                        if tight(i, c) <= w and tight(P[-1], c) <= room(q, K) - w * (m - 1): see(Z[:q] + [w] * (m - 1) + [z_] + Z[q+1:], U[:q] + [used(S[y:y+c]) for y in P] + U[q+1:], L[:q] + [late(S[y:y+c]) for y in P] + L[q+1:], G[:q] + [G[q]] * m + G[q+1:], K[:q] + [(y, c) for y in P] + K[q+1:])
                    for m in range(1, 4):   # up to four in a row
                        if not (q + m < len(K) and G[q] == G[q+m] and (x.addr or x.big) and not (known(x) and k == 1) and not S[K[q+m][0]].o in rd.alone and x.o not in rd.alone): break
                        n = S[K[q+m][0]].o + Z[q+m] - x.o
                        if n >= 8: see(Z[:q] + [n] + Z[q+m+1:], U[:q] + [sum(U[q:q+m+1])] + U[q+m+1:], L[:q] + [max(L[q:q+m+1])] + L[q+m+1:], G[:q] + G[q+m:], K[:q] + [(i, sum(c[1] for c in K[q:q+m+1]))] + K[q+m+1:])
                    if not (known(x) and k == 1) and (x.addr or k > 1) and not x.step:
                        r = room(q, K); lo = tight(i, k)
                        for v in range(max(lo, r - 15), r + 1):
                            if v % 4 == 0 and v != Z[q]: see(Z[:q] + [v] + Z[q+1:], U, L, G, K)
                    if G[q] and time.time() - t0 > limit: break
            beam = sorted(new.values(), key=lambda v: v[0])[:5]; met.update((tuple(v[1]), tuple(v[5])) for v in beam); stale += 1
            if beam and beam[0][0] < now: best = beam[0]; now = best[0]; stale = 0
        now, Z, U, L, G, K = best
        spent[0] += time.time() - t0   # half a minute for one function, whatever is tried
        s.climbed = now
        if now and now >= d / 3: return None
        E = [(i, k, v, v, v, (.5 if g == .5 else (0, 1, 1, 2, 3)[g])) for (i, k), v, g in zip(K, Z, G)]
        return E
    def var(s, off):
        """(key, offset inside) of the object at a frame offset"""
        if s.rd.var and off >= s.rd.pb + 8*s.rd.var: return ('p', s.rd.var - 1), off - s.rd.pb - 8*(s.rd.var - 1)
        if off >= s.rd.pb: return ('p', (off - s.rd.pb) // 8), (off - s.rd.pb) % 8
        o = max((x for x in s.obj if x <= off), default=None)
        if o is None: raise Bail('frame offset %X' % off)
        k = s.obj[o]; n = k[1]
        if off - o >= max(n, 1):   # nothing starts there: a part of the object below that nothing else touches
            end = min([x for x in s.obj if x > off] + [s.rd.cookie if s.rd.cookie else s.rd.fr])
            if k[0] not in ('st', 'arr') or off + 1 > end: raise Bail('frame offset %X' % off)
            z = end - o if s.opt.get('gap', 1) else min((off - o) // 8 * 8 + 8, end - o); s.obj[o] = (k[0], z) + tuple(k[2:])
        return ('v', o), off - o
    def ev(s, key, sz):
        e = s.V.get(key)
        if e is None: e = s.V[key] = Ev(sz); e.nof = key[0] == 'p' and s.rd.params.get(key[1], (0, True))[1] is False or key[0] == 'v' and key[1] in s.whole_
        e.sizes[sz] += 1
        if sz > e.sz: e.sz = sz
        return e
    def vname(s, key):
        if key in s.names: return s.names[key]
        if key[0] == 'p': n = 'Arg%d' % (key[1] + 1)
        else: n = 'Local%d' % (1 + sum(k[0] == 'v' for k in s.names))
        s.names[key] = n; return n
    def full(s, key):
        o = s.obj.get(key[1]) if key[0] == 'v' else None; n = s.vname(key)
        if o and o[0] == 'st' or key[0] == 'p' and key[1] in s.pst: return 't' + n
        if o and o[0] == 'arr': return 'a' + n
        e = s.V[key]; t = e.type() or 'int'
        return ('p' if isp(t) else 'f' if t in ('float', 'double') else 'n') + n
    def struct(s, key):
        q = s.S.get(key)
        if q is None: q = s.S[key] = St('%s_%s%s' % ('Type' if 'Object_' in s.info['self'][0] else 'Object', s.self, '_%d' % len(s.S) if s.S else ''))
        return q
    # types -----------------------------------------------------------------
    def ty(s, n):
        """the C++ type the expression has as it is written"""
        o = n.op
        if o == 'c': return {8: 'long long', 4: 'int', 2: 'unsigned short', 1: 'unsigned char'}[n.sz]
        if o == 'fc': return 'float' if n.sz == 4 else 'double'
        if o == 'ld': return s.load(n)[1]
        if o == 'assign': return s.ty(n.a[0])
        if o == 'valcopy': return s.valtype(n)
        if o in ('text', 'ilist', 'byval', 'empty', 'pair0', 'ref', 'tmp', 'agg', 'listend', 'rcall', 'rref', 'temp', 'obj', 'objp', 'ctorat', 'lsel'): return 'void*'
        if o == 'seq': return s.ty(n.a[1])
        if o == 'call': return s.calltype(n)
        if o in ('ao', 'lea', 'fn', 'first', 'base2', 'end'): return 'void*'
        if o in ('cmp', '!', '&&', '||', 'comma'): return 'bool'
        if o == 'b2i': return 'bool'
        if o == 'zx':
            t = s.ty(n.a[0])
            if n.sz == 4: return 'int'
            return US[n.sz]
        if o == 'sx': return SG[n.sz]
        if o == 'tr' and n.a[0].sz == 16: return 'float' if n.sz == 4 else 'double'
        if o == 'tr': return US[n.sz] if n.sz < 4 else 'int'
        if o == 'i2f' or o == 'f2f': return 'float' if n.sz == 4 else 'double'
        if o == 'post': return s.ty(n.a[0])
        if o == 'alloca': return 'void*'
        if o == 'brkval': return 'bool' if n.sz == 1 else s.ty(n.a[0])
        if n.d == 'num': return 'long long'
        if o == 'f2i': return SG[n.sz] if n.d != 'u' else 'unsigned long long'
        if o in ('+', '-', '*', '/', '%', '&', '|', '^', '<<', '>>', 'u/', 'u%', 'u>>', 'neg', 'not'):
            if n.d == 'f': return 'float' if n.sz == 4 else 'double'
            if o[0] == 'u' : return US[n.sz]
            if o in ('/', '%', '>>'): return SG[n.sz]
            if n.sz == 8 and o in ('+', '-') and s.ptrish(n.a[0]): return 'void*'
            a = [s.ty(x) for x in n.a[:1 if o == '<<' else 2]]
            if any(t.startswith('unsigned') and tsize(t) == n.sz for t in a): return US[n.sz]
            return SG[n.sz]
        if o == '?':
            t = [s.ty(x) for x in n.a[1:] if x.op != 'c'] or [s.ty(n.a[1])]
            return t[0]
        if o == 'as': return 'bool'
        if o == 'sse': return '__m128' if n.sz == 16 else 'int'
        if o == 'sgn': return 'int' if n.sz == 4 else 'long long'   # inside a division by a power of two
        raise Bail('type of ' + o)
    def huge(s, n):
        """no object is that large: a sum of whole numbers"""
        return n.op in ('+', '-') and n.sz == 8 and len(n.a) == 2 and (n.a[1].op == 'c' and n.a[1].d >> 28 and sval(n.a[1]) > 0 or n.a[1].op == '*' and n.a[1].a[1].op == 'c' and n.a[1].a[1].d >> 28)
    def ptrish(s, n):
        if n.op in ('ao', 'lea', 'fn', 'first', 'base2', 'end', 'alloca'): return True
        if n.d == 'num': return False
        if s.huge(n): return False
        if n.op == '+' and n.d in ('ptr', 'plus', 'first', 'arr0'): return True
        if n.op == 'ld': return n.sz == 8 and isp(s.lval(n)[1])
        if n.op == 'call': return isp(s.calltype(n))
        if n.op in ('+', '-') and n.sz == 8: return s.ptrish(n.a[0])
        if n.op == '?': return any(s.ptrish(x) for x in n.a[1:])
        return False
    def key(s, n):
        if n.op == 'ld':
            r = s.place(n); return ('at',) + r if r else ('x', repr(n))
        if n.op == 'call': return ('c', n.a[0].d if n.a[0].op == 'fn' else repr(n.a[0]))
        if n.op == 'ao' and n.a[0].op == 'g': return ('g', n.a[0].d)
        return ('x', repr(n))
    def place(s, n):
        a = n.a[0]
        if a.op == 'sl': return s.var(a.d)
        if a.op == 'g': return ('g', a.d)
        if a.op == 'at' and len(a.a) == 1: return ('m', s.key(a.a[0]), a.d[1])
        if a.op not in ('at',): return ('m', s.key(a), 0)
        return None
    def note(s, n, how):
        """how a value is used says what it is"""
        while n.op in ('zx', 'tr') and how in 'su' : return
        if s.passno == 3: return   # the types are settled: the last pass only writes
        if n.op != 'ld': return
        try: e = s.lval(n)[2]
        except Bail: return
        if e is None: return
        if how == 's': e.s += 1
        elif how == 'u': e.u += 1
        elif how == 'p': e.p += 1
        elif how == 'f': e.f += 1
        elif how == 'e': e.e += 1
        elif how == 'ix': e.ix += 1
    # places ----------------------------------------------------------------
    def base(s, n, st):
        """a pointer expression as `X->`"""
        if n.op == 'ao' and n.a[0].op == 'sl':
            pass
        t = None
        if n.op == 'ld' and n.sz == 8:
            x, t, e = s.lval(n)
            if e is not None and not e.fix:
                if s.passno < 3: e.p += 1
                if e.st is None and s.passno < 3: e.st = st
                if e.st is st and (isp(e.type() or '') or s.passno < 3): return x + '->'
                if e.st is st: return '((%s*)%s)->' % (st.name, x)
            return '((%s*)%s)->' % (st.name, x) if t != st.name + '*' else x + '->'
        return '((%s*)%s)->' % (st.name, s.ex(n, None, 15))
    def member(s, st, off, sz, fl=False):
        st.used = True; e = st.m.get(off)
        if (st.name, off) in s.bad: return None
        for o, x in st.m.items():
            if o < off < o + max(x.sz * max(x.arr, 1), 1) or off < o < off + sz: return None
        if e is None: e = st.m[off] = Ev(sz)
        if e.sz != sz:
            if e.arr or e.fix: return None
            if s.passno == 0 : e.sz = max(e.sz, sz)
            else: return None
        if fl and sz < 16: e.f += 1
        if sz == 8 and not fl and not e.fix and any(s.S.get(('loc', o)) is st for o in getattr(s, 'nop', ())): e.fix = 'unsigned long long'
        return e
    def load(s, n):
        """a place as a value: one that is used as a float here and as something else there is read the way the code reads it"""
        x, t, e = s.lval(n)
        if n.sz in (4, 8) and s.passno == 3:
            w = 'float' if n.sz == 4 else 'double'
            if t == '__m128' and n.d != 'f': t = {4: 'int', 8: 'void*'}[n.sz]; return '*(%s*)&%s' % (t, s.par(x, 13 if x[0] == '*' else 15, 13)), t, e
            if n.d == 'f' and t not in ('float', 'double'): return '*(%s*)&%s' % (w, s.par(x, 13 if x[0] == '*' else 15, 13)), w, e
            if n.d != 'f' and t == w: t = {4: 'int', 8: 'void*'}[n.sz]; return '*(%s*)&%s' % (t, s.par(x, 13 if x[0] == '*' else 15, 13)), t, e
        return x, t, e
    def lval(s, n):
        """(text, type, evidence) of a load or store target"""
        a, sz, fl = n.a[0], n.sz, n.d == 'f'
        if a.op == 'sl':
            key, d = s.var(a.d)
            o = s.obj.get(key[1]) if key[0] == 'v' else None
            if key[0] == 'p' and key[1] in s.pst: o = ('st', 8)
            if o and o[0] != 'v':
                s.ev(key, 8)
                if o[0] == 'st':
                    st = s.struct(('loc', key[1] if key[0] == 'v' else 'p%d' % key[1])); st.size = o[1]; e = s.member(st, d, sz, fl)
                    if e: return '%s.%s' % (s.full(key), s.mname(d, e)), e.type(), e
                return '*(%s*)((char*)&%s + %d)' % (INT[sz], s.full(key), d), INT[sz], None
            e = s.ev(key, sz)
            if fl: e.f += 1
            if d or (sz < e.sz):
                if d == 0 and key[0] == 'p' : return '*(%s*)&%s' % (INT[sz], s.full(key)), INT[sz], None
                T = {4: 'float', 8: 'double'}[sz] if fl and sz in (4, 8) else INT[sz]; return '*(%s*)((char*)&%s + %d)' % (T, s.full(key), d), T, None
            t = e.type(); return s.full(key), t, e
        if a.op == 'g': return s.glob(a.d, sz, fl)
        if a.op == 'at':
            b = a.a[0]; sc, disp = a.d
            if len(a.a) == 2: s.plus = a.x == 'plus'; r = s.indexed(b, a.a[1], sc, disp, sz, fl); return s.asplus(r) if a.x == 'plus' and r else r
        else: b, disp = a, 0
        if disp < 0 or b.op not in ('ld', 'call', 'ao', '?', 'lea', '+', '-', 'zx'):
            return '*(%s*)((char*)%s + %d)' % (INT[sz] if not fl else 'float' if sz == 4 else 'double', s.ex(b, 'void*', 15), disp), INT[sz] if not fl else 'float' if sz == 4 else 'double', None
        if b.op == 'zx' : raise Bail('address from a 32 bit value')
        if b.op == 'ao' and b.a[0].op == 'g' and disp == 0: return s.glob(b.a[0].d, sz, fl)
        if b.op in ('+',) and b.sz == 8 and disp == 0:
            r = s.elem(b, sz, fl)
            if r: return r
        k = s.key(b); st = s.struct(k); e = s.member(st, disp, sz, fl)
        if e is None: return '*(%s*)((char*)%s + %d)' % ('float' if fl and sz == 4 else 'double' if fl else INT[sz], s.ex(b, 'void*', 15), disp), 'float' if fl and sz == 4 else 'double' if fl else INT[sz], None
        if s.info.get('fields'): pass
        return s.base(b, st) + s.mname(disp, e), e.type(), e
    def mname(s, off, e): t = e.type(); return ('p' if isp(t) else 'f' if t in ('float', 'double') else 'n') + '%02X' % off
    def scaled(s, x):
        """(index expression, factor) of a scaled index"""
        if x.op == '*' and x.a[0].op == x.a[1].op == 'c': return x.a[1], x.a[0].d
        if x.op == '*' and x.a[1].op == 'c': return x.a[0], x.a[1].d
        if x.op == '*' and x.a[0].op == 'c': return x.a[1], x.a[0].d
        if x.op == '<<' and x.a[1].op == 'c': return x.a[0], 1 << x.a[1].d
        return x, 1
    def idx(s, x):
        if x.op == 'c': return str(sval(x))
        if x.op in ('sx', 'zx') and x.a[0].sz == 4:
            y = x.a[0]; s.note(y, 's' if x.op == 'sx' else 'u'); t = s.ty(y)
            if y.op != 'c' and t.startswith('unsigned') != (x.op == 'zx') and tsize(t) == 4: return '(%s)%s' % ('int' if x.op == 'sx' else 'unsigned int', s.ex(y, None, 14))
            return s.ex(y, 'int' if x.op == 'sx' else 'unsigned int', 0)
        s.note(x, 'ix'); return s.ex(x, 'long long' if s.ptrish(x) else None, 12)
    def elem(s, b, sz, fl):
        x, y = b.a; i, k = s.scaled(y)
        if k == 1 or not s.ptrish(x): return None
        return s.indexed(x, y, 1, 0, sz, fl)
    def inside(s, k0, st, base, i, k, disp, sz, T, fl):
        """an element of an array that is a member"""
        if sz == 8 and not fl and k0[0] == 'loc' and k0[1] in s.ptrarr: T = 'void*'
        st.used = True
        if k == sz:
            w = [o for o, e in st.m.items() if o < disp + sz and disp < o + e.sz]
            if w: s.bad.update((st.name, o) for o in w); raise Again()
            q = st.arr.setdefault(disp, T); return (base + 'a%02X[%s]' % (disp, s.idx(i)), T, None) if q == T else ('*(%s*)&%sa%02X[%s]' % (T, base, disp, s.idx(i)), T, None) if (tsize(q) or next((y.size for y in s.S.values() if y.name == q), 0)) == sz else None
        if k < sz: return None
        I = s.inner.setdefault(k0, {}).setdefault(k, dict.fromkeys(s.los.get((k0, k), ()), 1)); lo = next((o for o in sorted(I) if o <= disp < o + k), None)
        if lo is None: lo = disp - disp % min(k & -k, 8); lo = disp if any(o < lo + k and lo < o + k for o in I) else lo; I[lo] = 1
        el = s.struct(('el', k0, k, 'in', lo)); el.size = k; e = s.member(el, disp - lo, sz, fl) if disp - lo < k else None
        if not e: return None
        st.arr[lo] = el.name; return base + 'a%02X[%s].%s' % (lo, s.idx(i), s.mname(disp - lo, e)), e.type(), e
    def asplus(s, r):
        """`*(p + i)` where the code adds the pointer to the index"""
        t = re.fullmatch(r'\(\((\w[\w ]*\*)\)(\w[\w>.-]*)\)\[([^\[\]]*)\](?:\.(\w+))?', r[0])
        if not t or t[3].isdigit(): return r   # with a number for its index only `p[2]` works the place out
        i = t[3] if re.fullmatch(r'\w+|\d+', t[3]) else '(%s)' % t[3]; return (('((%s)%s + %s)->%s' % (t[1], t[2], i, t[4])) if t[4] else '*((%s)%s + %s)' % (t[1], t[2], i),) + r[1:]
    def outside(s, z):
        """objects of this size stand in front of what the cookie guards"""
        L = [g for (o, g), (p, _) in zip(s.groups or (), (s.groups or [])[1:] + [(s.rd.cookie or 0, 0)]) if s.rd.big.get(o) == z or not s.rd.big.get(o) and z <= p - o < z + 8]
        return bool(L) and not any(L)
    def plainarr(s, key, o, k):
        """an array of structs by itself: it stands among the guarded arrays, behind the structs"""
        return len(o) > 2 and o[2] == k and o[1] % k == 0 and o[1] > k and key[1] not in s.tab and key[1] not in s.txt and (key[1], 2) in (s.groups or ())
    def indexed(s, b, x, sc, disp, sz, fl):
        i, k = s.scaled(x) if sc == 1 else (x, 1); k *= sc; T = 'float' if fl and sz == 4 else 'double' if fl else INT[sz]
        if b.op == 'ao' and b.a[0].op == 'g' and k == sz == 1 and b.a[0].d + disp in getattr(s.rd, 'gsize', ()):
            g = b.a[0].d + disp; e = s.G.get(g)
            if e is None: e = s.G[g] = Ev(1)
            e.fix = None; e.arr = 1; e.el = e.el if e.el in ('char', 'unsigned char', 'bool') else 'char'; return '%s[%s]' % (s.gname(g), s.idx(i)), e.el, None
        if b.op in ('sl',):
            key, d = s.var(b.d); o = s.obj.get(key[1]) if key[0] == 'v' else None
            if o and o[0] == 'v' and k == sz and d == 0: o = s.obj[key[1]] = ('arr', o[1], sz)
            if o and o[0] == 'arr' and k > sz and d + sz <= k and s.plainarr(key, o, k):   # among the guarded arrays: one of structs, by itself
                s.ev(key, 8); el = s.struct(('el', ('loc', key[1], 'arr'), k)); el.size = k; el.used = True; e = s.member(el, d, sz, fl)
                if e: s.arrt[key] = el.name; return '%s[%s].%s' % (s.full(key), s.idx(i), s.mname(d, e)), e.type(), e
            if o and o[0] == 'arr' and (k > sz or d) and k != 1 and key[1] not in s.tab: o = s.obj[key[1]] = ('st', o[1])
            if o and o[0] == 'st': s.ev(key, 8); st = s.struct(('loc', key[1])); st.size = o[1]; return s.inside(('loc', key[1]), st, s.full(key) + '.', i, k, d, sz, T, fl) or raise_('indexed local')
            if not o or o[0] != 'arr': raise Bail('indexed local')
            s.ev(key, 8)
            if sz == 8 and not fl and s.rd.cookie is not None and s.guarded is not None and getattr(s, 'exactly', 1) == 0 and key[1] not in s.guarded: T = 'void*'   # the cookie guards every array but one of pointers
            if key[1] in s.tab:
                P, m, F, V = s.tab[key[1]]; n_, N, T_ = s.tabtype(key[1])
                for (r, z, f), a, b_ in zip(F, N, T_):
                    if r == d and z == sz and k == P: return '%s[%s]%s' % (s.full(key), s.idx(i), a and '.' + a), b_, None
                raise Bail('table used in parts')
            if k == sz and disp: s.arrt[key] = T; return '%s[%s %s %d]' % (s.full(key), s.idx(i), '-' if disp < 0 else '+', abs(disp) // k), T, None
            if k == sz: s.arrt[key] = T; return '%s[%s]' % (s.full(key), s.idx(i)), T, None
            return '*(%s*)((char*)&%s[0] + %s)' % (T, s.full(key), s.ex(x, 'long long' if isp(s.ty(x)) else None, 12)), T, None
        L = lambda z: [w.q for w in walk(z) if w.op in ('ld', 'call')]
        if k == sz and disp == 0 and b.op == 'ld' and (max(L(b)) < min(L(x) or [x.a[0].q if x.op == '*' else 0])):   # the base before the index: an array that is the first member
            k0 = s.key(b); st = s.struct(k0)
            if (st.name, 0) not in s.bad and st.arr.get(0, T) == T and not any(o < sz and not e.__dict__.get('soft') for o, e in st.m.items()): st.used = True; st.arr[0] = T; return s.base(b, st) + 'a00[%s]' % s.idx(i), T, None
            s.items_.add(T); return '((Items_%s*)%s)->a[%s]' % (re.sub(r'\W', '_', T), s.ex(b, 'void*', 15), s.idx(i)), T, None
        if k == sz and disp == 0 and k > 1 or k == 1 and sz == 1 and disp == 0:
            return '((%s*)%s)[%s]' % (T, s.ex(b, 'void*', 15), s.idx(i)), T, None
        if k == sz and disp < 0 and disp % k == 0 and i.op != 'c': return '((%s*)%s)[%s - %d]' % (T, s.ex(b, 'void*', 15), s.idx(i), -disp // k), T, None
        if k == sz and disp < 0: return '((%s*)((char*)%s - %d))[%s]' % (T, s.ex(b, 'void*', 14), -disp, s.idx(i)), T, None
        # an array inside a struct, or an array of structs
        if disp >= 0 and k >= sz:
            k0 = s.key(b)
            if disp + sz <= k and (k not in (1, 2, 4) or b.op == 'ld' and max(L(b)) > min(L(x) or [1 << 60])) or k == 1: 
                if k > 1:
                    st = s.struct(('el', k0, k)); st.size = k; e = s.member(st, disp, sz, fl)
                    if e: return '((%s*)%s)[%s].%s' % (st.name, s.ex(b, 'void*', 15), s.idx(i), s.mname(disp, e)), e.type(), e
                    e = st.m.get(disp)
                    if e is not None and e.sz > sz and not fl and b.op == 'ao' and b.a[0].op == 'g' and s.passno: return '*(%s*)&((%s*)%s)[%s].%s' % (T, st.name, s.ex(b, 'void*', 15), s.idx(i), s.mname(disp, e)), T, None
            st = s.struct(k0); D = disp if k == sz else disp - disp % min(k, 8) if disp >= k else 0
            if (st.name, disp) in s.bad: pass
            elif k == sz or k == 1:
                st.used = True; q = st.arr.setdefault(disp, T)
                if q == T: return s.base(b, st) + 'a%02X[%s]' % (disp, s.idx(i)), T, None
            else:
                st.used = True; I = s.inner.setdefault(k0, {}).setdefault(k, dict.fromkeys(s.los.get((k0, k), ()), 1)); lo = next((o for o in sorted(I) if o <= disp < o + k), None)
                if lo is None: lo = disp - disp % min(k & -k, 8); lo = disp if any(o < lo + k and lo < o + k for o in I) else lo; I[lo] = 1
                el = s.struct(('el', k0, k, 'in', lo)); el.size = k
                if disp - lo < k:
                    e = s.member(el, disp - lo, sz, fl)
                    if e and (st.name, lo) not in s.bad: st.arr[lo] = el.name; return s.base(b, st) + 'a%02X[%s].%s' % (lo, s.idx(i), s.mname(disp - lo, e)), e.type(), e
        return '*(%s*)((char*)%s + %s%s)' % (T, s.ex(b, 'void*', 14), s.ex(x, 'long long' if s.ptrish(x) else None, 12), ' * %d' % sc if sc > 1 else '') if not disp else '*(%s*)((char*)%s + %s%s %s %d)' % (T, s.ex(b, 'void*', 14), s.ex(x, 'long long' if s.ptrish(x) else None, 12), ' * %d' % sc if sc > 1 else '', '+' if disp > 0 else '-', abs(disp)), T, None
    def glob(s, rva, sz, fl):
        if rva in s.statics:
            m, t = s.statics[rva]; T = 'float' if fl and sz == 4 else 'double' if fl else INT[sz]
            return (m, t, None) if t and tsize(t) == sz else ('*(%s*)&%s' % (T, m), T, None)
        e = s.G.get(rva)
        if e is None: e = s.G[rva] = Ev(sz); s.gtype(rva, e)
        if sz == 16 and rva in getattr(s.rd, 'gvec', ()) and not e.fix and e.el in (None, 'char') and (e.el or not e.arr) and not e.diff: e.diff = e.el and 'v'; e.fix = '__m128'; e.arr = 0; e.el = None
        e.sizes[sz] += 1
        if e.fix and tsize(e.fix) == sz: return s.gname(rva), e.fix, e
        if e.fix: return '*(%s*)&%s' % ('float' if fl and sz == 4 else 'double' if fl else INT[sz], s.gname(rva)), 'float' if fl and sz == 4 else 'double' if fl else INT[sz], None
        if fl: e.f += 1
        if e.arr or sz != e.sz: 
            e.arr = 1
            return '*(%s*)%s' % ('float' if fl and sz == 4 else 'double' if fl else INT[sz], s.gname(rva)), 'float' if fl and sz == 4 else 'double' if fl else INT[sz], None
        return s.gname(rva), e.type(), e
    def gtype(s, rva, e):
        t = s.info['gtype'](rva)
        if not t: return
        if t.endswith('[]'): e.arr = 1; e.el = t[:-2]
        elif isp(t) and re.fullmatch(r'[\w\s\*]+', t) or t in SIZE: e.fix = t
        else: e.arr = 1; e.diff = t
    def pad(s, z): return ['    %s _unk0x00[%d];' % (('void*', z // 8) if z % 8 == 0 else ('int', z // 4) if z % 4 == 0 else ('short', z // 2) if z % 2 == 0 else ('char', z))]
    def element(s, M, st, de):
        """the class of the elements of a table: every constructor used on them"""
        c = 'Element_%X' % (M[0].a[0].d + s.B); K = {}; R = []; T = []; apart = c in s.kinds; many = len({y.a[0].d for y in M}) > 1
        for m in M:
            P = []; A = []
            for x in m.a[2:]:
                if x.op == 'ref': P.append(s.reft(x.a[0]) + '&&'); A.append(s.ex(x.a[0], P[-1][:-2], 1) if x.a[0].op != 'c' or x.a[0].sz == 4 else '(%s)%s' % (P[-1][:-2], s.ex(x.a[0], P[-1][:-2], 15))); continue
                t = s.argt(x); e = s.ex(x, 'const char*' if x.op == 'ao' and x.a[0].op == 'g' else t, 1)
                if many and not A and x.op == 'ao' and x.a[0].op == 'g':   # pair<const char (&)[5], int>: the judge tells two constructors apart by a class name
                    h = 'Text%d' % (len(re.sub(r'\\(x[0-9A-Fa-f]{2}|.)', '.', e)) - 1) if e[0] == '"' else 'Text_%X' % (m.a[0].d + s.B); t = 'const %s*' % h; e = '(%s)%s' % (t, e); T.append('struct %s;' % h)
                elif x.op == 'ao' and x.a[0].op == 'g': t = 'const char*'
                P.append(t); A.append(e)
            f = m.a[0].d; s.callee(m)['skip'] = 1
            if apart or K.setdefault(tuple(P), f) != f:
                if not apart: s.kinds.add(c); return s.element(M, st, de)
                k = 0 if P and isp(P[0]) and not P[0].endswith('&&') else None
                if P and P[0].endswith('&&') and P[0][:-2] in SIZE:   # the judge goes by the first one's type
                    h = 'Key_%X' % (f + s.B); T.append('struct %s { %s n; };' % (h, P[0][:-2])); P[0] = 'const %s&' % h; A[0] = '%s{ %s }' % (h, A[0]); K[tuple(P)] = f
                elif k is None and K.setdefault(tuple(P), f) != f: raise Bail('two constructors with the same arguments')
                if k is None: R.append(('%s{ %s }' if m.v == '{' else '%s(%s)') % (c, ', '.join(A))); continue
                h = 'Kind_%X' % (f + s.B); T.append('struct %s;' % h); P[k] = h + '*'; A[k] = '(%s*)%s' % (h, s.par(A[k], 0, 1) if re.search(r'[ ?]', A[k]) else A[k])   # what they take isn't the same type
                K[tuple(P)] = f
            R.append(('%s{ %s }' if m.v == '{' else '%s(%s)') % (c, ', '.join(A)))
        L = ['struct %s' % c, '{']
        for P, f in K.items(): L += ['    %s(%s);   // 0x%016X' % (c, ', '.join(P), f + s.B)] + (['    // iblis: differs a constructor'] if s.info['known'](f) else [])
        if de is not None: L.append('    ~%s();   // 0x%016X' % (c, de + s.B))
        s.boxes[c] = sorted(set(T)) + L + (s.pad(st) if s.rd.cookie is None or s.outside(st) or st % 8 or st <= 8 else ['    void* _unk0x00;', '    char _unk0x08[%d];' % (st - 8)]) + ['};']; return c, R
    def reft(s, x): t = s.ty(x); return t if tsize(t) == x.sz else INT[x.sz]
    def boxed(s, x):
        """the class of an object passed by value: its constructor, a copy constructor nobody calls, and the size of its slot"""
        f = x.a[0].d; c = s.boxof.get(f, 'Object_%X' % (f + s.B)); A = x.a[1:]; r = s.info['proto'](f); ps = [s.argt(w) for w in A] if r[2] is None or len(r[2]) != len(A) + 1 else list(r[2][1:])
        for q, w in enumerate(A):
            if w.op == 'ref': ps[q] = s.reft(w.a[0]) + '&&'
            if w.op in ('valcopy', 'agg', 'byval', 'ilist', 'tmp'): ps[q] = s.argt(w)
            if w.op == 'empty': ps[q] = 'Empty' if len(s.boxof) == 0 else 'Empty_%X' % (f + s.B); s.empties = True
        o = max((z for z in s.obj if z <= x.d), default=None); z = s.obj[o][1] if o == x.d else 8
        z = s.boxsz[c] = min(z, s.boxsz.get(c, z))   # the last one of a frame may have room behind it
        D = s.boxin.setdefault(c, {}); F = list(D); F = F[:F.index(f)] if f in F else F; k = 0 if ps and isp(ps[0]) and not ps[0].endswith('&&') else None
        if k is not None and (any(D[g] == ps for g in F) or ps[k] == 'void*' and any(g != f for g in D)): ps[k] = 'Type_%X*' % (f + s.B)   # two of its constructors take different types
        D[f] = ps; L = ['struct %s;' % t for q in s.boxin[c].values() for t in q if t.startswith('Empty_')]
        for q in s.boxin[c].values(): L += ['struct %s {};' % t for t in q if t.startswith('Empty_') and 'struct %s {};' % t not in L]
        L = [t for t in L if t.endswith('{};')] + ['struct %s' % c, '{'] + ['    %s(%s);   // 0x%016X' % (c, ', '.join(q), g + s.B) for g, q in s.boxin[c].items()] + ['    %s(const %s&);' % (c, c)] + s.pad(z) + ['};']
        s.boxes[c] = L; return c, ps
    def valtype(s, x):
        if x.a[0].op != 'ao' and x.d == 16 and x.a[0].sz == 16: return '__m128'
        st = s.struct(('blk', x.d)); st.size = x.d; st.used = True; return st.name
    def ilist(s, x):
        """(type of the elements, their texts)"""
        st, de, obj = x.d; s.incl.add('initializer_list')
        if obj: c, R = s.element(x.a, st, de); return c, R
        t = [s.ty(z) for z in x.a if z.op not in ('c',)] or ['int' if st == 4 else INT[st]]; t = 'void*' if any(isp(z) for z in t) else t[0] if tsize(t[0]) == st else INT[st]
        return t, [s.ex(z, t, 1) for z in x.a]
    def objof(s, x):
        """an object with constructor and destructor made among the arguments: (its class, the types its constructor takes)"""
        if len(x.x) == 4:   # what a function hands back
            f, de, _, i = x.x; o = max((z for z in s.obj if z <= x.d), default=None); z = s.obj[o][1] if o == x.d else 8; c = 'Result_%X' % (de + s.B); s.objs_ = getattr(s, 'objs_', {}); z = s.objs_.setdefault(c, (de, z))[1]
            s.boxes[c] = ['struct %s' % c, '{', '    ~%s();   // 0x%016X' % (c, de + s.B)] + (['    // iblis: differs a destructor'] if s.info['known'](de) else []) + (s.pad(z) if s.rd.cookie is None or s.outside(z) or z % 8 or z <= 8 else ['    void* _unk0x00;', '    char _unk0x08[%d];' % (z - 8)]) + ['};']
            return c, None
        f, de, br = x.x; c = 'Value_%X' % (f + s.B); r = s.info['proto'](f); ps = [s.argt(w) for w in x.a] if r[2] is None or len(r[2]) != len(x.a) + 1 else list(r[2][1:])
        for q, w in enumerate(x.a):
            if w.op in ('valcopy', 'agg', 'byval', 'ilist', 'tmp', 'temp', 'obj'): ps[q] = s.argt(w)
        o = max((z for z in s.obj if z <= x.d), default=None); z = s.obj[o][1] if o == x.d else 8
        s.objs_ = getattr(s, 'objs_', {})
        if s.objs_.setdefault(c, (de, z)) != (de, z):
            if s.objs_[c][0] != de: raise Bail('two destructors')
            z = min(z, s.objs_[c][1]); s.objs_[c] = (de, z)
        dc = ps; h = next((q for q, w in enumerate(x.a[:-1]) if w.op == 'ao' and w.a[0].op == 'g' and re.search(r'"[^"]*%[-+0-9.l]*[sdiufgxXpc]', s.ex(w, 'void*', 1))), None)
        if h is not None: dc = ps[:h+1] + ['...']   # a format and its values
        differs = lambda g, t: ['    // iblis: differs ' + t] if s.info['known'](g) else []
        s.boxes[c] = ['struct %s' % c, '{', '    %s(%s);   // 0x%016X' % (c, ', '.join(dc), f + s.B)] + differs(f, 'a constructor') + ['    ~%s();   // 0x%016X' % (c, de + s.B)] + differs(de, 'a destructor') + (s.pad(z) if s.rd.cookie is None or s.outside(z) or z % 8 or z <= 8 else ['    void* _unk0x00;', '    char _unk0x08[%d];' % (z - 8)]) + ['};']
        return c, ps
    def tempof(s, x):
        c = 'Made_%X' % (x.d + s.B); w = x.a[0]; t = ('float' if w.sz == 4 else 'double') if w.op == 'fc' else {1: 'char', 2: 'unsigned short', 4: 'int', 8: 'unsigned long long'}[w.sz]
        s.boxes[c] = ['struct %s' % c, '{', '    %s(const %s&);   // 0x%016X' % (c, t, x.d + s.B)] + (['    // iblis: differs a constructor'] if s.info['known'](x.d) else []) + ['    %s nValue;' % t, '};']; s.tempt = getattr(s, 'tempt', {}); s.tempt[c] = t; return c
    def boxargs(s, q, a, first=0):
        for z, x in enumerate(a):
            if x.op == 'valcopy' and z + first < len(q['par']) and not (q['par'][z + first] == '__m128' and x.d == 16): q['par'][z + first] = s.valtype(x); q['differs2'] = 'a struct is passed by value'
            if x.op == 'temp' and z + first < len(q['par']): q['par'][z + first] = 'const %s&' % s.tempof(x); q['differs2'] = 'an object made on the spot is handed on'
            if x.op == 'obj' and z + first < len(q['par']): q['par'][z + first] = 'const %s&' % s.objof(x)[0]; q['differs2'] = 'an object made on the spot is handed on'
            if x.op == 'ilist' and z + first < len(q['par']): q['par'][z + first] = 'std::initializer_list<%s>' % s.ilist(x)[0]; q['differs2'] = 'a list of elements is passed'
            if z + first < len(q['par']) and x.op != 'byval' and q['par'][z + first] in s.boxes: raise Bail('an object passed by value, made another way')
            if x.op == 'byval' and z + first < len(q['par']):
                o = q['par'][z + first]
                if o in s.boxes and s.boxof.get(x.a[0].d) != o and s.boxed(x)[0] != o: s.boxof.update({x.a[0].d: o}, **{}); s.boxof.update({f: o for f in s.boxin[o]}); raise Again()   # one class with several constructors
                q['par'][z + first] = s.boxed(x)[0]; q['differs2'] = 'an object is passed by value'
    def static(s, n):
        o, dt, k = n.d[:3]; w = n.a[0]; nm = 's_t%X' % (o + s.B)
        if k == 'array':
            c, ps = s.element(n.a, n.d[3], dt); s.statics[o] = (nm, None)
            return 'static %s %s[] = { %s };' % (c, nm, ', '.join(ps))
        if k == 'list':
            c, ps = s.element(n.a[:-1], n.d[3], n.d[4]); w = n.a[-1]; q = s.callee(w); q['skip'] = 1; m = 'Container_%X' % (w.a[0].d + s.B); P = ['std::initializer_list<%s>' % c]; A = ['{ %s }' % ', '.join(ps)]
            L = []
            for i, x in enumerate(w.a[3:]):
                e = 'Extra%d_%X' % (i, w.a[0].d + s.B); y = x.a[1] if x.op == 'call' and len(x.a) == 2 else x
                if y.op == 'ao' and y.a[0].op == 'sl':
                    f = None
                    if x.op == 'call': s.callee(x)['skip'] = 1; f = x.a[0].d + s.B
                    L.append('struct %s {};' % e)
                    if f is not None: L[-1:] = ['struct %s' % e, '{', '    %s();   // 0x%016X' % (e, f), '};']
                    P.append('const %s&' % e); A.append(e + '()')
                else: P.append(s.argt(x)); A.append(s.ex(x, P[-1], 1))
            L += ['struct %s' % m, '{', '    %s(%s);   // 0x%016X' % (m, ', '.join(P), w.a[0].d + s.B)] + (['    // iblis: differs a constructor'] if s.info['known'](w.a[0].d) else [])
            if dt is not None: L.append('    ~%s();   // 0x%016X' % (m, dt + s.B))
            L += ['    void* _unk0x00[1];', '};']; s.incl.add('initializer_list'); s.cpp17 = True; s.boxes[m] = L; s.statics[o] = (nm, None)
            return 'static %s %s(%s);' % (m, nm, ', '.join(A))
        if k == '=':
            t = s.ty(w); t = t if tsize(t) == w.sz else INT[w.sz]; s.statics[o] = (nm, t); return 'static %s %s = %s;' % (t, nm, s.ex(w, t, 1))
        q = s.callee(w); w.x = None; q['skip'] = 1; p = q['name'].split('::'); a = w.a[2:]; s.boxargs(q, w.a[1:]); ps = q['par'][1:]
        c = p[-1] if len(p) > 1 and p[-1] == p[-2] else 'Static_%X' % (w.a[0].d + s.B)
        if q['var'] or len(ps) != len(a): raise Bail('static constructor')
        L = ['struct %s' % c, '{', '    %s(%s);   // 0x%016X' % (c, ', '.join(ps), w.a[0].d + s.B)]
        if dt is not None: L.append('    ~%s();   // 0x%016X' % (c, dt + s.B))
        if q.get('differs2') and s.info['known'](w.a[0].d): L.insert(3, '    // iblis: differs ' + q['differs2'])
        L += ['    void* _unk0x00[1];', '};']
        if s.sclass.setdefault(c, L) != L: raise Bail('static class twice')
        s.statics[o] = (nm, None); return 'static %s %s%s;' % (c, nm, '(%s)' % ', '.join(s.ex(x, z, 1) for x, z in zip(a, ps)) if a else '')
    def gname(s, rva): return s.info['data'](rva + s.B)
    # calls -----------------------------------------------------------------
    def mret(s, q):
        """what a member hands back"""
        return (None if q.get('differs') else q['ret']) or ({None: 'void', 0: 'void', 16: '__m128', 8: 'void*', 4: 'int', 2: 'unsigned short', 1: 'bool'}.get(q['got'], 'void*') if not q['fl'] else 'float' if q['got'] == 4 else 'double')
    def callee(s, n):
        f = n.a[0]
        if f.op == 'fn':
            q = s.decl.get(f.d)
            if q is None:
                r = s.info['proto'](f.d)
                if r[2] is None: r = (r[0], r[1], [s.argt(x) for x in n.a[1:]], False)
                elif r[4]: r = (r[0], r[1], [s.argt(x) if q >= len(r[2]) or q >= 4 and x.sz < 8 else r[2][q] for q, x in enumerate(n.a[1:])] if len(n.a) - 1 >= len(r[2]) else r[2], r[3])
                q = s.decl[f.d] = dict(name=r[0], ret=r[1], par=r[2], var=r[3], got=None, fl=False)
                if '::' not in r[0] and re.fullmatch(r'\w+', r[0]) and any(z is not q and z['name'] == r[0] and z['par'] == r[2] and not z.get('mem') for z in s.decl.values()): q.update(name='sub_%016X_%s' % (f.d + s.B, r[0]), differs2='another function here has the name and the same parameters')
                if f.d in s.info['many']: q['differs2'] = 'it takes any number of arguments after these'
                if s.info['cpplib'](f.d): q['differs2'] = "a member of the C++ library whose name can't be written here"
                if f.d in s.info['complex']: q['differs2'] = q['differs3'] = 'structs passed by value are written the way the compiler passes them'
                if len(n.a) == 2 and n.a[1].op == 'many': q.update(name='operator new[]', par=['unsigned long long'], ret='void*', var=False, differs2='the operator itself, for new T[n]')
                elif r[0] == 'operator new' and len(n.a) == 2: q['differs2'] = 'the operator itself'
                elif s.info['known'](f.d) and s.info['oddproto'](f.d): q['differs2'] = s.info['oddproto'](f.d)
                if q['name'][0] == '@': q['skip'] = 1; q['mem'] = r[0][1:].split('::')
            return q
        return None
    def rcall(s, n, st):
        """a call that hands back a struct by value"""
        c = n.a[0]; z, i, np = n.d[:3]; f = c.a[0].d; st.np = np; st.size = z; st.used = True; q = s.decl.get(f)
        if len(n.d) > 3: d_ = s.struct(('wide', n.d[3])); d_.size = n.d[3]; d_.used = True; d_.base = st; st = d_
        if q is None:
            b = N('call', 8, c.a[:i+1] + [N('ao', 8, [N('sl', 8, d=0)])] + c.a[i+1:], c.d); q = s.callee(b); m = q.get('mem') or q['name'].split('::')
            if len(q['par']) < i + 1 or q['var'] or q['name'][0] == '@' and i == 0: raise Bail('a struct handed back by something else')
            q['par'] = q['par'][:i] + q['par'][i+1:]; q['differs2'] = q['differs3'] = 'it hands back a struct'
            if i: q['skip'] = 1; q['mem'] = m; q['name'] = '@' + '::'.join(m)
        q['ret'] = st.name; q['got'] = None; q['fl'] = False; q.pop('differs', None); c.x = None; return s.callex(c)
    def calltype(s, n):
        q = s.callee(n); x = n.x
        if x == 16: 
            if q is not None: q['got'] = 16; q['fl'] = False
            return '__m128' if q is None or not q['ret'] else q['ret']
        if n.a[0].op == 'intr': return {1: 'char', 2: 'short', 4: 'long', 8: 'long long'}[n.sz]
        if q is None: return ('float' if x == 4 else 'double') if n.d == 'f' else {None: 'void', 8: 'void*', 4: 'int', 2: 'unsigned short', 1: 'bool'}[x]
        if q['ret'] and x in (4, 8) and tsize(q['ret']) == 4 and q['ret'] not in ('float',) and n.d != 'f' and (x == 8 or n.a[0].d in s.wide8):
            if n.a[0].d not in s.wide8: s.wide8.add(n.a[0].d); raise Again()   # taken whole in one place: the others cut it
            q['got'] = 8; q['differs'] = 'the caller takes 8 bytes'; return 'void*' if x == 8 else 'int'
        if False: q['differs'] = 'the caller takes 8 bytes'; q['got'] = 8; return 'void*'
        if q['ret'] and n.x == 1 and s.incmp and tsize(q['ret']) != 1 and q['ret'] not in s.info['enums']: q['differs'] = 'the caller compares one byte'; q['got'] = 1; return 'bool'
        if q['ret'] and x == 4 and n.f and n.d != 'f' and tsize(q['ret']) == 8 and q['ret'] not in ('double',): q['differs'] = 'the caller keeps 4 bytes'; q['got'] = 4; return 'int'
        if q['ret'] and x == 4 and n.d != 'f' and q['ret'] in ('bool', 'unsigned char', 'char', 'signed char', 'unsigned short', 'short'): q['differs'] = 'the caller takes 4 bytes'; q['got'] = 4; return 'int'
        if q['ret'] in ('int', 'unsigned int') and n.a[0].op == 'fn' and x in (1, 4) and n.d != 'f':   # taken whole in one place, one byte of it in another
            if n.a[0].d in s.wide4: return q['ret'] if x == 4 else 'unsigned char'
            q.setdefault('taken', set()).add(x)
            if len(q['taken']) > 1: s.wide4.add(n.a[0].d); raise Again()
        if q['ret'] and x == 1 and (q['ret'] in ('int', 'unsigned int') or tsize(q['ret']) == 8 and q['got'] != 8 and q['ret'] != 'double'): q['differs'] = 'the caller takes one byte'; q['got'] = 1; return 'bool'
        if q['ret'] and n.d == 'f' and x and q['ret'] not in ('float', 'double', '__m128'): q['differs'] = 'the result is taken as a %s' % ('float' if x == 4 else 'double'); q['fl'] = True; q['got'] = x; return 'float' if x == 4 else 'double'
        if q['ret'] and q['ret'].endswith('&'): return q['ret'][:-1].strip() + '*'
        if q['ret'] in s.info['enums']: return INT[s.info['enums'][q['ret']]]
        if q['ret'] and not (q['ret'] == 'void' and x): return q['ret']
        if q['ret'] == 'void': q['differs'] = 'the result is used here'
        if n.d == 'f' and x: q['fl'] = True; q['got'] = x; return 'float' if x == 4 else 'double'
        if x: q['got'] = max(q['got'], x) if isinstance(q['got'], int) and isinstance(x, int) else q['got'] or x
        return {None: 'void', 0: 'void', 8: 'void*', 4: 'int', 2: 'unsigned short', 1: 'bool'}[q['got']] if not q['fl'] else 'float' if q['got'] == 4 else 'double'
    def rtti(s, rva):
        """the class a type descriptor stands for, by the name it holds"""
        t = s.rd.img.read(rva + 16, 200).split(b'\0')[0].decode('latin1'); m = re.fullmatch(r'\.\?A([VU])((?:\w+@)+)@', t); w = re.fullmatch(r'\.\?A([VU])\?\$(\w+)@([HMND])@((?:\w+@)*)@', t); kd = 'class' if t[3:4] == 'V' else 'struct'
        if m: L = m[2][:-1].split('@')[::-1]; name = '::'.join(L); d = '%s %s { public: virtual void vf0(); };' % (kd, L[-1]); L = L[:-1]
        elif w: L = w[4][:-1].split('@')[::-1] if w[4] else []; name = '::'.join(L + [w[2]]) + '<%s>' % {'H': 'int', 'M': 'float', 'N': 'double', 'D': 'char'}[w[3]]; d = 'template<class T> %s %s { public: virtual void vf0(); };' % (kd, w[2])
        else: raise Bail('class behind a type descriptor')
        s.boxes['RTTI ' + name] = ['namespace %s { ' % ' { namespace '.join(L) + d + ' }' * len(L) if L else d]; return name
    def seen(s, o):
        """how often a slot is named in the code"""
        if s.named_ is None: s.named_ = collections.Counter(w.d for it in s.rd.items if it.n is not None for w in walk(it.n) if w.op == 'sl')
        return s.named_[o]
    named_ = None
    def callex(s, n):
        q = s.callee(n); f = n.a[0]; a = n.a[1:]
        if f.op == 'intr' and not a: s.incl.add('intrin.h'); return f.d + '()'
        if f.op == 'intr':
            t = {1: 'char', 2: 'short', 4: 'long', 8: 'long long'}[n.sz]; s.incl.add('intrin.h'); return '%s((%s volatile*)%s, %s)' % (f.d, t, s.ex(a[0], None, 14), ', '.join('(%s)%s' % (t, s.ex(x, None, 14)) if x.op != 'c' else s.ex(x, t, 1) for x in a[1:]))
        if q is None:
            if f.op == 'imp':
                nm = s.info['import'](f.d)
                if not nm: raise Bail('import without a name')
                q = s.imps.get(nm)
                if q is None: q = s.imps[nm] = dict(par=[s.argt(x) for x in a], ret=None)
                for z, x in enumerate(a[:len(q['par'])]):   # a 0 in one call, a pointer in another
                    if x.sz == 8 and x.op != 'c' and tsize(q['par'][z]) == 4 and q['par'][z] != 'float': q['par'][z] = s.argt(x)
                R = s.calltype(n); q['ret'] = R if R != 'void' or q['ret'] is None else q['ret']
                if len(q['par']) != len(a): raise Bail('import called two ways')
                a = s.widen(a, q['par'])
                return '%s(%s)' % (nm, ', '.join(s.ex(x, p, 1) for x, p in zip(a, q['par'])))
            # virtual: the function comes from the object's table
            t = f
            if t.op == 'ld' and t.sz == 8 and a:
                v = t.a[0]; disp = 0
                if v.op == 'at' and len(v.a) == 1: disp = v.d[1]; v = v.a[0]
                if v.op == 'ld' and v.sz == 8:
                    ob = v.a[0]
                    if repr(ob) == repr(a[0]) or a[0].op in ('lea', 'ao') and repr(ob) == repr(a[0].a[0]) or a[0].op == '+' and a[0].a[1].op == 'c' and ob.op == 'at' and len(ob.a) == 1 and ob.d == (1, a[0].a[1].d) and repr(ob.a[0]) == repr(a[0].a[0]): return s.virtual(n, a[0], disp // 8, a[1:])
            R = s.calltype(n); ps = [s.argt(x) for x in a]; a = s.widen(a, ps)
            return '((%s (*)(%s))%s)(%s)' % (R, ', '.join(ps), s.ex(t, 'void*', 15), ', '.join(s.ex(x, p, 1) for x, p in zip(a, ps)))
        if len(a) == 1 and a[0].op == 'many':
            z = a[0].d; t = INT.get(z) or 'Size%d' % z
            if z not in INT: s.sized.add(z)
            q['used'] = 1; return 'new %s[%s]' % (t, s.ex(a[0].a[0], 'unsigned long long', 1))
        if f.d == DELETE_ARRAY and len(a) == 1 and a[0].f: q.update(name='operator delete[]', par=['void*'], ret='void', var=False, used=1, differs2='the operator itself, for delete[]'); return 'delete[] ' + s.ex(a[0], 'char*', 14)
        if q['name'] == '__RTDynamicCast' and len(a) == 5 and all(x.op == 'ao' and x.a[0].op == 'g' for x in a[2:4]) and a[4].op == 'c':
            q['skip'] = 1; S_, D_ = (s.rtti(x.a[0].d) for x in a[2:4]); x = s.ex(a[0], None, 14)
            return '&dynamic_cast<%s&>(*(%s*)%s)' % (D_, S_, x) if a[4].d else 'dynamic_cast<%s*>((%s*)%s)' % (D_, S_, x)
        s.calltype(n); s.boxargs(q, a); L_ = next((z for z, x in enumerate(a) if x.op == 'ilist'), None)
        if L_ is not None and not q['var'] and len(q['par']) == len(a):   # map({ ... }, n, hash(), equal(), allocator()): what the declaration fills in
            a = list(a)
            for z in range(L_ + 1, len(a)):
                x = a[z]; y = x.a[1] if x.op == 'call' and len(x.a) == 2 and x.a[0].op == 'fn' else x
                if y.op != 'ao' or y.a[0].op != 'sl' or s.seen(y.a[0].d) != 1: continue
                e = 'Extra%d_%X' % (z, f.d + s.B); s.boxes[e] = ['struct %s {};' % e]; g = None
                if x.op == 'call': s.callee(x)['skip'] = 1; g = x.a[0].d; s.boxes[e] = ['struct %s' % e, '{', '    %s();   // 0x%016X' % (e, g + s.B)] + (['    // iblis: differs a constructor'] if s.info['known'](g) else []) + ['};']
                q['par'][z] = 'const %s&' % e; a[z] = N('text', 8, d=e + '()'); s.cpp17 = True
        ps = list(q['par'])
        if q['var']: ps += [s.argt(x) for x in a[len(ps):]]
        for z, x in enumerate(a[:len(q['par'])]):
            if z >= 4 and x.sz == 4 and tsize(ps[z]) in (1, 2): ps[z] = q['par'][z] = 'int'; q['differs2'] = 'the caller passes 4 bytes'
            if x.op == 'ld' and x.x == 'dr1' and x.sz < 4 and ps[z] in ('int', 'unsigned int'): ps[z] = q['par'][z] = INT[x.sz]; q['differs2'] = 'the caller passes %d byte%s' % (x.sz, 's' * (x.sz > 1))
            if x.op == 'zx' and x.x == 'dr' and ps[z] in ('int', 'unsigned int'): ps[z] = q['par'][z] = INT[x.a[0].sz]; q['differs2'] = 'the caller passes %d byte%s' % (x.a[0].sz, 's' * (x.a[0].sz > 1))
        if len(ps) < len(a) and not q['var'] and (len(ps) >= 4 or a[len(ps)].op == 'c'): q['par'] = list(q['par']) + [s.argt(x) for x in a[len(ps):]]; ps = list(q['par']); q['differs2'] = 'the caller passes %d arguments' % len(a)
        for z, x in enumerate(a[:len(ps)]):   # the size the caller passes decides
            if x.op == 'pair0' and ps[z] != 'Pair0': ps[z] = 'Pair0'; s.pairs0 = True; q['differs2'] = 'two whole numbers passed as an object'; q['par'][z:z+1] = [ps[z]] if z < len(q['par']) else []
            if x.op == 'tmp' and ps[z] not in ('Temp', 'TempA'): ps[z] = s.argt(x); q['differs2'] = 'eight bytes passed as an object'; q['par'][z:z+1] = [ps[z]] if z < len(q['par']) else []
            if x.op == 'c' and x.sz == 1 and x.d > 1 and ps[z] == 'bool': ps[z] = q['par'][z] = 'unsigned char'; q['differs2'] = 'a number is passed, not true or false'
            if s.passno == 3 and not q['var'] and (x.op == 'fc' or x.d == 'f') and x.op in ('ld', 'fc', '+', '-', '*', '/', 'call') and x.sz in (4, 8) and ps[z] not in ('float', 'double', '__m128') and not ps[z].endswith('&'): ps[z] = q['par'][z] = 'float' if x.sz == 4 else 'double'; q['differs2'] = 'the caller passes a ' + ps[z]
            w = tsize(ps[z]) or 0
            if z >= 4 and x.op == 'ld' and x.sz == 8 and x.d != 'f' and ps[z] == 'float' and not q['var']: ps[z] = q['par'][z] = 'long long'; q['differs2'] = 'the caller passes 8 bytes'
            if x.op in ('valcopy', 'ilist', 'byval', 'empty', 'pair0', 'agg', 'temp', 'obj') or q['var'] or ps[z] in ('float', 'double') or ps[z].endswith('&') or not w or x.op == 'fc' or s.ty(x) in ('float', 'double'): continue
            if z >= 4 and x.sz in (1, 2, 4, 8) and x.sz != w or z < 4 and w == 4 and x.sz == 8: ps[z] = q['par'][z] = ('void*' if s.ptrish(x) else 'long long') if x.sz == 8 else INT[x.sz]; q['differs2'] = 'the caller passes %d byte%s' % (x.sz, 's' * (x.sz > 1))
        if f.d == s.rd.rva and s.passno == 3 and len(ps) == len(a): ps = [(s.V[('p', z)].type() or p) if ('p', z) in s.V else p for z, p in enumerate(ps)]
        a = s.widen(a, ps)
        if len(ps) != len(a): raise Bail('%s takes %d arguments, the code passes %d' % (q['name'], len(ps), len(a)))
        q['used'] = 1
        if not q.get('mem') and a and '::' not in q['name'] and any(z['mem'][-1] == '~' + q['name'] and len(z['mem']) < 3 for z in s.members.values()): q['mem'] = [q['name'], q['name']]; q['skip'] = 1; q['differs3'] = 'a constructor'   # Value(p) beside p->~Value()
        if q.get('mem'):
            m = q['mem']; other = [g for g, z in s.members.items() if g != f.d and z['mem'] == m and len(z['par']) == len(q['par'])]
            if other: o_ = m[-2] if len(m) > 1 else m[-1].strip('~') if m[-1][0] == '~' else 'Class'; c = o_ + '_%X' % (f.d + s.B); m = q['mem'] = m[:-2] + [c, ('~' if m[-1][0] == '~' else '') + (c if m[-1].strip('~') == o_ else m[-1].strip('~'))]
            c = m[:-1] or [m[-1][1:] if m[-1][0] == '~' else 'Class_%X' % (f.d + s.B)]; q['cls'] = c; s.members[f.d] = q
            t = '%s((%s*)%s)->%s(%s)' % ('&' if m[-1] == c[-1] and n.x else '', '::'.join(c), s.ex(a[0], None, 15), ('::'.join(c) + '::' if m[-1][0] == '~' or m[-1] == c[-1] else '') + m[-1], ', '.join(s.ex(x, p, 1) for x, p in zip(a[1:], ps[1:])))
            if len(c) > 1: t = re.sub(r'\*\((?:const )?%s(?: const)?\*\)' % re.escape(c[-1]), '*(%s const*)' % '::'.join(c), t)   # a message that takes another of its class
            return '&' + t if (q['ret'] or '').endswith('&') and n.x else t
        if f.d == s.rd.rva and any(x.op == 'valcopy' for x in a): q['selfval'] = [s.valtype(x) if x.op == 'valcopy' else p for x, p in zip(a, ps)]
        t = '%s(%s)' % (q['name'], ', '.join(s.ex(x, p, 1) for x, p in zip(a, ps)))
        if f.d in s.wide8 and n.x == 4: return '(int)(long long)' + t
        if f.d in s.wide4 and n.x == 1: return '(unsigned char)' + t
        return '&' + t if (q['ret'] or '').endswith('&') and n.x else t
    def agg(s, x):
        """the struct of a braced argument, by the types of its members"""
        t = tuple('float' if w.sz == 4 and (w.op == 'fc' or w.d == 'f') else s.argt(w) for w in x.a)
        return s.aggt.setdefault(t, 'Values_%s%s' % (s.self, '_%d' % len(s.aggt) if s.aggt else ''))
    def argt(s, x):
        if x.op == 'valcopy': return s.valtype(x)
        if x.op == 'ilist': return 'std::initializer_list<%s>' % s.ilist(x)[0]
        if x.op == 'byval': return s.boxed(x)[0]
        if x.op == 'empty': s.empties = True; return 'Empty'
        if x.op == 'pair0': s.pairs0 = True; return 'Pair0'
        if x.op == 'temp': return 'const %s&' % s.tempof(x)
        if x.op == 'obj': return 'const %s&' % s.objof(x)[0]
        if x.op == 'tmp': s.temp = True; return 'TempA' if x.d else 'Temp'
        if x.op == 'agg': return s.agg(x) if x.d[1] <= 8 and x.x != 'ref' else 'const %s&' % s.agg(x)
        if x.op == 'zx' and x.x == 'dr': return INT[x.a[0].sz]
        if x.op not in ('c', 'call') and x.sz == 4 and x.x == 'zx8': return 'unsigned long long'
        t = s.ty(x)
        if x.sz == 16: return '__m128'
        return 'void*' if x.sz == 8 and x.op not in ('fc',) and t not in ('double',) else {1: 'unsigned char', 2: 'unsigned short', 4: 'int'}.get(x.sz, t) if t not in ('float', 'double') else t
    def virtual(s, n, ob, k, a):
        a = list(a); more = []
        for q, x in enumerate(a[:-1]):   # a text with % in it, and values behind: any number of arguments
            if x.op == 'ao' and x.a[0].op == 'g' and re.search(r'"[^"]*%[-+0-9.l]*[sdiufgxXpc]', s.ex(x, 'void*', 1)): more = [w.a[0] if w.op == 'tmp' else w for w in a[q+1:]]; a = a[:q+1]; break
        ps = tuple(s.argt(x) for x in a) + (('...',) if more else ()); R = s.calltype(n); odd = lambda w: w and w[1] != ps and (len(w[1]) != len(ps) or any({p, q} & {'float', 'double', '__m128', 'Temp', 'TempA'} and p != q for p, q in zip(w[1], ps)))
        for z in range(9):   # one pointer to objects of different classes: each has an interface of its own
            key = ('vt', repr(ob)) + ((z,) if z else ()); c = s.classes.setdefault(key, {'name': 'Interface_%s%s' % (s.self, '_%d' % len(s.classes) if s.classes else ''), 'f': {}}); w = c['f'].get(k)
            if not odd(w): break
        else: raise Bail('virtual with two prototypes')
        if w and w[1] != ps:   # one slot called with values of different sizes: the widest
            ps = tuple(p if (tsize(p) or 0) >= (tsize(q) or 0) and not 0 < (tsize(q) or 0) < 4 or 0 < (tsize(p) or 0) < 4 else q for p, q in zip(w[1], ps))
        c['f'][k] = (R if not w or w[0] == 'void' else w[0], ps); s.ptr(ob)
        a = s.widen(a, ps)
        return '((%s*)%s)->vf%d(%s)' % (c['name'], s.ex(ob, None, 15), k, ', '.join([s.ex(x, p, 1) for x, p in zip(a, ps)] + [s.ex(x, s.argt(x), 1) for x in more]))
    def ptr(s, n): s.note(n, 'p')
    def widen(s, a, ps):
        """an unsigned int handed to a parameter of 8 bytes"""
        return [N('zx', 8, [x]) if x.op not in ('c', 'call') and x.sz == 4 and x.x == 'zx8' and z < len(ps) and tsize(ps[z]) == 8 else x for z, x in enumerate(a)]
    # expressions -----------------------------------------------------------
    PR = {'||': 3, '&&': 4, '|': 5, '^': 6, '&': 7, '==': 8, '<': 9, '<<': 10, '+': 11, '*': 12}
    def cast(s, x, p, f, t, prec):
        """x (precedence p) of type f where t is wanted"""
        if t == 'void*!': return s.par('(void*)' + s.par(x, p, 14), 14, prec)
        if t is None or f == t: return s.par(x, p, prec)
        if t == '__m128' and f in ('float', 'double', 'int', 'long long') and p >= 15: return s.par('*(__m128*)&' + x, 14, prec)   # the start of a vector, elsewhere read as one number
        if f == 'E8': return s.par('(%s)%s' % (t, s.par(x, p, 14)), 14, prec)
        if isp(t) and isp(f):
            if t in ('void*', 'const void*', 'void const*') and 'const' not in f: return s.par(x, p, prec)
            return s.par('(%s)%s' % (t, s.par(x, p, 14)), 14, prec)
        if isp(t) and not isp(f):
            if tsize(f) == 8: return s.par('(%s)%s' % (t, s.par(x, p, 14)), 14, prec)
            return s.par('(%s)(%s)%s' % (t, 'unsigned long long' if f.startswith('unsigned') or f == 'bool' else 'long long', s.par(x, p, 14)), 14, prec)
        if isp(f): 
            if tsize(t) == 8: return s.par('(%s)%s' % (t, s.par(x, p, 14)), 14, prec)
            return s.par('(%s)(long long)%s' % (t, s.par(x, p, 14)), 14, prec)
        if tsize(t) and tsize(f) and t not in ('float', 'double') and f not in ('float', 'double'):
            if tsize(t) >= tsize(f) and tsize(f) < 4 and tsize(t) >= 4: return s.par(x, p, prec)
            if tsize(t) == tsize(f) == 4 and prec <= 1: return s.par(x, p, prec)
        return s.par('(%s)%s' % (t, s.par(x, p, 14)), 14, prec)
    def par(s, x, p, prec): return '(%s)' % x if p < prec else x
    def num(s, n, want):
        if want and isp(want):
            if n.d == 0: return '0'
            return '(%s)%s' % (want, n.d if n.d < 1 << 31 else '0x%XULL' % n.d)
        if want in ('E8', 'E16', 'S8'): return '(%s)%d' % (want, n.d)
        v = sval(n) if n.sz >= 4 else n.d
        if want and want.startswith('unsigned') : v = n.d
        if want in ('char', 'short'): v = sval(n)
        if n.sz == 8 and not -(1 << 31) <= v < 1 << 31: return '0x%X%s' % (n.d, 'LL' if n.d < 1 << 63 else 'ULL') if v > 0 or want and want.startswith('u') else '-0x%XLL' % -v
        if v == -(1 << 31): return '(int)0x80000000'
        t = str(v) if -1024 <= v < 1024 else ('-0x%X' % -v if v < 0 else '0x%X' % v)
        return t
    def ex(s, n, want=None, prec=0):
        o = n.op
        if o == 'text': return n.d
        if o == 'agg': c = s.agg(n); T = next(k for k, v in s.aggt.items() if v == c); return '%s{ %s }' % (c, ', '.join(s.ex(x, p, 1) for x, p in zip(n.a, T)))
        if o == 'seq':
            c = n.a[0]; return '(%s, %s)' % (s.ex(c)[1:] if c.op == 'ctorat' else s.callex(c), s.ex(n.a[1], want, 1))
        if o == 'lsel':
            y = next(z for z in n.a[1:] if z.op == 'objp') if any(z.op == 'objp' for z in n.a[1:]) else None; Y = s.objof(y.a[0])[0] if y is not None else 'char'
            return s.cast('&(%s ? %s)' % (s.cond(n.a[0], 4), ' : '.join('*(const %s*)%s' % (Y, s.ex(z, None, 14)) for z in n.a[1:])), 14, 'const void*', want or 'void*', prec)
        if o == 'ctorat':
            z = n.d[2]; w = N('obj', 8, n.a[1:], z); w.x = n.d[:2] + (False,); c, ps = s.objof(w)
            return s.cast('&((%s*)%s)->%s::%s(%s)' % (c, s.ex(n.a[0], None, 15), c, c, ', '.join(s.ex(x, p, 1) for x, p in zip(n.a[1:], ps))), 14, 'void*', want, prec)
        if o == 'objp': c = s.objof(n.a[0])[0]; return s.cast('&(const %s&)%s' % (c, s.ex(n.a[0], None, 14)), 14, 'const void*', want or 'void*', prec)
        if o == 'obj' and len(n.x) == 4:
            class R: name = s.objof(n)[0]
            w = N('call', 8, list(n.a), None); w.u = True; w.q = n.q; r = N('rcall', 8, [w], (0, n.x[3], False)); return s.rcall(r, R)
        if o == 'obj': c, ps = s.objof(n); t = ', '.join(s.ex(x, p, 1) for x, p in zip(n.a, ps)); return '{ %s }' % t if n.x[2] else '%s(%s)' % (c, t)
        if o == 'temp': c = s.tempof(n); return '%s(%s)' % (c, s.ex(n.a[0], s.tempt[c], 1))
        if want and '(&)[' in want: return '*(%s)%s' % (want.replace('(&)', '(*)'), s.ex(n, 'void*', 13))
        if want and want.endswith('&&') and n.op != 'ref': t = want[:-2].strip(); return '(%s)*%s' % (want, s.ex(n, t + '*', 13))
        if want and want.endswith('&'): return '*' + s.ex(n, want[:-1].strip() + '*', 13)
        if want in s.info['enums']: return s.par('(%s)%s' % (want, s.ex(n, INT[s.info['enums'][want]], 14)), 14, prec)
        if o == 'c':
            if n.x == 'neg' and n.sz < 4 and not (want and isp(want)): t = '%d' % (n.d - (1 << 8*n.sz)); return '(%s)' % t if prec > 13 else t
            t = s.num(n, want); return '(%s)' % t if prec > 13 and (t[0] in '-(') else t
        if o == 'brkval': s.incl.add('intrin.h'); return '(__debugbreak(), %s)' % ('false' if n.sz == 1 and not n.a[0].d else 'true' if n.sz == 1 and n.a[0].d == 1 else s.ex(n.a[0], None, 1))
        if o == 'alloca': s.incl.add('malloc.h'); return s.cast('_alloca(%s)' % s.ex(n.a[0], 'unsigned long long', 1), 15, 'void*', want, prec)
        if o == 'post': return s.cast(s.ex(n.a[0], None, 15) + n.d * 2, 15, s.ty(n.a[0]), want, prec)
        if o == 'assign':
            x = s.stmt(N('=', 0, [n.a[0], n.a[1]])); x = '%s = %s' % (s.full(x[1]), x[2]) if isinstance(x, tuple) else x.rstrip(';'); return s.cast('(%s)' % x, 15, s.ty(n.a[0]), want, prec)
        if o == 'rref' and len(n.a[0].d) > 3: x = s.rcall(n.a[0], s.struct(('blk', n.a[0].d[0]))); return s.cast('&(const %s&)%s' % (s.struct(('wide', n.a[0].d[3])).name, x), 14, 'const void*', want or 'void*', prec)
        if o == 'rref': st = s.struct(('blk', n.a[0].d[0])); st.__dict__.setdefault('at', set()).update({n.d} - {None}); return s.cast('&(const %s&)%s' % (st.name, s.rcall(n.a[0], st)), 14, 'const void*', want or 'void*', prec)
        if o == 'valcopy':
            t = s.valtype(n); v = n.a[0]
            if t == '__m128': return s.ex(v, None, 1)
            if v.op == 'valcast':
                if s.rd.cookie is None: s.struct(('blk', n.d)).al = True
                return '%s(%s)' % (t, s.ex(N('valcopy', 8, [v.a[0]], n.d), None, 1))
            if v.op == 'rcall' and len(v.d) > 3 and s.cpp17: return '(const %s&)%s' % (t, s.rcall(v, s.struct(('blk', n.d))))   # cut down to its base only once
            if v.op == 'rcall': return s.rcall(v, s.struct(('blk', n.d)))
            if v.op == 'ao' and v.a[0].op == 'sl':
                key, q = s.var(v.a[0].d)
                if q == 0 and s.obj.get(key[1], (0, 0))[:2] == ('st', n.d): s.ev(key, 8); s.S.setdefault(('loc', key[1]), s.struct(('blk', n.d)))
                if q == 0 and s.S.get(('loc', key[1])) is s.struct(('blk', n.d)): return s.full(key)
            return '*(%s*)%s' % (t, s.ex(v, 'void*', 14))
        if o == 'base2':
            key, d = s.var(n.a[0].a[0].d)
            if d or key[0] != 'v' or s.obj[key[1]][0] != 'st': raise Bail('base of something else')
            s.ev(key, 8); st = s.struct(('loc', key[1])); st.size = s.obj[key[1]][1]; st.used = True; st.based = True
            return s.cast('&(%s_Base2&)%s' % (st.name, s.full(key)), 13, st.name + '_Base2*', want or 'void*', prec)
        if o == 'listend': s.incl.add('initializer_list'); return s.cast('std::%s(list%X)' % (n.d[1], n.d[0]), 15, 'const void*', want or 'void*', prec)
        if o == 'ilist': t, L = s.ilist(n); return 'std::initializer_list<%s>{ %s }' % (t, ', '.join(L))
        if o == 'pair0': s.pairs0 = True; return 'Pair0()'
        if o == 'empty': s.empties = True; return (want if want and want.startswith('Empty_') else 'Empty') + n.d
        if o == 'tmp': s.temp = True; return ('TempA{ %s }' if n.d else 'Temp{ %s }') % s.ex(n.a[0], 'void*', 0)
        if o == 'byval': c, ps = s.boxed(n); return ('%s{ %s }' if n.x == '{' else '%s(%s)') % (c, ', '.join(s.ex(x, p, 1) if x.op != 'ref' else ('+' if x.a[0].op == 'ld' and tsize(p[:-2]) >= 4 else '(%s)' % p[:-2]) + s.ex(x.a[0], p[:-2], 15) for x, p in zip(n.a[1:], ps)))
        if o == 'sse' and n.d == '_mm_set_sd': s.incl.add('intrin.h'); return '_mm_castpd_ps(_mm_set_sd(%s))' % s.ex(n.a[0], 'double', 1)
        if o == 'sse': return '%s(%s)' % (n.d, ', '.join(s.ex(x, 'float' if n.d in ('_mm_set1_ps', '_mm_set_ss') else 'double' if n.d == '_mm_set_sd' else None, 1) for x in n.a))
        if o == 'fc':
            f = n.d; t = repr(f); 
            if f != f or f in (float('inf'), float('-inf')): raise Bail('float constant')
            if n.sz == 4: 
                t = '%.9g' % f; t = t if '.' in t or 'e' in t else t + '.0'; t += 'f'
            if n.sz == 4 and abs(f) > 3.4028234e38: t = '%s3.402823466e+38f' % ('-' if f < 0 else '')
            return t if f >= 0 or prec < 13 else '(%s)' % t
        if o == 'ld' and getattr(n, 'early', False) and s.lval(n)[1] in ('float', 'double'): return s.par('(%s)(%s)' % (s.lval(n)[1], s.lval(n)[0]), 13, prec)
        if o == 'ld' and want in ('float', 'double') and tsize(want) == n.sz and s.lval(n)[1] in ('float', 'double'): return s.par(s.lval(n)[0], 13 if s.lval(n)[0][0] == '*' else 15, prec)
        if o == 'ld' and want in ('float', 'double') and tsize(want) == n.sz and s.load(n)[1] not in ('float', 'double'): return s.par('*(%s*)&%s' % (want, s.lval(n)[0]), 13, prec)
        if o == 'ld' and n.v: return s.par('*(volatile %s*)&%s' % ('bool' if n.sz == 1 else 'int', s.lval(n)[0]), 13, prec)
        if o == 'ld' and want == 'bool' and n.sz == 1 and s.passno == 3 and s.lval(n)[1] in ('unsigned char', 'char'): x = s.lval(n)[0]; return s.par('*(bool*)&%s' % s.par(x, 13 if x[0] == '*' else 15, 13), 13, prec)
        if o == 'ld': x, t, e = s.lval(n); s.wanted(n, want, e); x, t, e = s.load(n); return s.cast(x, 13 if x[0] == '*' else 15, t, want, prec)
        if o == 'ao':
            a = n.a[0]
            if a.op == 'g': return s.gaddr(a.d, want, prec)
            key, d = s.var(a.d); k = s.obj.get(key[1]) if key[0] == 'v' else None
            if key[0] == 'p' and key[1] in s.pst: s.ev(key, 8); return s.cast('(char*)&%s + %d' % (s.full(key), d) if d else '&' + s.full(key), 11 if d else 13, 'char*' if d else 'Param*', want or 'void*', prec)
            if k and k[0] == 'arr': s.ev(key, 8); return s.cast(s.full(key) if not d else '%s + %d' % (s.full(key), d), 15 if not d else 11, 'void *', want, prec) if want != 'void*' else s.par(s.full(key) if not d else '%s + %d' % (s.full(key), d), 15 if not d else 11, prec)
            if k and k[0] == 'st':
                s.ev(key, 8); st = s.struct(('loc', key[1])); st.size = k[1]
                if d and d in st.arr and s.passno and (st.name, d) not in s.bad: st.used = True; return s.cast('%s.a%02X' % (s.full(key), d), 15, st.arr[d] + '*', want or 'void*', prec)
                if d:
                    e = st.m.get(d)
                    over = [o for o, x in st.m.items() if o < d < o + max(x.sz, 1)]
                    if over and (st.name, d) not in s.bad and s.opt.get('over', 1): s.bad.update((st.name, o) for o in over); raise Again()   # `&t.n04` is one address, `(char*)&t + 4` one and a copy
                    if (st.name, d) in s.bad or over: s.__dict__.setdefault('pasts', set()).add(d); return s.cast('&((At_%d*)&%s)->b' % (d, s.full(key)), 13, 'char*', want or 'void*', prec)   # a member's place is worked out at once
                    st.used = True
                    if e is None: e = st.m[d] = Ev(1); e.soft = True
                    return s.cast('&%s.%s' % (s.full(key), s.mname(d, e)), 13, (e.type() or 'char') + '*', want or 'void*', prec)
                return s.cast('&' + s.full(key), 13, st.name + '*', want or 'void*', prec)
            e = s.ev(key, k[1] if k else 8 if key[1] not in s.rd.params else s.rd.params[key[1]][0]); 
            if want and isp(want) and SIZE.get(want[:-1].strip()) == e.sz: e.fix = e.fix or want[:-1].strip()
            return s.cast('&' + s.full(key), 13, (e.type() or 'int') + '*', want or 'void*', prec)
        if o == 'lea' or o in ('+', '-') and n.d != 'num' and n.sz == 8 and s.ptrish(n.a[0]) and not s.huge(n): return s.pexpr(n, want, prec)
        if o == 'fn': raise Bail('function value')
        if o == 'end': return s.cast('(char*)%s + %d' % (s.ex(n.a[0], 'void*', 14), n.d), 11, 'char*', want or 'void*', prec)
        if o == 'first':
            i = n.a[0]
            if i.op == 'ao':
                key, d = s.var(i.a[0].d); k = s.obj.get(key[1]) if key[0] == 'v' else None
                if k and d: s.ev(key, 8); return s.cast('(char*)&%s + %d' % (s.full(key), d), 11, 'char*', want or 'void*', prec)
                if k and k[0] == 'v' and not d: s.obj[key[1]] = ('st', k[1]); raise Again()
                if k and k[0] == 'st' and not d:
                    s.ev(key, 8); st = s.struct(('loc', key[1])); st.size = k[1]; st.used = True; e = st.m.get(0) or st.m.setdefault(0, Ev(1)); return s.cast('&%s.%s' % (s.full(key), s.mname(0, e)), 13, (e.type() or 'char') + '*', want or 'void*', prec)
                return s.ex(i, want, prec)
            st = s.struct(s.key(i)); st.used = True; s.note(i, 'p'); e = st.m.get(0) or st.m.setdefault(0, Ev(1)); return s.cast('&' + s.base(i, st) + s.mname(0, e), 13, (e.type() or 'char') + '*', want or 'void*', prec)
        if o == 'call' and n.a[0].op == 'fn' and len(n.a) == 4 and s.info['lib'](n.a[0].d) == 'memchr' and n.a[2].op == 'zx' and n.a[2].a[0].sz == 1: return s.memchr() + s.cast('memchr(%s, (unsigned char)%s, %s)' % (s.ex(n.a[1], 'const void*', 1), s.ex(n.a[2].a[0], None, 14), s.ex(n.a[3], 'unsigned long long', 1)), 15, 'const void*', want, prec) if want not in ('void*', None) else s.memchr() + '(void*)memchr(%s, (unsigned char)%s, %s)' % (s.ex(n.a[1], 'const void*', 1), s.ex(n.a[2].a[0], None, 14), s.ex(n.a[3], 'unsigned long long', 1))
        if o == 'call':
            if n.x is None and want and want != 'void':
                n.x = 8 if isp(want) else tsize(want) or 8
                if want in ('float', 'double'): n.d = 'f'
            if n.x is None: raise Bail('call without a result')
            x = s.callex(n); return s.cast(x, 15, s.calltype(n), want, prec)
        if o == 'zx':
            i = n.a[0]; t = s.ty(i)
            if i.op in ('cmp', 'b2i', '!', '&&', '||') or i.op == '?' and i.sz == 1 and want in (None, 'bool', 'int', 'unsigned char'): return s.ex(i, want, prec)
            if unsig(t) or t == 'E8':
                if n.sz == 8 and i.sz == 4: return s.par('(unsigned long long)' + s.ex(i, None, 14), 14, prec) if not (want and isp(want)) else s.par('(%s)(unsigned long long)%s' % (want, s.ex(i, None, 14)), 14, prec)
                return s.cast(s.ex(i, None, 14), 14, 'int' if t != 'E8' else t, want or ('int' if t == 'E8' else None), prec) if want and tsize(want) and tsize(want) != 4 or t == 'E8' else s.ex(i, None, prec)
            s.note(i, 'u'); u = US[i.sz]; x = '(%s)%s' % (u, s.ex(i, None, 14))
            if n.sz == 8: x = '(unsigned long long)' + x
            if want and isp(want): x = '(%s)%s' % (want, x)
            return s.par(x, 14, prec)
        if o == 'sx':
            i = n.a[0]; s.note(i, 's'); t = s.ty(i)
            if t == SG[i.sz] or i.sz == 4 and t == 'int':
                if n.sz == 4: return s.ex(i, None, prec)
                x = '(long long)' + s.ex(i, None, 14)
            else: x = '(%s)(%s)%s' % (SG[n.sz], SG[i.sz], s.ex(i, None, 14)) if n.sz == 8 else '(%s)%s' % (SG[i.sz], s.ex(i, None, 14))
            if want and isp(want): x = '(%s)%s' % (want, x)
            return s.par(x, 14, prec)
        if o == 'tr' and n.a[0].sz == 16: s.incl.add('intrin.h'); return s.cast('%s(%s)' % ('_mm_cvtss_f32' if n.sz == 4 else '_mm_cvtsd_f64', s.ex(n.a[0], '__m128', 1)), 15, 'float' if n.sz == 4 else 'double', want, prec)
        if o == 'tr':
            t = want if want and tsize(want) == n.sz else US[n.sz] if n.sz < 4 else 'int'
            if t == 'bool': t = 'unsigned char'
            x = '(%s)%s' % (t, s.ex(n.a[0], None, 14) if not s.ptrish(n.a[0]) else '(long long)' + s.ex(n.a[0], None, 14)); return s.cast(x, 14, t, want, prec)
        if o in ('cmp', '!', '&&', '||', 'false', 'comma'): return s.cond(n, prec)
        if o == 'b2i' and n.sz == 1 and want in ('unsigned char', 'char', 'signed char'): return s.par('%s ? 1 : 0' % s.truth(n.a[0], 3), 2, prec)   # four bytes filled, one read: an int made smaller
        if o == 'b2i': return s.cast(s.truth(n.a[0], 14 if want and want not in ('int', 'bool', 'unsigned int') else prec), 15, 'bool', want if want not in (None, 'int', 'unsigned int', 'bool') else None, prec)
        if o == '?':
            w = want if want else s.ty(n)
            if w == 'void*' and want is None: w = None
            if w is None and len({s.ty(z) for z in n.a[1:] if z.op != 'c'}) > 1: w = 'void*'
            if w == 'void*' and len({s.ty(z) for z in n.a[1:] if z.op != 'c'}) > 1: w = 'void*!'
            if w and isp(w) and w != 'void*!' and any(z.op in ('ao', 'lea', '+', '-', '?') for z in n.a[1:]) and not any(z.op == 'c' for z in n.a[1:]): w = 'void*!'
            arms = [s.arm(z, w, n.sz) for z in n.a[1:]]
            if n.sz == 1:   # kept in one byte: both arms have the same type of one byte, or an int comes out
                t_ = [re.match(r'\((unsigned char|char|signed char)\)', z) for z in arms]; T = next((m[1] for m in t_ if m), None) or next((s.ty(z) for z in n.a[1:] if z.op in ('ld', 'call') and s.ty(z) in ('unsigned char', 'char', 'signed char')), None)
                if T: arms = ['(%s)%d' % (T, z.d) if z.op == 'c' and z.sz == 1 else y for z, y in zip(n.a[1:], arms)]
            if n.sz == 4 and all(z.op in ('zx', 'sx') and z.a[0].sz < 4 for z in n.a[1:]) and not any(z.startswith('(int)') for z in arms): arms[0] = '(int)' + s.par(arms[0], 14, 14) if not re.search(r' [-+*/<>=&|?] ', arms[0]) else '(int)(%s)' % arms[0]   # two bytes chosen between as ints
            x = '%s ? %s : %s' % (s.cond(n.a[0], 3), arms[0], arms[1])
            if w == 'void*!' and want and isp(want) and want not in ('void*', 'const void*', 'void const*'): return s.par('(%s)(%s)' % (want, x), 14, prec)
            return s.par(x, 2, prec)
        if o == 'i2f' and n.a[0].op == 'zx' and n.a[0].sz == 8 and n.a[0].a[0].sz == 4:
            i = n.a[0].a[0]; s.note(i, 'u'); t = s.ty(i); return s.par('(%s)%s%s' % ('float' if n.sz == 4 else 'double', '' if t == 'unsigned int' else '(unsigned int)', s.ex(i, None, 14)), 14, prec)
        if o in ('i2f', 'f2f', 'f2i'): 
            if o == 'i2f' and n.a[0].op == 'ld' and n.a[0].sz == 4: s.note(n.a[0], 's'); s.note(n.a[0], 's')
            t = {'i2f': {4: 'float', 8: 'double'}, 'f2f': {4: 'float', 8: 'double'}, 'f2i': {4: 'int', 8: 'long long'}}[o][n.sz]
            if n.d == 'u' and o == 'i2f': t += ')(unsigned long long' if s.ty(n.a[0]) != 'unsigned long long' else ''
            elif n.d == 'u': t = 'unsigned long long'
            elif o == 'i2f' and isp(s.ty(n.a[0])): t += ')(long long'
            if o == 'f2i' and want and isp(want): t = want + ')(' + t
            return s.par('(%s)%s' % (t, s.ex(n.a[0], None, 14)), 14, prec)
        if o in ('neg', 'not'):
            t = {'neg': '-', 'not': '~'}[o] + ('(long long)' if isp(s.ty(n.a[0])) else '') + s.ex(n.a[0], None, 14 if isp(s.ty(n.a[0])) else 13)
            return s.cast(t, 13, 'long long', want, prec) if n.sz == 8 and want and isp(want) else s.par(t, 13, prec)
        if o in ('+', '-', '*', '/', '%', '&', '|', '^', '<<', '>>', 'u/', 'u%', 'u>>'): return s.binary(n, want, prec)
        raise Bail('expression ' + o)
    def truth(s, c, prec=0):
        """a condition as a bool value: `p != 0` leaves an int behind and `p` a byte, so the comparison is written out"""
        if c.op == 'cmp' and c.d[0] == '!=' and not c.d[1] and c.a[1].op == 'c' and c.a[1].d == 0 and not (c.a[0].op == 'ld' and c.a[0].sz < 4) and c.a[0].op not in ('b2i', 'c'):
            i = c.a[0]
            if not (i.op == 'zx' and i.a[0].op in ('cmp', '!', '&&', '||', 'b2i')): return s.par('%s != 0' % s.ex(i, None, 9), 8, prec)
        return s.cond(c, prec)
    def arm(s, x, w, sz):
        if x.op == 'c' and sz == 1 and x.sz == 4 and x.d < 2: return str(x.d)
        if x.op == 'c' and sz == 1 and x.d < 2: return 'true' if x.d else 'false'
        if x.op == 'c' and sz < 4: return '(%s)%d' % (US[sz], x.d)
        return s.ex(x, w, 3)
    def wanted(s, n, want, e):
        if e is None or want is None or s.passno == 3: return
        if isp(want): e.p += 1
        elif want.startswith('unsigned') and tsize(want) == n.sz: e.u += .3
        elif want in ('int', 'long long') and tsize(want) == n.sz: e.s += .3
    def bits(s, sz, k, w): s.bitset.add((8*sz, k, w)); return 'Bits%d_%d_%d' % (8*sz, k, w)
    def bitread(s, n):
        """`x->b` of a member with a width: worked out in the member's own size"""
        if n.op != '&' or n.a[1].op != 'c' or n.sz not in (1, 2): return None
        m = n.a[1].d; x = n.a[0]; k = 0
        if m & m + 1 or not m or m == (1 << 8*n.sz) - 1: return None
        if x.op in ('u>>', '>>') and x.a[1].op == 'c': k = x.a[1].d; x = x.a[0]
        if x.op != 'ld' or x.sz != n.sz or x.a[0].op == 'sl': return None
        t = s.lval(x)[0]; return '((%s*)&%s)->b' % (s.bits(n.sz, k, m.bit_length()), s.par(t, 13 if t[0] == '*' else 15, 13))
    def bitwrite(s, l, r):
        """`x->b = v`: the value first, then what else the member holds"""
        if r.op == 'tr': r = r.a[0]
        def run(m, v):
            k = (m & -m).bit_length() - 1; w = (m >> k).bit_length()
            if m >> k & (m >> k) + 1 or w == 8*l.sz: return None
            t = s.lval(l)[0]; return '((%s*)&%s)->b = %d;' % (s.bits(l.sz, k, w), s.par(t, 13 if t[0] == '*' else 15, 13), v >> k)
        if r.sz in (1, 2) and r.op in ('&', '|') and r.a[1].op == 'c' and l.a[0].op != 'sl':   # a constant, worked out in the member's own size
            f = (1 << 8*l.sz) - 1; c = r.a[1].d & f
            if repr(r.a[0]) == repr(l): m, v = (~c & f, 0) if r.op == '&' else (c, c)
            elif r.op == '|' and r.a[0].op == '&' and r.a[0].a[1].op == 'c' and repr(r.a[0].a[0]) == repr(l): m, v = ~r.a[0].a[1].d & f, c
            else: return None
            return run(m, v) if m and not v & ~m else None
        if r.op != '|': return None
        for o, v in (r.a, r.a[::-1]):
            if o.op != '&' or o.a[1].op != 'c' or v.op == 'c': continue
            p = o.a[0]; p = p.a[0] if p.op == 'zx' else p
            if p.op != 'ld' or repr(p) != repr(l): continue
            keep = o.a[1].d & (1 << 8*l.sz) - 1; m = ~keep & (1 << 8*l.sz) - 1
            if not m: continue
            k = (m & -m).bit_length() - 1; w = (m >> k).bit_length()
            if m >> k & (m >> k) + 1: continue
            if k:
                if v.op != '<<' or v.a[1].op != 'c' or v.a[1].d != k: continue
                v = v.a[0]
            if v.op == '&' and v.a[1].op == 'c' and v.a[1].d == m >> k: v = v.a[0]
            elif k + w != 8*l.sz: continue
            q = [z.q for z in walk(v) if z.op == 'ld' and z.q is not None]
            if not q or min(q) > max(z.q for z in walk(p) if z.op == 'ld'): continue
            t = s.lval(l)[0]; return '((%s*)&%s)->b = %s;' % (s.bits(l.sz, k, w), s.par(t, 13 if t[0] == '*' else 15, 13), s.ex(v, None, 1) if not isp(s.ty(v)) else '(long long)' + s.ex(v, None, 14))
        return None
    def signdiv(s, n):
        """x / 2^k and x % 2^k of a signed x"""
        def isg(z, x): return z.op == 'sgn' and repr(z.a[0]) == repr(x)
        if n.op == '>>' and n.a[1].op == 'c':
            y = n.a[0]; k = n.a[1].d
            if y.op == '-' and k == 1 and isg(y.a[1], y.a[0]): return '/', y.a[0], 2
            if y.op == '+' and y.a[1].op == '&' and isg(y.a[1].a[0], y.a[0]) and y.a[1].a[1].op == 'c' and y.a[1].a[1].d == (1 << k) - 1: return '/', y.a[0], 1 << k
        if n.op == '-' and n.a[0].op == '^' and n.a[0].a[0].op == '&' and n.a[0].a[0].a[1].op == 'c' and n.a[0].a[0].a[1].d == 1 and isg(n.a[1], n.a[0].a[0].a[0]) and isg(n.a[0].a[1], n.a[0].a[0].a[0]): return '%', n.a[0].a[0].a[0], 2
        if n.op == '-' and n.a[0].op == '&' and n.a[0].a[0].op == '+' and n.a[0].a[1].op == 'c':
            y = n.a[0].a[0]; 
            if y.a[1].op == '&' and isg(y.a[1].a[0], y.a[0]) and n.a[0].a[1].op == 'c': return '%', y.a[0], n.a[0].a[1].d + 1
            if isg(y.a[1], y.a[0]): return '%', y.a[0], n.a[0].a[1].d + 1
        if n.op == '-' and n.a[0].op == '^': 
            y = n.a[0]
            if y.a[0].op == '&' and y.a[0].a[1].op == 'c' and y.a[0].a[1].d == 1 and isg(y.a[1], y.a[0].a[0]): return '%', y.a[0].a[0], 2
            if isg(y.a[1], y.a[0]): return 'abs', y.a[0], 0
        return None
    def binary(s, n, want, prec):
        if n.d == 'keep': return s.par('%s + 0' % s.ex(n.a[0], 'int', 11), 11, prec)
        if n.op == '&' and n.a[0].op == 'u>>' and n.a[0].a[0].op == 'assign' and n.a[0].a[1].op == n.a[1].op == 'c':   # `if (x->b = y)`
            q = s.ex(n.a[0].a[0], None, prec)
            if '((Bits%d_%d_%d*)&' % (8*n.sz, n.a[0].a[1].d, n.a[1].d.bit_length()) in q and not n.a[1].d & n.a[1].d + 1: return q
        q = s.bitread(n)
        if q: return s.par(q, 15, prec)
        if n.op in ('+', '*', '&', '|', '^') and n.sz == 4 and len(n.a) == 2 and n.a[1].op == 'ld' and n.a[1].sz == 4 and n.a[0].op not in ('c', 'ld') and not n.a[0].f and s.opt.get('swap', 1):   # the address of what is added in the end was loaded first: it stands on the left
            q = [min([z.q for z in walk(w) if z.op in ('ld', 'g', 'call')], default=0) for w in (n.a[1].a[0], n.a[0])]
            if 0 < q[0] < q[1]: n.a.reverse()
        if n.op == '+' and n.d == 'plus' and n.a[1].op in ('*', '<<') and not s.ptrish(n.a[0]): n.a.reverse(); n.d = 'plusnum'   # the number in memory is added last
        q = s.signdiv(n)
        if q:
            if q[0] == 'abs': raise Bail('abs')
            s.note(q[1], 's'); return s.par('%s %s %d' % ('(long long)' + s.ex(q[1], None, 14) if isp(s.ty(q[1])) else s.ex(q[1], None, 12), q[0], q[2]), 12, prec)
        o = n.op; x, y = n.a; w = None
        if n.d == 'f': return s.par('%s %s %s' % (s.ex(x, None, s.PR['+' if o in '+-' else '*']), o, s.ex(y, None, s.PR['+' if o in '+-' else '*'] + 1)), s.PR['+' if o in '+-' else '*'], prec)
        if any(z.op == 'sgn' or z.op == '&' and z.a[0].op == 'sgn' for z in n.a): raise Bail('sign trick')
        if o in ('u/', 'u%', 'u>>'): s.note(x, 'u'); w = US[n.sz]; o = o[1:]
        elif o in ('/', '%', '>>'): s.note(x, 's'); w = SG[n.sz]
        p = {'+': 11, '-': 11, '*': 12, '/': 12, '%': 12, '&': 7, '|': 5, '^': 6, '<<': 10, '>>': 10}[o]
        if o == '+' and y.op == 'c' and y.x == 'ull': s.note(x, 'u'); return s.par('%s + %dULL' % (s.ex(x, 'unsigned int', 11) if s.ty(x).startswith('unsigned') else '(unsigned int)' + s.ex(x, None, 14), y.d), 11, prec)
        if o == '+' and y.op == 'c' and y.x == 'addneg' and y.sz == 4: return s.par('%s + 0x%X' % (s.ex(x, None, 11) if not isp(s.ty(x)) else '(int)(long long)' + s.ex(x, None, 14), y.d), 11, prec) if not (want and (isp(want) or (tsize(want) or 4) < 4)) else s.par('(%s)(%s + 0x%X)' % (want, s.ex(x, None, 11), y.d), 14, prec)
        if o == '+' and y.op == 'c' and sval(y) < 0 and sval(y) != -(1 << 8*y.sz-1): o = '-'; y = const(-sval(y), y.sz)
        def side(z, q):
            if z.op == 'c' and o == '>>' and z is x and w and w.startswith('unsigned') and z.d >> (8*z.sz - 1): return '0x%X%s' % (z.d, 'ULL' if z.sz == 8 else 'U')
            if z.op == 'c': return s.num(const(z.d, z.sz), 'unsigned' if o in '&|^' else None)
            t = s.ty(z)
            if w and (w.startswith('unsigned') != (t.startswith('unsigned') and tsize(t) == n.sz)) and not (w == 'int' and tsize(t) and tsize(t) < 4) : return s.ex(z, None, 14) if t == w else '(%s)%s' % (w, s.ex(z, None, 14))
            if isp(t): return ('(int)' if z.sz == 4 else '') + '(long long)' + s.ex(z, None, 14)
            if z.sz == 4 and tsize(t) == 8 and z.op == 'call': return '(int)' + s.ex(z, None, 14)
            return s.ex(z, None, q)
        if o in ('<<', '>>'): r = str(y.d) if y.op == 'c' else s.count_(y); x_ = side(x, 10) if not (x.op == 'c' and n.sz == 8 and o == '<<' and x.d < 1 << 31) else '%dULL' % x.d
        else: x_, r = side(x, p), side(y, p + 1)
        t = '%s %s %s' % (x_, o, r)
        if want and isp(want): return s.par('(%s)(%s)' % (want, t), 14, prec) if n.sz == 8 else s.par('(%s)(long long)(%s)' % (want, t), 14, prec)
        if want and tsize(want) and tsize(want) < n.sz: return s.par('(%s)(%s)' % (want, t), 14, prec)
        return s.par(t, p, prec)
    def memchr(s): s.incl.add('cstring'); return ''   # the header's own, which the compiler knows
    def count_(s, y):
        """how far to shift: the low byte of whatever was worked out"""
        if y.op in ('tr', 'zx') and y.a[0].sz in (2, 4, 8): y = y.a[0]
        if y.op == 'ld' and y.x == 'sx': s.note(y, 's'); s.note(y, 's')
        t = s.ty(y); return '(long long)' + s.ex(y, None, 14) if isp(t) else '(char)' + s.ex(y, None, 14) if y.op == 'ld' and y.sz == 1 and y.x == 'sx' and 'unsigned' in str(t) else s.ex(y, None, 11)
    def reindexed(s):
        """the addresses that are indexed again: `p->a[i][j]`"""
        if not hasattr(s, 'indexed_'): s.indexed_ = {id(x.a[0]) for it in s.rd.items if it.n is not None for x in walk(it.n) if x.op == 'at' and len(x.a) == 2}
        return s.indexed_
    def pexpr(s, n, want, prec):
        """pointer arithmetic: the address of a member or an element"""
        if n.op == 'lea':
            a = n.a[0]
            if a.op == 'at': b = a.a[0]; sc, disp = a.d; x = a.a[1] if len(a.a) == 2 else None
            else: b, disp, x, sc = a, 0, None, 1
        else:
            b, y = n.a; sc = 1; disp = 0; x = None
            if y.op == 'c': disp = sval(y) if n.op == '+' else -sval(y)
            elif n.op == '-': 
                if s.ptrish(y): return s.cast('(char*)%s - (char*)%s' % (s.ex(b, 'void*', 14), s.ex(y, 'void*', 14)), 11, 'long long', want, prec)
                return s.cast('(char*)%s - %s' % (s.ex(b, 'void*', 14), s.ex(y, None, 12)), 11, 'char*', want or 'void*', prec)
            else: x = y
        if n.op == 'lea' and x is not None and sc == 1 and disp and b.op == 'ld' and x.op not in ('c', '*') and [z for z in walk(x) if z.op in ('ld', 'call')] and max(z.q for z in walk(b) if z.op in ('ld', 'call')) < min(z.q for z in walk(x) if z.op in ('ld', 'call')):   # the base before the index: the number was added to it first
            return s.cast('(char*)%s %s %d + %s' % (s.ex(b, 'void*', 14), '+' if disp > 0 else '-', abs(disp), s.ex(x, 'long long' if s.ptrish(x) or isp(s.ty(x)) else None, 12)), 11, 'char*', want or 'void*', prec)
        s.ptr(b)
        if not s.ptrish(b) and b.op not in ('at', 'sl') and not (b.op == 'ld'):
            ip = lambda z, q_: '(long long)' + s.ex(z, None, 14) if isp(s.ty(z)) else s.ex(z, None, q_)
            t = [ip(b, 11)] + ([ip(x, 12) + (' * %d' % sc if sc > 1 else '')] if x is not None else []) + ([str(disp)] if disp else []); t = ' + '.join(t)
            return s.cast(t, 11, 'long long', want, prec)
        if x is None:
            if b.op == 'ao' or disp < 0 or b.op not in ('ld', 'call'): return s.cast('(char*)%s + %d' % (s.ex(b, 'void*', 14), disp) if disp >= 0 else '(char*)%s - %d' % (s.ex(b, 'void*', 14), -disp), 11, 'char*', want or 'void*', prec)
            st = s.struct(s.key(b)); st.used = True; e = st.m.get(disp)
            if (st.name, disp) in s.arrays: return s.cast(s.base(b, st) + 'a%02X' % disp, 15, st.arr.get(disp, 'char') + '*', want or 'void*', prec)
            for o, z in list(st.m.items()) + ([(disp - 1, Ev(8))] if (st.name, disp) in s.bad else []):
                if o < disp < o + z.sz: return s.cast('(char*)%s + %d' % (s.ex(b, 'void*', 14), disp), 11, 'char*', want or 'void*', prec)
            if e is None: e = st.m[disp] = Ev(1); e.soft = True
            return s.cast('&' + s.base(b, st) + s.mname(disp, e), 13, (e.type() or 'char') + '*', want or 'void*', prec)
        i, k = s.scaled(x) if sc == 1 else (x, 1); k *= sc
        T = 'char' if k == 1 else None
        lc = b if b.op == 'sl' else b.a[0] if b.op == 'ao' and b.a[0].op == 'sl' else None
        if lc is not None:
            key, d = s.var(lc.d); d += disp; o = s.obj.get(key[1]) if key[0] == 'v' else None; P = {1: 'char', 2: 'short', 4: 'int', 8: 'void*'}
            if o is None or o[0] == 'v': raise Bail('address of a local element', '%s %s %s %s' % (key, d, k, o))
            s.ev(key, 8)
            if key[1] in s.tab:
                if d or k != s.tab[key[1]][0]: raise Bail('table used in parts')
                return s.cast('&%s[%s]' % (s.full(key), s.idx(i)), 13, 'char*', want or 'void*', prec)
            if o[0] == 'arr' and d == 0 and k == (tsize(s.arrt.get(key, P.get(k, ''))) or 0): t = s.arrt.setdefault(key, P[k]); return s.cast('&%s[%s]' % (s.full(key), s.idx(i)), 13, t + '*', want or 'void*', prec)
            if o[0] == 'arr' and s.plainarr(key, o, k) and d < k:
                s.ev(key, 8); el = s.struct(('el', ('loc', key[1], 'arr'), k)); el.size = k; el.used = True; s.arrt[key] = el.name
                if not d: return s.cast('&%s[%s]' % (s.full(key), s.idx(i)), 13, el.name + '*', want or 'void*', prec)
                e = el.m.get(d)
                if e is None and not any(z < d < z + max(y.sz, 1) for z, y in el.m.items()): e = el.m[d] = Ev(1); e.soft = True
                if e is not None: return s.cast('&%s[%s].%s' % (s.full(key), s.idx(i), s.mname(d, e)), 13, (e.type() or 'char') + '*', want or 'void*', prec)
            if o[0] == 'arr': s.obj[key[1]] = ('st', o[1])
            st = s.struct(('loc', key[1])); st.size = s.obj[key[1]][1]; st.used = True
            if (st.name, d) in s.bad: return s.cast('(char*)&%s + %d + %s * %d' % (s.full(key), d, s.ex(i, 'long long' if isp(s.ty(i)) else None, 12), k), 11, 'char*', want or 'void*', prec)
            kl = ('loc', key[1]); I = s.inner.setdefault(kl, {}).setdefault(k, dict.fromkeys(s.los.get((kl, k), ()), 1)); lo = next((o for o in sorted(I) if o <= d < o + k), None)
            if lo is not None and lo != d and k not in P:   # the address of a member of an element
                el = s.struct(('el', kl, k, 'in', lo)); el.size = k; el.used = True; e = el.m.get(d - lo)
                if not any(o < d - lo < o + max(z.sz, 1) for o, z in el.m.items()) and (st.name, lo) not in s.bad:
                    if e is None: e = el.m[d - lo] = Ev(1); e.soft = True
                    st.arr[lo] = el.name; return s.cast('&%s.a%02X[%s].%s' % (s.full(key), lo, s.idx(i), s.mname(d - lo, e)), 13, (e.type() or 'char') + '*', want or 'void*', prec)
            elif lo is None and k not in P and not any(o < d + k and d < o + k for o in I): I[d] = 1
            if d not in st.arr:
                if any(z <= d < z + e.sz for z, e in st.m.items()): s.bad.update((st.name, z) for z, e in st.m.items() if z <= d < z + e.sz); raise Again()
                if k in P: st.arr[d] = P[k]
                else: el = s.struct(('el', ('loc', key[1]), k, 'in', d)); el.size = k; el.used = True; st.arr[d] = el.name
            return s.cast('&%s.a%02X[%s]' % (s.full(key), d, s.idx(i)), 13, st.arr[d] + '*', want or 'void*', prec)
        if b.op == 'at': raise Bail('address of a local element')
        if k == 1 and n.op == 'lea' and disp and n.a[0].op == 'at' and n.a[0].x == 'plus' and i.op in ('zx', 'sx', 'ld') and b.op == 'ld': return s.cast('(char*)((unsigned long long)%s + (unsigned long long)%s + %d)' % (s.ex(i, None, 14), s.ex(b, 'void*', 14), disp), 14, 'char*', want or 'void*', prec)   # a sum of whole numbers
        if n.d == 'arr0' and not disp and s.opt.get('arr0', 1):   # an array that stands first in what the pointer leads to: the pointer is loaded first
            w = s.struct(('arr0', s.key(b), k)); w.used = True
            if k in (1, 2, 4, 8): el = {1: 'char', 2: 'short', 4: 'int', 8: 'void*'}[k]
            else: st = s.struct(('el', s.key(b), k)); st.size = k; st.used = True; el = st.name
            w.arr[0] = el; return s.cast('&((%s*)%s)->a00[%s]' % (w.name, s.ex(b, 'void*', 14), s.idx(i)), 13, el + '*', want or 'void*', prec)
        if k == 1 and (n.d in ('ptr', 'arr0') or n.d == 'first' and i.op == 'c') and not disp: return s.cast('&((char*)%s)[%s]' % (s.ex(b, 'void*', 14), s.idx(i)), 13, 'char*', want or 'void*', prec)
        if k == 1 and (i.op == 'c' or n.op == 'lea' and disp > 0 and s.opt.get('elem', 1)) and disp and b.op in ('ld', 'call') and (s.struct(s.key(b)).name, disp) not in s.bad: st = s.struct(s.key(b)); st.used = True; st.arr.setdefault(disp, 'char'); return s.cast('&%sa%02X[%s]' % (s.base(b, st), disp, s.idx(i)), 13, st.arr[disp] + '*', want or 'void*', prec)
        if k == 1: t = '(char*)%s + %s' % (s.ex(b, 'void*', 14), s.idx(i) if not (i.op in ('sx', 'zx') and i.a[0].op not in ('ld', 'call', 'c')) else '(%s)' % s.idx(i)); t += ' + %d' % disp if disp else ''; return s.cast(t, 11, 'char*', want or 'void*', prec)
        k0 = s.key(b)
        qs = lambda t: min([z.q for z in walk(t) if z.op in ('ld', 'call')] or [0])
        if 0 < disp < k and (b.op == 'ao' and b.a[0].op == 'g' or k >= 4 and 0 < qs(i) < qs(b) and id(n) not in s.reindexed()):   # a member of an element: `p[i].x` works out the index first, `p->a[i]` the pointer
            st = s.struct(('el', k0, k)); st.size = k; st.used = True; e = st.m.get(disp)
            if not any(o < disp < o + max(z.sz, 1) for o, z in st.m.items()):
                if e is None: e = st.m[disp] = Ev(1); e.soft = True
                return s.cast('&((%s*)%s)[%s].%s' % (st.name, s.ex(b, 'void*', 14), s.idx(i), s.mname(disp, e)), 13, (e.type() or 'char') + '*', want or 'void*', prec)
        if n.op == 'lea' and disp and disp % k == 0 and abs(disp // k) == 1 and k >= 4 and any(z.op in ('ld', 'call') for z in walk(i)) and min(z.q for z in walk(i) if z.op in ('ld', 'call')) < min(z.q for z in walk(b)):   # `&p[i] + 1`: the element after
            st = s.struct(('el', k0, k)); st.size = k; st.used = True; return s.cast('&((%s*)%s)[%s] %s %d' % (st.name, s.ex(b, 'void*', 14), s.idx(i), '+' if disp > 0 else '-', abs(disp // k)), 11, st.name + '*', want or 'void*', prec)
        if disp == 0:
            el = {2: 'short', 4: 'int', 8: 'void*'}.get(k)
            if n.d == 'first' and k > 1 and i.op != 'call':   #  is written as a sum
                st = s.struct(('el', k0, k)); st.size = k; st.used = True; e = st.m.get(0)
                if e is None: e = st.m[0] = Ev(1); e.soft = True
                return s.cast('&((%s*)%s)[%s].%s' % (st.name, s.ex(b, 'void*', 14), s.idx(i), s.mname(0, e)), 13, (e.type() or 'char') + '*', want or 'void*', prec)
            if not el: st = s.struct(('el', k0, k)); st.size = k; st.used = True; el = st.name
            if n.d in ('ptr', 'arr0') or i.op == 'c' or i.op == 'sx' and i.a[0].d == 'keep' or n.op == 'lea' and s.opt.get('elem'): return s.cast('&((%s*)%s)[%s]' % (el, s.ex(b, 'void*', 14), s.idx(i)), 13, el + '*', want or 'void*', prec)
            return s.cast('(%s*)%s + %s' % (el, s.ex(b, 'void*', 14), s.idx(i) if i.op in ('sx', 'zx') and i.a[0].op in ('ld', 'call') else '(%s)' % s.idx(i)), 11, el + '*', want or 'void*', prec)
        st = s.struct(k0); st.used = True
        if (st.name, disp) in s.bad: return s.cast('(char*)%s + %d + %s * %d' % (s.ex(b, 'void*', 14), disp, s.ex(i, 'long long' if isp(s.ty(i)) else None, 12), k), 11, 'char*', want or 'void*', prec)
        I = s.inner.setdefault(k0, {}).setdefault(k, dict.fromkeys(s.los.get((k0, k), ()), 1)); lo = next((o for o in sorted(I) if o <= disp < o + k), None)
        if lo is not None and lo != disp:   # the address of a member of an element
            el = s.struct(('el', k0, k, 'in', lo)); el.size = k; el.used = True; e = el.m.get(disp - lo)
            if not any(o < disp - lo < o + max(z.sz, 1) for o, z in el.m.items()) and (st.name, lo) not in s.bad:
                if e is None: e = el.m[disp - lo] = Ev(1); e.soft = True
                st.arr[lo] = el.name; return s.cast('&%sa%02X[%s].%s' % (s.base(b, st), lo, s.idx(i), s.mname(disp - lo, e)), 13, (e.type() or 'char') + '*', want or 'void*', prec)
        elif lo is None and not any(o < disp + k and disp < o + k for o in I): I[disp] = 1
        el = s.struct(('el', k0, k, 'in', disp)); el.size = k; el.used = True; st.arr[disp] = st.arr.get(disp) or el.name
        return s.cast('&%sa%02X[%s]' % (s.base(b, st), disp, s.idx(i)), 13, st.arr[disp] + '*', want or 'void*', prec)
    def gaddr(s, rva, want, prec):
        if want and 'wchar_t' in want:
            w = s.info['wide'](rva)
            if w is not None: return 'L"%s"' % ''.join(ESC.get(c, c) for c in w)
        if rva in s.statics: return s.cast('&' + s.statics[rva][0], 13, (s.statics[rva][1] or 'void') + '*' if s.statics[rva][1] else 'Static*', want or 'void*', prec)
        k = s.info['what'](rva + s.B)
        if k[0] == 'str':
            t = '"%s"' % ''.join(ESC.get(c, c) for c in k[1]); return s.cast(t, 15, 'const char*', want, prec) if want and want not in ('char const*', 'const char*') else t
        if k[0] == 'fn':
            q = s.decl.get(k[1])
            if q is None: r = s.info['proto'](k[1]); q = s.decl[k[1]] = dict(name=r[0] if r[0][0] != '@' else 'sub_%016X' % (k[1] + s.B), ret=r[1] or 'void', par=r[2], var=r[3], got=None, fl=False)
            return s.par('(%s)%s' % (want or 'void*', q['name']), 14, prec)
        e = s.G.get(rva)
        if e is None:
            e = s.G[rva] = Ev(1); s.gtype(rva, e)
            if not e.fix: e.arr = 1
        if e.fix: return s.cast('&' + s.gname(rva), 13, e.fix + '*', want or 'void*', prec)
        elif not e.arr: 
            if s.passno == 0: e.arr = 1
        return s.cast(s.gname(rva), 15, (e.el or 'char') + '*', want if want != 'void*' else None, prec)
    def cond(s, n, prec=0):
        o = n.op
        if o == 'false': return 'false'
        if o == 'comma':
            r = []
            for z in n.a[:-1]:
                x = s.stmt(z); r.append('%s = %s' % (s.full(x[1]), x[2]) if isinstance(x, tuple) else x.rstrip(';'))
            return '(%s)' % ', '.join(r + [s.cond(n.a[-1], 1)])
        if o in ('&&', '||'):
            p = s.PR[o]; q = []
            if o == '&&':   # `!(a || false)`: a constant tested as the end of an `||`
                L = []; f = lambda z: [L.append(z)] if z.op != '&&' else [f(w) for w in z.a]
                f(n)
                if any(z.op == 'cmp' and z.d[0] == '==' and z.a[0].op == z.a[1].op == 'c' and z.a[0].d == z.a[1].d == 0 for z in L):
                    return s.par('!(%s)' % ' || '.join('false' if z.op == 'cmp' and z.a[0].op == z.a[1].op == 'c' else s.cond(neg(z), 5) for z in L), 13, prec)
            for x in n.a: q.append(s.cond(x, p if x.op == o else 5))
            return s.par((' %s ' % o).join(q), p, prec)
        if o == '!': return s.par('!' + s.cond(n.a[0], 13), 13, prec)
        if o == 'verify':
            f, line, msg, expr = n.d[:4]; c = n.a[0]; esc = lambda z: ''.join(ESC.get(ch, ch) for ch in z); kd = 'BC_VERIFY: ' if expr.startswith('BC_VERIFY: ') else 'BC_ASSERT: '
            r = s.handon(n, True) if len(n.d) > 5 else None
            if r: return r
            if msg and expr.startswith(kd) and len(n.d) > 5 and n.d[4] is not None:
                r = s.info['proto'](n.d[4]); m_ = re.fullmatch(r'"(.*)"', msg, re.S); caps = n.d[5]; A = (['"%s"' % m_[1]] if m_ else []) + [s.ex(x, 'const void*', 1) for x in caps]
                if not A: raise Bail('assert title')
                d = s.decl.setdefault(n.d[4], dict(name=r[0], ret='bool', par=['D2AssertSite*'] + (['const char*'] if m_ else []) + ['const void*'] * len(caps), var=False, got=None, fl=False)); d.update({'skip': 1} if r[0] == 'D2_ReportAssertMessage' else {'differs2': 'the variables are handed on by their address'})
                s.incl.add('D2Assert.h'); s.withs.add(kd); s.lines.append('#line %d "%s"' % (line, esc(f)))
                return '%s_VALUE_WITH(%s, "%s", "%s", %s, %s)' % (kd[:-2], s.cond(c, 4) if c.op != 'false' else 'false', esc(expr[11:]), esc(msg), r[0], ', '.join(A))
            if msg or not expr.startswith(kd): raise Bail('assert title')
            s.incl.add('D2Assert.h'); s.values.add(kd); s.lines.append('#line %d "%s"' % (line, esc(f)))
            return '%s_VALUE(%s, "%s")' % (kd[:-2], s.cond(c, 4) if c.op != 'false' else 'false', esc(expr[11:]))
        if o == 'b2i': return s.cond(n.a[0], prec)
        if o != 'cmp': return s.ex(n, None, prec)
        x, y = n.a; cc, fl = n.d
        if fl:
            cc = cc.replace('u', ''); qc = lambda t: min([z.q for z in walk(t) if z.op == 'call'] or [0])
            if 0 < qc(y) < qc(x) and cc in ('<', '<=', '>', '>='): return s.par('%s %s %s' % (s.ex(y, None, 10), {'<': '>', '<=': '>=', '>': '<', '>=': '<='}[cc], s.ex(x, None, 10)), 9, prec)   # the left side is worked out first
            if cc in ('<', '<='): return s.par('!(%s %s %s)' % (s.ex(x, None, 10), {'<': '>=', '<=': '>'}[cc], s.ex(y, None, 10)), 13, prec)
            return s.par('%s %s %s' % (s.ex(x, None, 10), cc, s.ex(y, None, 10)), 8 if cc in ('==', '!=') else 9, prec)
        if y.op == 'c' and x.op == 'c' and x.d == 0 and y.d > 1 and x.sz == 4 and cc in ('==', '!='): return str(y.d) if cc == '!=' else s.par('!%d' % y.d, 13, prec)   # `if (0x80)`
        if y.op == 'c' and x.op == 'c': return 'true' if {'==': x.d == y.d, '!=': x.d != y.d}.get(cc) else 'false'
        if x.op == 'b2i' and x.sz == 4 and y.op == 'c' and y.d == 0: return s.par('(%s) %s false' % (s.cond(x.a[0], 0), cc), 8, prec)
        if x.op == 'b2i' and y.op == 'c' and y.d == 0: r = x.a[0]; return s.cond(r if cc == '!=' else N('!', 1, [r]), prec)
        if x.op == 'zx' and x.a[0].op in ('cmp', '!', '&&', '||') and y.op == 'c' and y.d == 0: r = x.a[0]; return s.cond(r if cc == '!=' else N('!', 1, [r]), prec)
        if y.op == 'c' and y.d == 0 and cc in ('==', '!='):
            if x.op == 'ld' and x.sz == 1: # compared in memory: an enum class
                s.note(x, 'e'); e = s.lval(x); s.E8 = True
                if e[1] != 'E8': return s.par('*(E8*)&%s %s E8()' % (e[0], cc), 8, prec)
                return s.par('%s %s E8()' % (e[0], cc), 8, prec)
            if x.op == 'ld' and x.sz == 2: s.E16 = True; return s.par('*(E16*)&%s %s E16()' % (s.lval(x)[0], cc), 8, prec)
            if x.op == 'call' and x.sz == 2: s.E16 = True; return s.par('(E16)%s %s E16()' % (s.ex(x, None, 14), cc), 8, prec)
            if x.op == 'call' and x.sz == 1:
                s.E8 = True; s.incmp = True; t = s.ex(x, None, 14); s.incmp = False; return s.par('(E8)%s %s E8()' % (t, cc), 8, prec)
            i = x
            if i.op == 'zx' and s.ty(i.a[0]) in ('unsigned char', 'unsigned short', 'bool'): i = i.a[0]
            if i.op == '&' and len(i.a) == 2 or i.op in ('-', '+', '|') and not s.ptrish(i): 
                if cc == '==' and s.opt.get('c'): return s.par(s.ex(i, None, 9) + ' == 0', 8, prec)
                return s.par(('!%s' if cc == '==' else '%s') % s.ex(i, None, 13 if cc == '==' else max(prec, 0)), 13 if cc == '==' else 15, prec)
            if s.opt.get('explicit') and x.sz == 4: return s.par('%s %s 0' % (s.ex(x, None, 9), cc), 8, prec)
            if x.op == 'call' and x.sz == 4 and isp(s.ty(x)): return s.par(('!' if cc == '==' else '') + '(int)(long long)' + s.ex(x, None, 14), 13, prec)
            if cc == '==': return s.par('!' + s.ex(i, None, 13), 13, prec) if not s.opt.get('c') else s.par(s.ex(i, None, 9) + ' == 0', 8, prec)
            return s.ex(i, None, prec)
        if x.sz == y.sz == 2 and x.op == 'ld' and y.op == 'ld' and cc in ('==', '!='):   # compared in memory: an enum class of 16 bits
            s.E16 = True; return s.par('*(E16*)&%s %s *(E16*)&%s' % (s.lval(x)[0], cc, s.lval(y)[0]), 8, prec)
        if x.sz == y.sz == 2 and 'call' in (x.op, y.op) and x.op in ('ld', 'call') and y.op in ('ld', 'call') and cc in ('==', '!='):
            s.E16 = True; f16 = lambda z: '*(E16*)&' + s.lval(z)[0] if z.op == 'ld' else '(E16)' + s.ex(z, None, 14); return s.par('%s %s %s' % (f16(x), cc, f16(y)), 8, prec)
        if x.sz == y.sz == 1 and x.op in ('ld', 'call') and y.op in ('ld', 'call') and cc in ('<', '<=', '>', '>=') and s.passno == 3:   # signed bytes compared as they are
            s.S8 = True; f8 = lambda z: '*(S8*)&' + s.lval(z)[0] if z.op == 'ld' else '(S8)' + s.ex(z, 'unsigned char', 14)
            return s.par('%s %s %s' % (f8(x), cc, f8(y)), 9, prec)
        if x.sz == y.sz == 1 and x.op == 'call' and y.op == 'c' and cc in ('<', '<=', '>', '>=', 'u<', 'u<=', 'u>', 'u>='):   # a byte handed back, compared as it is
            k = 'E8' if cc[0] == 'u' else 'S8'; setattr(s, k, True); return s.par('(%s)%s %s (%s)%d' % (k, s.ex(x, 'unsigned char', 14), cc.replace('u', ''), k, y.d if k == 'E8' else sval(y)), 9, prec)
        if x.sz == y.sz == 1 and x.op in ('ld', 'call') and y.op in ('ld', 'call', 'c') and not (x.op == 'ld' and y.op == 'c') and cc in ('==', '!='):   # compared as bytes: an enum class
            s.E8 = True
            def e8(z):
                if z.op == 'c': return '(E8)%d' % z.d
                if z.op == 'ld': s.note(z, 'e'); e = s.lval(z); return e[0] if e[1] == 'E8' else '*(E8*)&' + e[0]
                return '(E8)' + s.ex(z, 'unsigned char', 14)
            return s.par('%s %s %s' % (e8(x), cc, e8(y)), 8, prec)
        if x.op == 'ld' and x.sz < 4 and y.op == 'c':
            s.note(x, 'e'); e = s.lval(x); s.E8 = True
            if x.sz == 1: return s.par('%s %s (E8)%d' % (e[0] if e[1] == 'E8' else '*(E8*)&' + e[0], cc.replace('u', ''), y.d), 8, prec)
            s.E16 = True; return s.par('*(E16*)&%s %s (E16)%d' % (e[0], cc.replace('u', ''), y.d), 8, prec)
        w = None
        if cc in ('u<', 'u<=', 'u>', 'u>=', '<', '<=', '>', '>='):
            u = cc[0] == 'u'; cc = cc.replace('u', '')
            for z in (x, y): s.note(z, 'u' if u else 's')
            w = US[x.sz] if u else SG[x.sz]
        if cc in ('s<', 's>='): cc = cc[1:]; w = SG[x.sz]
        px, py = s.ptrish(x) and x.sz == 8, s.ptrish(y) and y.sz == 8; q = 9 if cc in ('<', '<=', '>', '>=') else 8
        if w == 'long long' and not (y.op == 'c' or x.op == 'c'): px, py = px or isp(s.ty(x)), py or isp(s.ty(y))
        if (px or py) and w == 'long long' and not (y.op == 'c' or x.op == 'c'): return s.par('%s %s %s' % tuple([('(long long)' + s.ex(z, None, 14)) if p_ or s.ty(z).startswith('unsigned') else s.ex(z, None, q + 1) for z, p_ in ((x, px),)] + [cc] + [('(long long)' + s.ex(z, None, 14)) if p_ or s.ty(z).startswith('unsigned') else s.ex(z, None, q + 1) for z, p_ in ((y, py),)]), q, prec)
        if (px or py) and w != 'long long':
            if y.op == 'c': return s.par('%s %s (void*)%s' % (s.ex(x, 'void*', q), cc, s.num(y, None)), q, prec)
            a, b = s.ty(x), s.ty(y); c_ = lambda z, t, o_: s.ex(z, None, q + 1) if isp(t) and not (z.op == '-' and len(z.a) == 2 and isp(s.ty(z.a[1]))) and (t == o_ or o_ == 'void*' or t == 'void*') and not (z.op in ('ao', 'lea', '+', '-', '?', 'first', 'end') and (s.passno < 3 or o_ != 'void*' or (y if z is x else x).op in ('ao', 'lea', '+', '-', '?', 'first'))) else '(void*)' + s.ex(z, None, 14); return s.par('%s %s %s' % (c_(x, a, b), cc, c_(y, b, a if a == b or a == 'void*' or isp(a) and b == 'void*' else 'void*')), q, prec)
        def side(z):
            if z.op == 'c': return s.num(z, w) if not (w and w.startswith('unsigned') and z.d >> 31) else s.num(z, w)
            t = s.ty(z)
            if tsize(t) == 8 and z.sz == 4 and z.op == 'call' and not isp(t): return '(int)' + s.ex(z, None, 14)
            if isp(t) and z.sz == 4: return '(%s)(long long)%s' % (w or 'int', s.ex(z, None, 14))
            if w and tsize(t) == z.sz and t != w and z.sz >= 4: return '(%s)%s' % (w, s.ex(z, None, 14))
            return s.ex(z, None, q + 1)
        l, r = side(x), side(y)
        if not x.f and any(z.op == 'call' for z in walk(y)) and not any(z.op == 'call' for z in walk(x)) and x.op != 'c' and not (x.op == 'ld' and x.a[0].op in ('sl', 'g')) and any(z.op == 'ld' and z.a[0].op not in ('sl', 'g') for z in walk(x)):
            return s.par('%s %s %s' % (r, {'<': '>', '>': '<', '<=': '>=', '>=': '<='}.get(cc, cc), l), q, prec)   # the call is evaluated first
        if y.op == 'c' and w and w.startswith('unsigned') and x.sz >= 4 and not (s.ty(x) == w or l.startswith('(unsigned')): l = '(%s)%s' % (w, s.ex(x, None, 14))
        if y.op == 'c' and w == 'int' and s.ty(x).startswith('unsigned int') and not l.startswith('(int)'): l = '(int)' + s.ex(x, None, 14)
        return s.par('%s %s %s' % (l, cc, r), q, prec)
    # statements ------------------------------------------------------------
    def leftright(s, c):
        """`X v = { a, b };`: worked out from left to right, without a call among them, so each goes straight to its register"""
        if c.op != 'call' or c.a[0].op != 'fn' or len(c.a) < 4 or c.a[1].op != 'ao' or c.a[1].a[0].op != 'sl' or not s.opt.get('braced', 1): return None
        if s.info['lib'](c.a[0].d) or any(z.op not in ('ld', 'c', 'fc', 'i2f', 'f2f', 'sx', 'zx', 'sl', 'g', 'at') or z.op == 'at' and len(z.a) > 1 for a in c.a[2:] for z in walk(a)): return None
        W = [[z.q for z in walk(a) if z.op in ('ld', 'call')] for a in c.a[2:]]; Q = [min(w) for w in W if w]
        if any(z.op in ('call', 'rcall') for a in c.a[2:] for z in walk(a)) or len(Q) < 2 or Q != sorted(Q) or len(set(Q)) < len(Q) or any(max(W[i]) > min(W[i+1]) for i in range(len(W) - 1) if W[i] and W[i+1]): return None
        key, q = s.var(c.a[1].a[0].d); o = s.obj.get(key[1]) if key[0] == 'v' else None
        if q or key[0] != 'v' or key[1] in s.tab: return None
        ps = [s.argt(x) for x in c.a[2:]]; f = c.a[0].d; z = 0 if o is None else o[1] if o[0] != 'v' else 8
        if not z: return None
        s.obj[key[1]] = ('st', z); s.callee(c)['skip'] = 1; st = s.struct(('loc', key[1])); st.size = z; st.used = True; st.__dict__.setdefault('ct', {})[f] = ps; s.ev(key, 8)
        return ('init', key, '{ %s }' % ', '.join(s.ex(x, p, 1) for x, p in zip(c.a[2:], ps)))
    def stmt(s, n):
        o = n.op
        if o == 'do': 
            c = n.a[0]
            if c.op == 'ctorat': return s.ex(c)[1:] + ';'
            if n.d == 'load': s.lval(c); return 'if (%s) {}' % s.ex(c, 'char' if len(n.a) > 1 else None, 0)
            if n.d == 'empty': return 'if (%s) {}' % s.cond(N('cmp', 1, [N('zx', 4, [c]), const(0, 4)], ('!=', False)), 0)
            i = s.leftright(c) if n.d is None else None
            if i: return i
            return s.callex(c) + ';' if n.d != 'zero' else '(%s, 0);' % s.callex(c)
        if o == 'idle': return 'if (*(int*)%s) {}' % s.par(s.ex(n.a[0], None, 14), 14, 14)   # `if (p->nValue) {}`: of the condition only the pointer is left
        if o == 'static': return s.static(n)
        if o == 'throw':
            c = n.a[0]; q = s.callee(c); q['skip'] = 1; H = s.info['thrown'](n.d); a = c.a[2:]; own = H[0]; ps = [s.argt(x) for x in a]
            r = s.info['proto'](c.a[0].d); ps = list(r[2][1:]) if r[2] and len(r[2]) == len(a) + 1 else ps
            ps = [('const char*' if x.op == 'ao' and x.a[0].op == 'g' and s.info['what'](x.a[0].d + s.B)[0] == 'str' else 'const Source*') if p in ('void*', 'const void*') and z == 0 else p for z, (p, x) in enumerate(zip(ps, a))]   # the judge tells constructors apart by a name
            for x in H: s.thrown.setdefault(x[0], x)
            K = s.thrownby.setdefault(own[0], {}); K.setdefault(tuple(ps), c.a[0].d + s.B); return 'throw %s(%s);' % (own[0], ', '.join(s.ex(x, p, 1) for x, p in zip(a, ps)))
        if o == 'brk': s.incl.add('intrin.h'); return '(__debugbreak(), 0);' if n.d == 'zero' else '__debugbreak();'
        if o == 'assert': return s.asserted(n)
        if o == 'atexit':
            f = n.a[0].d; r = s.info['proto'](f); nm = r[0] if re.fullmatch(r'sub_\w+', r[0]) else 'sub_%016X' % (f + s.B); s.atex[nm] = f; return 'atexit(%s);' % nm
        if o == 'listvar': t, L = s.ilist(n.a[0]); s.incl.add('initializer_list'); return 'std::initializer_list<%s>&& list%X = { %s };' % (t, n.d, ', '.join(L))
        if o == 'zero' and n.d == 'member' and s.first and n.a[0].op == 'ld' and slotted(n.a[0]) and s.var(n.a[0].a[0].d) == (('p', 0), 0) and n.a[2].op == 'c' and s.info['self'][0].split('::')[-1].startswith('sub_') and '::' not in s.info['self'][0]:
            # the first member is set up by the constructor's own list: `X::X() : m() {}`
            s.ctor = n.a[2].d; s.ptr(n.a[0]); return ''
        if o == 'zero':
            d, v, c = n.a
            if v.op != 'c' or v.d: raise Bail('fill')
            if c.op != 'c': s.incl.add('intrin.h'); return '__stosb((unsigned char*)%s, 0, %s);' % (s.ex(d, 'void*', 14), s.ex(c, 'unsigned long long', 1))
            if d.op == 'ao' and d.a[0].op == 'sl':
                key, q = s.var(d.a[0].d); 
                if q == 0 and s.obj.get(key[1], (0,))[0] == 'st' and s.obj[key[1]][1] == c.d and key[0] == 'v': s.ev(key, 8); s.struct(('loc', key[1])).size = c.d; return ('init', key, '{}')
            s.incl.add('intrin.h'); return '__stosb((unsigned char*)%s, 0, %d);' % (s.ex(d, 'void*', 14), c.d)
        if o == 'braces':
            for q in range(len(n.a) - 1): s.lval(N('ld', 16, [N('sl', 8, d=n.a[0].a[0].d + 16*q)]))
            key, q = s.var(n.a[0].a[0].d); s.ev(key, 8); s.cpp17 = True; return ('init', key, '{ %s }' % ', '.join(s.ex(x, '__m128', 1) for x in n.a[1:]))
        if o == 'copy':
            d, v, c = n.a
            if c.op != 'c': raise Bail('copy of a computed size')
            st = s.struct(('blk', c.d)); st.size = c.d; st.used = True
            def side(z):
                if z.op == 'rcall': return s.rcall(z, st)
                if z.op == 'ao' and z.a[0].op == 'sl':
                    key, q = s.var(z.a[0].d)
                    if q == 0 and s.obj.get(key[1], (0, 0))[:2] == ('st', c.d) and (c.d <= 8 or s.guarded is None or getattr(s, 'exactly', 1) != 0 or ('loc', key[1]) in s.S or st.__dict__.setdefault('gd', key[1] in s.guarded) == (key[1] in s.guarded)): s.ev(key, 8); s.S.setdefault(('loc', key[1]), st) ; 
                    if q == 0 and s.S.get(('loc', key[1])) is st: return s.full(key)
                return '*(%s*)%s' % (st.name, s.ex(z, 'void*', 14))
            r = side(v); l = side(d)
            if v.op == 'rcall' and d.op == 'ao' and d.a[0].op == 'sl':
                key, q = s.var(d.a[0].d)
                if q == 0 and l == s.full(key) and v.x == 'init' and not v.d[2]: return ('init', key, r)
            return '%s = %s;' % (l, r)
        if o == '=':
            l, r = n.a; fl = r.d == 'f' or r.op in ('fc', 'i2f', 'f2f')
            if r.op == 'tr' and r.a[0].sz == 16: r = r.a[0]
            if r.sz == 16 and l.sz == 4:
                l.d = 'f'; s.incl.add('intrin.h'); x, t, e = s.lval(l); return '_mm_store_ss(%s&%s, %s);' % ('' if t == 'float' else '(float*)', s.par(x, 13 if x[0] == '*' else 15, 13), s.ex(r, '__m128', 1))
            if fl and l.op == 'ld': l.d = 'f'
            if l.op == 'ld' and r.op in ('|', '&', 'tr'):
                b = s.bitwrite(l, r)
                if b: return b
            if s.rd.named and r.op == 'ao' and r.a[0].op == 'sl' and r.a[0].d == s.rd.pb + 8*s.rd.named and l.a[0].op == 'sl':
                x, t, e = s.lval(l)
                if e is None: raise Bail('va_start')
                e.fix = 'char*'; s.incl.add('stdarg.h'); s.ev(('p', s.rd.named - 1), s.rd.params[s.rd.named - 1][0]); return 'va_start(%s, %s);' % (x, s.full(('p', s.rd.named - 1)))
            x, t, e = s.lval(l)
            if s.passno < 3 and e is not None and r.sz == 8 and s.ptrish(r): e.p += 1
            if s.passno < 3 and e is not None and l.sz == 1 and l.a[0].op == 'sl' and r.op == 'b2i': e.b += 1
            if s.passno < 3 and e is not None and l.sz == 1 and l.a[0].op == 'sl' and r.op == 'call' and r.x == 1 and (s.callee(r) or {}).get('ret') in ('unsigned char', 'char', 'signed char'): e.nb = True
            if s.passno < 3 and e is not None and l.sz >= 4 and r.op == 'ld' and not isp(t):
                w = s.ty(r)
                if w.startswith('unsigned') and tsize(w) == l.sz: e.u += .3
            if r.op == 'call' and s.calltype(r) in ('float', 'double') and e is not None and s.passno < 3: e.f += 1
            if r.op == 'c' and r.x == 'neg' and l.sz == 2 and e is not None and s.passno < 3: e.s += 1   # -1 in a short is worked out as an int
            if r.op == 'c' and r.x != 'neg' and r.d >> 15 and l.sz == 2 and e is not None and s.passno < 3: e.u += 3
            if l.sz < 4 and r.op == 'tr' and r.a[0].op in ('+', '-', '*', '|', '&', '^') and r.a[0].a[0].op == 'sx' and repr(r.a[0].a[0].a[0]) == repr(l) and e is not None and s.passno < 3: e.s += 3   # `n += x` reads n with its sign
            x, t, e = s.lval(l)
            if r.op == 'c' and r.d > 1 and l.sz == 1 and t == 'bool': return '*(unsigned char*)&%s = %d;' % (s.par(x, 13 if x[0] == '*' else 15, 13), r.d)
            if r.op == 'c' and r.x == 'neg' and l.sz == 2 and x.startswith('*(unsigned short*)'): x = '*(short*)' + x[18:]; t = 'short'
            local = l.a[0].op == 'sl' and s.var(l.a[0].d)[0][0] == 'v' and s.obj.get(s.var(l.a[0].d)[0][1], ('v',))[0] == 'v'
            if local and l.sz in (4, 8) and s.passno == 3 and r.op not in ('c', 'fc') and t in ('float', 'double') and not fl and s.ty(r) not in ('float', 'double'): T = {8: 'void*', 4: 'int'}[l.sz]; return '*(%s*)&%s = %s;' % (T, s.par(x, 13 if x[0] == '*' else 15, 13), s.ex(r, T, 1))
            if r.op == 'c' and l.sz in (4, 8) and s.passno == 3 and t in ('float', 'double') and not fl: T = {8: 'long long', 4: 'int'}[l.sz]; return '*(%s*)&%s = %s;' % (T, s.par(x, 13 if x[0] == '*' else 15, 13), s.ex(r, T, 1))   # a whole number in a union
            mixed = local and s.var(l.a[0].d)[0][1] in s.whole_
            if (fl or mixed and s.ty(r) in ('float', 'double')) and l.sz in (4, 8) and (not local or mixed) and s.passno == 3 and t not in ('float', 'double') and r.op in ('ld', 'i2f', 'f2f', 'fc', 'call', '+', '-', '*', '/'): T = {8: 'double', 4: 'float'}[l.sz]; return '*(%s*)&%s = %s;' % (T, s.par(x, 13 if x[0] == '*' else 15, 13), s.ex(r, T, 1))
            if l.sz in (4, 8) and not local and n.d != 'copy' and r.op not in ('c', 'fc') and s.passno == 3:
                w = s.ty(r); isf = ('float', 'double')   # one place used both ways: written the way the code does it
                if t in isf and not fl and w not in isf: T = {8: 'void*', 4: 'int'}[l.sz]; return '*(%s*)&%s = %s;' % (T, s.par(x, 13 if x[0] == '*' else 15, 13), s.ex(r, T, 1))
                if isp(t) and w in isf: return '*(%s*)&%s = %s;' % (w, s.par(x, 13 if x[0] == '*' else 15, 13), s.ex(r, w, 1))
            if l.sz < 4 and r.op == 'tr' and r.a[0].op in ('+', '-', '*', '|', '&', '^') and r.a[0].sz == 4 and t != 'E8':
                a, b = r.a[0].a; a0 = a.a[0] if a.op in ('zx', 'sx') else a; q = [z.q for z in walk(b) if z.op in ('ld', 'g', '*')]
                if repr(a0) == repr(l) and q and min(q) < min(z.q for z in walk(a0)): return '%s %s= %s%s;' % (s.par(x, 13 if x[0] == '*' else 15, 13), r.a[0].op, '(int)(long long)' if b.op == 'call' and isp(s.calltype(b) or '') else '', s.ex(b, None, 14 if b.op == 'call' else 1))
            if l.sz < 4 and r.sz == l.sz and r.op in ('u>>', '<<') and repr(r.a[0]) == repr(l): return '%s %s= %s;' % (s.par(x, 13 if x[0] == '*' else 15, 13), r.op.replace('u', ''), s.count_(r.a[1]))   # only the compound form stays in 16 bits
            if n.d == 'copy' and slotted(r) and l.a[0].op == 'ld' and slotted(l.a[0]) and s.var(r.a[0].d)[0][0] == s.var(l.a[0].a[0].d)[0][0] == 'v':   # std::atomic's store
                B = 8 * l.sz; it = {8: 'char', 16: 'short', 32: 'int', 64: 'long long'}[B]; s.incl.add('intrin.h'); return '__iso_volatile_store%d((%s volatile*)%s, %s);' % (B, it, s.ex(l.a[0], None, 14), s.ex(r, None, 1) if not isp(s.ty(r)) and tsize(s.ty(r)) == l.sz else '(%s)' % it + s.ex(r, None, 14))
            if n.d == 'copy' and l.sz in (2, 4, 8): st = s.struct(('blk', l.sz)); st.size = l.sz; st.used = True; y = s.lval(r)[0]; return '*(%s*)&%s = *(%s*)&%s;' % (st.name, s.par(x, 13 if x[0] == '*' else 15, 13), st.name, s.par(y, 13 if y[0] == '*' else 15, 13))
            if r.d == 'inc' and l.sz == 8: s.note(l, 'ix')
            if r.op == '+' and r.d == 'inc' and repr(r.a[0]) == repr(l): return '++%s;' % s.par(x, 13 if x[0] == '*' else 15, 13)
            if r.op == '+' and r.sz == l.sz == 4 and len(r.a) == 2 and r.a[1].op == 'tr' and r.a[1].a[0].op == '+' and r.a[1].a[0].sz == 8:
                u_ = r.a[1].a[0].a; k_ = next((w for w in u_ if w.op == 'c'), None); v_ = next((w for w in u_ if w.op in ('zx', 'sx') and repr(w.a[0]) == repr(l)), None)
                if k_ is not None and v_ is not None: return '%s += %s + 0x%XU;' % (s.par(x, 13 if x[0] == '*' else 15, 13), s.ex(r.a[0], None, 11), k_.d & 0xFFFFFFFF)
            if r.op == '-' and r.d == 'inc' and repr(r.a[0]) == repr(l): return '--%s;' % s.par(x, 13 if x[0] == '*' else 15, 13)
            if t == 'E8': s.E8 = True; v = '(E8)' + s.ex(r, 'unsigned char', 14)
            else: v = s.ex(r, t, 1)
            if s.opt.get('compound', True) and r.op in ('+', '-', '*', '|', '&', '^', '<<', '>>') and repr(r.a[0]) == repr(l) and l.sz >= 4 and not isp(t) and r.op != 'sgn' and not s.signdiv(r):
                y = r.a[1]
                if r.op == '+' and r.d == 'plus' and y.op in ('sx', 'zx') and l.sz == 8 and not isp(s.ty(y)): return '%s = %s + %s;' % (x, s.ex(y, t, 11), x)
                if r.op in ('<<', '>>') and y.op != 'c': return '%s %s= %s;' % (x, r.op, s.count_(y))
                if y.op == 'call' and y.sz == 4 and (isp(s.ty(y)) or isp(s.calltype(y) or '')): return '%s %s= (int)(long long)%s;' % (x, r.op, s.ex(y, None, 14))
                if y.op != 'c' and y.sz == 4 and tsize(s.ty(y)) == 8: return '%s %s= (int)%s%s;' % (x, r.op, '(long long)' if isp(s.ty(y)) else '', s.ex(y, None, 14))
                return '%s %s= %s;' % (x, r.op, s.num(y, 'unsigned' if r.op in '&|^' else None) if y.op == 'c' else s.ex(y, t if isp(s.ty(y)) else None, 1))
            if s.opt.get('compound', True) and r.op == '+' and len(r.a) == 2 and l.sz >= 4 and not isp(t) and r.a[0].op != 'c' and (r.a[1].op == 'ld' and repr(r.a[1]) == repr(l) or r.a[0].op == 'ld' and repr(r.a[0]) == repr(l) and l.a[0].op != 'sl' and r.a[1].op not in ('c', 'ld')):   # its address first, then what is added
                if repr(r.a[1]) != repr(l): r.a.reverse()
                q = [min([z.q for z in walk(w) if z.op in ('ld', 'g', '*', 'call')], default=0) for w in (r.a[1].a[0], r.a[0])]
                if 0 < q[0] < q[1] and not isp(s.ty(r.a[0])): return '%s += %s;' % (x, s.ex(r.a[0], None, 1))
            if s.opt.get('compound', True) and r.op == '+' and len(r.a) == 2 and l.sz == 4 and not isp(t) and r.a[1].op == 'c' and r.a[0].op == '+' and len(r.a[0].a) == 2:   # l += y + (l << 5) + 3
                for A, Y in (r.a[0].a, r.a[0].a[::-1]):
                    if A.op != '+' or len(A.a) != 2 or repr(A.a[1]) != repr(l) or A.a[0].op == 'c' or Y.op in ('c', 'ld'): continue
                    q = [min([z.q for z in walk(w) if z.op in ('ld', 'g', '*', 'call')], default=0) for w in (Y, A)]
                    if 0 < q[0] < q[1] and not isp(s.ty(Y)): return '%s += %s + %s + %s;' % (x, s.ex(Y, None, 11), s.ex(A.a[0], None, 12), s.num(r.a[1], None))
            if s.opt.get('compound', True) and r.op == '+' and len(r.a) == 2 and l.sz == 4 and not isp(t) and r.a[1].op == 'c' and r.a[0].op == '+' and len(r.a[0].a) == 2 and repr(l) in (repr(r.a[0].a[1]), repr(r.a[0].a[0])) and l.a[0].op != 'sl' and not any(z.op == 'c' for z in r.a[0].a):
                if repr(r.a[0].a[1]) != repr(l): r.a[0].a.reverse()
                q = [min([z.q for z in walk(w) if z.op in ('ld', 'g', '*', 'call')], default=0) for w in (r.a[0].a[1].a[0], r.a[0].a[0])]
                if 0 < q[0] < q[1] and not isp(s.ty(r.a[0].a[0])): return '%s += %s + %s;' % (x, s.ex(r.a[0].a[0], None, 11), s.num(r.a[1], None))
            if l.a[0].op == 'sl' and s.var(l.a[0].d)[0][0] == 'v' and s.obj.get(s.var(l.a[0].d)[0][1], ('v',))[0] == 'v' and e is not None and l.sz == e.sz: return ('init', s.var(l.a[0].d)[0], v)
            return '%s = %s;' % (x, v)
        raise Bail('statement ' + o)
    def handon(s, n, value):
        """a check whose report gets members of what the lambda captured, or values worked out from it; None when it gets the variables themselves"""
        f, line, msg, expr = n.d[:4]; caps, H = n.d[5], n.d[6] if len(n.d) > 6 else None
        kd = 'BC_VERIFY: ' if expr.startswith('BC_VERIFY: ') else 'BC_ASSERT: '
        if not msg or not caps or n.d[4] is None or not expr.startswith(kd): return None
        if H is not None and H[:1] == ('lambda',): return s.worked(n, H[1], value)
        if H is None: raise Bail('a report of something worked out')
        if H == [(k, 0) for k in range(len(caps))] and all(x.op == 'ao' for x in caps): return None
        esc = lambda z: ''.join(ESC.get(ch, ch) for ch in z); r = s.info['proto'](n.d[4]); m_ = re.fullmatch(r'"(.*)"', msg, re.S)
        vals = {h[1] for h in H if h[0] == 'value'}; ty = ['int' if k in vals else 'char' for k in range(len(caps))]
        def shape(off):
            off = tuple(sorted(set(off))); return s.shapes.setdefault(off, 'Reported%s' % ('_%d' % len(s.shapes) if s.shapes else ''))
        for k in range(len(caps)):
            m = [h[2] for h in H if h[0] == 'member' and h[1] == k]; p = [h[1] for h in H if h[0] == k]
            if m and (p or k in vals): raise Bail('a report of something worked out')
            if m: ty[k] = shape(m) + '* const'
            elif any(p) or any(h[0] == k and len(h) > 2 for h in H): ty[k] = shape(p)
        C = ['&c%d = *(%s*)%s' % (k, ty[k] if ty[k].endswith('const') else 'const ' + ty[k], s.ex(x, 'void*' if x.op != 'ao' else None, 14)) for k, x in enumerate(caps)]
        A = (['"%s"' % m_[1]] if m_ else []) + ['c%d + %d' % (h[1], h[3]) if h[0] == 'value' else '&c%d->n%02X' % (h[1], h[2]) if h[0] == 'member' else '&c%d.n%02X' % h[:2] if ty[h[0]] != 'char' else '&c%d' % h[0] for h in H]
        if any(h[0] == 'value' and (h[2] or not h[3]) or h[0] in vals for h in H): raise Bail('a report of something worked out')
        par = ['D2AssertSite*'] + (['const char*'] if m_ else []) + ['const int&' if h[0] == 'value' else 'const void*' for h in H]
        d = s.decl.setdefault(n.d[4], dict(name=r[0], ret='bool', par=par, var=False, got=None, fl=False))
        if r[0] == 'D2_ReportAssertMessage': d['skip'] = 1
        else: d['differs2'] = 'the variables are handed on by their address'
        if d['par'] != par and r[0] != 'D2_ReportAssertMessage': raise Bail('one reporter in two ways: %s %s' % (par, d['par']))
        c = n.a[0]; s.incl.add('D2Assert.h'); s.hands.add(kd); ln = '#line %d "%s"' % (line, esc(f)); q = '%s_HAND(%s, (%s), "%s", "%s", %s, %s)' % (kd[:-2], s.cond(c, 4) if c.op != 'false' else 'false', ', '.join(C), esc(expr[11:]), esc(msg), r[0], ', '.join(A))
        if value: s.lines.append(ln); return q
        return ln + '\n' + q + ';'
    def worked(s, n, lam, value):
        """a check whose report gets expressions: the lambda's own code, read with the captured variables in their places"""
        why = 'a report of something worked out'; f, line, msg, expr = n.d[:4]; caps = n.d[5]; kd = 'BC_VERIFY: ' if expr.startswith('BC_VERIFY: ') else 'BC_ASSERT: '
        got = n.__dict__.get('lam') if hasattr(n, '__dict__') else s.lams.get(id(n))
        if got is None:
            items, pb = s.info['lambda'](lam); D = {}; got = None
            def put(x):
                a = [put(z) for z in x.a]; r = N(x.op, x.sz, a, x.d); r.x, r.u, r.f = x.x, x.u, x.f; o = r.op
                if o == 'ld':
                    b = a[0]
                    if b.op == 'sl' and b.d in D and x.sz == D[b.d].sz: return D[b.d]
                    if b.op == 'sl' and b.d == pb: return N('closure', 8)
                    if b.op == 'closure' or b.op == 'at' and b.a[0].op == 'closure' and len(b.a) == 1:
                        k = b.d[1] if b.op == 'at' else 0
                        if k % 8 or k // 8 >= len(caps) or x.sz != 8: raise Bail(why)
                        c = caps[k // 8]
                        if c.op != 'ao':
                            if not (c.op == 'ld' and c.a[0].op == 'sl' and s.var(c.a[0].d)[0] == ('p', 0)): raise Bail(why)
                            s.capture = True
                        return c
                    if b.op == 'ao': r.a[0] = b.a[0]
                if o == 'at' and a[0].op == 'ao' and a[0].a[0].op in ('sl', 'g'):
                    sc, d = x.d
                    if len(a) == 1: return N(a[0].a[0].op, 8, d=a[0].a[0].d + d)
                if o == 'lea' and a[0].op in ('sl', 'g'): return N('ao', 8, [a[0]])
                if o == '+' and x.sz == 8 and a[0].op == 'ao' and a[1].op == 'c' and a[0].a[0].op in ('sl', 'g'): return N('ao', 8, [N(a[0].a[0].op, 8, d=a[0].a[0].d + a[1].d)])
                if o == 'first' and a[0].op == 'ao': return a[0]
                return r
            for it in items:
                if it.k == 'S' and it.n.op == '=' and it.n.a[0].op == 'ld' and it.n.a[0].a[0].op == 'sl': D[it.n.a[0].a[0].d] = put(it.n.a[1]); continue
                if it.k != 'R' or it.n is None or it.n.op != 'call' or it.n.a[0].op != 'fn' or it.n.a[0].d != n.d[4]: raise Bail(why)
                got = [('t', D[x.a[0].d]) if x.op == 'ao' and x.a[0].op == 'sl' and x.a[0].d in D else ('v', put(x)) for x in it.n.a[2:]]
            if got is None or any(w.op in ('closure', 'sl') and w.op == 'closure' for k, x in got for w in walk(x)): raise Bail(why)
            s.lams[id(n)] = got; s.lamkeep.append(n)
        q_ = lambda z: ''.join(ESC.get(ch, ch) for ch in z); r = s.info['proto'](n.d[4]); m_ = re.fullmatch(r'"(.*)"', msg, re.S); A = []; par = ['D2AssertSite*']
        if m_ and got and got[0][0] == 'v' and got[0][1].op == 'ao' and got[0][1].a[0].op == 'g': A.append('"%s"' % m_[1]); par.append('const char*'); got = got[1:]
        for k, x in got:
            if k == 't': t = s.ty(x); t = t if tsize(t) == x.sz else INT[x.sz]; par.append('void* const&' if isp(t) else 'const %s&' % t); A.append(s.ex(x, 'void*' if isp(t) else t, 1))
            else: par.append('const void*'); A.append(s.ex(x, 'const void*', 1))
        d = s.decl.setdefault(n.d[4], dict(name=r[0], ret='bool', par=par, var=False, got=None, fl=False)); d['par'] = par
        if r[0] == 'D2_ReportAssertMessage': raise Bail(why)
        d['differs2'] = 'the variables are handed on by their address'; c = n.a[0]; s.incl.add('D2Assert.h'); s.withs.add(kd)
        ln = '#line %d "%s"' % (line, q_(f)); q = '%s%s_WITH(%s, "%s", "%s", %s)' % (kd[:-2], '_VALUE' if value else '', s.cond(c, 4) if c.op != 'false' else 'false', q_(expr[11:]), q_(msg), ', '.join([r[0]] + A))
        if value: s.lines.append(ln); return q
        return ln + '\n' + q + ';'

    def asserted(s, n):
        if len(n.d) > 5:
            r = s.handon(n, False)
            if r: return r
        f, line, msg, expr = n.d[:4]; c = n.a[0]; t = s.cond(c, 4) if c.op != 'false' else 'false'; s.incl.add('D2Assert.h'); e = expr
        if c.op == 'false' and not msg:
            s.failtext = True; s.incl.add('D2Assert.h'); return '#line %d "%s"\nD2_ASSERT_FAIL("%s");' % (line, f.replace('\\', '\\\\'), ''.join(ESC.get(ch, ch) for ch in e))
        kd = 'BC_VERIFY: ' if e.startswith('BC_VERIFY: ') else 'BC_ASSERT: '; caps = n.d[5] if len(n.d) > 5 else []
        if msg and e.startswith(kd) and n.d[4] is not None and not re.fullmatch(r'(\w+) < N', e[11:]) and (caps or kd == 'BC_VERIFY: '):
            # the report gets the message and the variables it speaks of
            q_ = lambda z: ''.join(ESC.get(ch, ch) for ch in z); r = s.info['proto'](n.d[4]); m_ = re.fullmatch(r'"(.*)"', msg, re.S); A = ['"%s"' % m_[1]] if m_ else []
            if not m_ and not caps: raise Bail('assert with a message')
            A += [s.ex(x, 'const void*', 1) for x in caps]
            d = s.decl.setdefault(n.d[4], dict(name=r[0], ret='bool', par=['D2AssertSite*'] + (['const char*'] if m_ else []) + ['const void*'] * len(caps), var=False, got=None, fl=False)); d.update({'skip': 1} if r[0] == 'D2_ReportAssertMessage' else {'differs2': 'the variables are handed on by their address'})
            s.withs.add(kd); return '#line %d "%s"\n%s_WITH(%s, "%s", "%s", %s, %s);' % (line, q_(f), kd[:-2], t, q_(e[11:]), q_(msg), r[0], ', '.join(A))
        if e.startswith('BC_VERIFY: ') and not msg:
            s.verify = True; return '#line %d "%s"\nBC_VERIFY_TEXT(%s, "%s");' % (line, ''.join(ESC.get(ch, ch) for ch in f), t, ''.join(ESC.get(ch, ch) for ch in e[11:]))
        if not e.startswith('BC_ASSERT: '): raise Bail('assert title')
        e = e[11:]; esc = lambda z: ''.join(ESC.get(ch, ch) for ch in z)
        mac = 'D2_ASSERT_TEXT(%s, "%s");' % (t, esc(e))
        if msg == 'n' and e == 'n < m_size' and n.d[4] is not None and c.op == 'cmp' and c.d[0] == 'u<' and c.a[0].op == 'ld' and c.a[0].a[0].op == 'sl' and c.a[1].op == 'ld' and c.a[1].sz == 8 and slotted(c.a[1].a[0]):
            r = s.info['proto'](n.d[4]); s.argsite = (r[0], n.d[4]); s.capture = True; s.decl.setdefault(n.d[4], dict(name=r[0], ret='bool', par=[], var=False, got=None, fl=False))['skip'] = 1
            x, y = s.ex(c.a[0], 'unsigned long long', 1), c.a[1]; s.note(y, 'u'); s.note(y, 'u'); p = s.ex(slotted(y.a[0]), None, 15)
            return '#line %d "%s"\nD2_ASSERT_CAPTURE((&%s, %s), %s, "n < m_size", "n", %s, %s, %s);' % (line, esc(f), x, p, t, r[0], x, s.ex(y, 'unsigned long long', 1))
        if e == msg + ' < N' and re.fullmatch(r'\w+', msg) and n.d[4] is not None and c.op == 'cmp' and c.d[0] == 'u<' and c.a[1].op == 'c' and c.a[0].op == 'ld' and c.a[0].a[0].op == 'sl':
            # blz::array: the report gets the index and the size
            r = s.info['proto'](n.d[4]); s.argsite = (r[0], n.d[4]); s.decl.setdefault(n.d[4], dict(name=r[0], ret='bool', par=[], var=False, got=None, fl=False))['skip'] = 1
            return '#line %d "%s"\nD2_ASSERT_ARGS(%s, "%s < N", "%s", %s, %s, %d);' % (line, esc(f), t, msg, msg, r[0], s.ex(c.a[0], 'unsigned long long', 1), c.a[1].d)
        if msg:
            rp = n.d[4]; m_ = re.fullmatch(r'"(.*)"', msg, re.S)
            if rp is None or not m_: raise Bail('assert with a message')
            r = s.info['proto'](rp); s.decl.setdefault(rp, dict(name=r[0], ret='bool', par=['D2AssertSite*', 'const char*'], var=True, got=None, fl=False)); s.msgs.setdefault(r[0], '' if len(r[2] or []) == 2 and not r[3] and not r[4] else ', ...')
            mac = 'D2_ASSERT_TEXT_MESSAGE%s(%s, "%s", "%s");' % ('' if list(s.msgs)[0] == r[0] else '_' + r[0], t, esc(e), m_[1])
        x = c.a[0] if c.op == 'cmp' else c
        if re.fullmatch(r'\w+', e) and e not in ('false', 'true') or re.fullmatch(r'(\w+) != (nullptr|NULL|0)', e):
            v = re.match(r'\w+', e)[0]; y = x.a[0] if x.op == 'zx' else x
            if y.op == 'ld' and y.a[0].op == 'sl' and (c.op != 'cmp' or c.d[0] == '!=' and c.a[1].op == 'c' and c.a[1].d == 0):
                key, d = s.var(y.a[0].d)
                if not d and s.obj.get(key[1], ('v',))[0] == 'v' if key[0] == 'v' else not d: s.rename[key] = v; 
        s.usesassert = True
        return '#line %d "%s"\n%s' % (line, esc(f), mac)
    # tree ------------------------------------------------------------------
    def block(s, T, ind, path):
        out = []; pad = '    ' * ind
        for q, st in enumerate(T):
            k = st[0]; here = path + (q,); r = []
            def put(x, c=0):
                for l in x.split('\n'): r.append(l if l.startswith('#') else '    ' * (ind + c) + l)
            s.cur = here
            if k == 'e' and id(st[1]) in s.tabskip: continue
            if k == 'e' and s.tabat.get(id(st[1])) in s.txt: key = ('v', s.tabat[id(st[1])]); s.ev(key, 8); s.arrt[key] = s.txtt.get(key[1], 'char'); r.append((ind, key, s.txt[key[1]][1]))
            elif k == 'e' and id(st[1]) in s.tabat: key, v = s.table(s.tabat[id(st[1])]); r.append((ind, key, v))
            elif k == 'e':
                x = s.stmt(st[1])
                if isinstance(x, tuple): r.append((ind, x[1], x[2]))
                else: put(x)
            elif k == 'if' and st[3] is None and len(st[2]) == 1 and st[2][0][0] == 'e' and st[2][0][1].op in ('do', 'brk') and st[2][0][1].d == 'zero':
                from flow import neg
                put('%s || %s' % (s.cond(neg(st[1]), 3), s.stmt(st[2][0][1])))
            elif k == 'if':
                c = s.cond(st[1]); r += s.lines; s.lines = []; put('if (%s)' % c); put('{'); r += s.block(st[2], ind + 1, here + (0,)); put('}')
                if st[3] is not None: put('else'); put('{'); r += s.block(st[3], ind + 1, here + (1,)); put('}')
            elif k == 'while':
                if st[1] is None: put('for (;;)')
                else: c = s.cond(st[1]); r += s.lines; s.lines = []; put('while (%s)' % c)
                put('{'); r += s.block(st[2], ind + 1, here + (0,)); put('}')
            elif k == 'for':
                inc = []
                for z in st[2]:
                    x = s.stmt(z); inc.append(('%s = %s' % (s.full(x[1]), x[2])) if isinstance(x, tuple) else x.rstrip(';')); 
                put('for (; %s; %s)' % (s.cond(st[1]) if st[1] is not None else '', ', '.join(inc))); put('{'); r += s.block(st[3], ind + 1, here + (0,)); put('}')
            elif k == 'do':
                put('do'); put('{'); r += s.block(st[1], ind + 1, here + (0,)); s.cur = here; put('} while (%s);' % s.cond(st[2]))
            elif k == 'switch':
                e = st[1]; w = {4: 'unsigned int', 1: 'unsigned char', 2: 'unsigned short', 8: 'unsigned long long'}[st[5]] if st[6] else None; t = s.ty(e); put('switch (%s)' % ('(%s)' % (w or 'int') + s.ex(e, None, 14) if st[5] == 4 and e.op in ('zx', 'sx') and e.a[0].sz < 4 else '(%s)' % (w or 'long long') + s.ex(e, None, 14) if st[5] == 8 and t != (w or 'long long') else '(int)(long long)' + s.ex(e, None, 14) if isp(t) else s.ex(e, None, 0) if not st[6] or t == w else '(%s)%s' % (w, s.ex(e, None, 14)))); put('{')
                for c, (labs, d, body) in enumerate(st[2]):
                    for l in labs: put('case %d:' % l)
                    if d: put('default:')
                    r2 = s.block(body, ind + 1, here + (c,))
                    if any(isinstance(z, tuple) for z in r2): put('{'); r += r2; put('}')
                    else: r += r2
                if st[4]:   # labels that only leave
                    for l in st[4]: put('case %d:' % l)
                    put('    break;')
                put('}')
            elif k == 'hand':
                c = st[1]; f = c.a[0].d; C = 'Result_%s' % s.self; s.callee(c)['skip'] = 1; ps = [('unsigned int' if t == 'int' and s.ty(x) == 'unsigned int' else t) for x in c.a[2:] for t in [s.argt(x)]]
                if len(s.handf) > 1:
                    if isp(ps[0]) and not ps[0].endswith('&'): ps[0] = 'Type_%X*' % (f + s.B)
                D = s.boxin.setdefault(C, {}); D[f] = ps
                if len(D) > 1 and sum(q[0][:5] != 'Type_' for q in D.values()) > 1: raise Bail('two constructors of what is handed back')
                D = dict(sorted(D.items(), key=lambda x: x[1][0][:5] != 'Type_'))   # the one that takes no pointer last: the judge ties its marker to the name
                s.boxes[C] = ['struct %s;' % t[:-1] for q in D.values() for t in q[:1] if t.startswith('Type_')] + ['struct %s' % C, '{'] + [l for g, q in D.items() for l in ['    %s(%s);   // 0x%016X' % (C, ', '.join(q), g + s.B)] + (['    // iblis: differs a constructor'] if s.info['known'](g) else [])] + ['    %s(const %s&);' % (C, C), '    void* _unk0x00[2];', '};']
                put('return %s%s;' % (C, ('{ %s }' if st[2] else '(%s)') % ', '.join(s.ex(x, p_, 1) for x, p_ in zip(c.a[2:], ps))))
            elif k == 'ret':
                n = st[1]
                if id(st) in s.dtend: put(s.callex(n) + ';')
                elif n is not None and n.op == 'call' and n.a[0].op == 'fn' and s.info['lib'](n.a[0].d) == 'exit' and s.selfret != 'void': put(s.callex(n) + ';'); s.noret = True
                elif n is None or (st[2] == 'call' or n.op == 'call' and n.x is None and '~' in (s.callee(n) or {'name': ''})['name']) and s.selfret == 'void':
                    if n is not None: put(s.callex(n) + ';')
                    if not st[3]: put('return;')
                else:
                    if n.op == 'call' and n.x is None and s.selfret not in ('float', 'double'): n.x = tsize(s.selfret) or 8
                    elif n.op == 'call' and n.x is None: n.x = tsize(s.selfret); n.d = 'f'
                    nl = n.a[0] if n.op == 'zx' else n; lv = s.lval(nl) if nl.op == 'ld' and nl.sz == 1 and s.selfret == 'bool' else None
                    if lv and lv[1] != 'bool': put('return *(bool*)&%s;' % lv[0]); lv = 1
                    else: put('return %s;' % s.ex(n, s.selfret, 0) if not (n.op == 'c' and s.selfret == 'bool') else 'return %s;' % ('true' if n.d else 'false'))
            elif k in ('break', 'continue'): put(k + ';')
            elif k == 'goto': put('goto L_%X;' % st[1])
            elif k == 'label':
                if ('L', st[1]) not in s.labels: s.labels.add(('L', st[1])); r.append('L_%X:;' % st[1])
            else: raise Bail('statement ' + k)
            if s.lines: r[0:0] = s.lines; s.lines = []
            out += r
            for key in list(s.touched): s.uses.setdefault(key, []).append(here)
            s.touched.clear()
        return out
    labels = set(); dtend = frozenset()
    def selftype(s):
        """the function's own result"""
        if s.hand: return 'Result_%s' % s.self
        R = []
        for it in s.rd.items:   # a call to itself shows how large it is
            if it.n is not None:
                for w in walk(it.n):
                    if w.op == 'call' and w.a[0].op == 'fn' and w.a[0].d == s.rd.rva and w.x == 2: return 'unsigned short'
        def rec(T):
            for t in T:
                if t[0] == 'ret': R.append(t)
                for x in t[1:]:
                    if isinstance(x, list): 
                        if x and isinstance(x[0], tuple): rec(x if isinstance(x[0][0], str) else [z for c in x for z in c[2]])
        rec(s.tree); v = [r for r in R if r[1] is not None]; own = s.info['self']
        if v and all(r[1].op == 'call' and s.callee(r[1]) and '~' in s.callee(r[1])['name'] for r in v):   # a destructor's call is the last thing it does
            for r in v: r[1].x = None
            return 'void'
        dt = [r for r in v if r[2] == 'call' and r[3] and r[1].op == 'call' and s.callee(r[1]) and '~' in s.callee(r[1])['name']]; s.dtend = {id(r) for r in dt}
        if dt: v = [r for r in v if r not in dt]; R = [r for r in R if r not in dt]; [setattr(r[1], 'x', None) for r in dt]   # the end nobody reaches: every path returned before it
        if own and own[1]: 
            if own[1] == 'void' and any(r[2] != 'call' for r in v): own = None
            elif tsize(own[1]) == 4 and own[1] != 'float' and any(r[1].sz == 8 and r[1].op in ('ld', 'sx', 'ao', 'lea') for r in v): own = None
        if own and own[1] in ('bool', 'unsigned char', 'char') and any(r[1].op == 'c' and r[1].sz == 4 for r in v): own = None
        if own and own[1] == 'bool' and any(r[1].op == 'c' and r[1].d > 1 for r in v): own = (own[0], 'unsigned char')
        bare = lambda x: bare(x.a[0]) if x.op == 'zx' else x
        if own and own[1] == 'bool' and any(w.op == 'c' and w.d > 1 or w.op == 'call' and s.callee(w) and s.callee(w)['ret'] in ('unsigned char', 'char') for r in v if bare(r[1]).op == '?' for w in bare(r[1]).a[1:]): own = (own[0], 'unsigned char')
        if own and own[1] in ('bool', 'unsigned char') and any(r[1].sz == 8 and r[1].op in ('+', '-', '*', '&', '|') for r in v): own = None
        if any(r[1].op == 'zx' and r[1].sz == 4 and r[1].a[0].op == 'call' and r[1].a[0].x == 1 for r in v) and not any(r[1].sz == 1 for r in v): return 'int'
        if own and own[1] in ('float', 'double') and any(r[1].op == 'ld' and r[1].sz == 8 and r[1].d != 'f' for r in v): own = None
        if own and own[1] in ('float', 'double') and v and all(r[2] == 'call' and not (s.callee(r[1]) and s.callee(r[1])['ret'] in ('float', 'double', None)) for r in v): own = None
        if own and own[1] in ('unsigned char', 'char', 'int') and v and all(r[1].sz == 1 and r[1].op == 'b2i' or r[1].op == 'zx' and r[1].a[0].op == 'b2i' and r[1].a[0].sz == 1 or r[1].op == 'c' and r[1].d < 2 and r[1].sz == 1 for r in v) and any(r[1].op != 'c' for r in v): return 'bool'
        if any(r[1] is None and not r[3] for r in R) and v: own = None
        if not v and own and own[1] != 'void': own = None   # nothing is ever returned
        w = [r[1].a[0] if r[1].op == 'zx' else r[1] for r in v if r[1] is not None]   # `return f(...)` with an unsigned char: as a bool it would be compared with 0
        w = {s.callee(z)['ret'] for z in w if z.op == 'call' and z.x == 1 and s.callee(z)} if v else set()
        if w & {'unsigned char', 'char', 'signed char'} and len(w) == 1 and (not own or own[1] == 'bool'): return w.pop()
        if own and own[1]: return own[1]
        if not v: return 'void'
        real = [r for r in v if r[2] != 'call']
        if not real:
            t = {s.callee(r[1])['ret'] if s.callee(r[1]) else None for r in v}
            if len(v) == len(R) and len(t) == 1 and t != {None} and t != {'void'}: return t.pop()
            return 'void'
        if any(r[1] is None and not r[3] for r in R): raise Bail('some paths return nothing')
        if any(r[1].op == 'c' and r[1].sz == 4 for r in real) and any(r[1].op == 'zx' and r[1].sz == 4 and r[1].a[0].sz == 1 for r in real) and all(r[1].op in ('c', 'zx') for r in real): return 'int'
        n = real[0][1]
        z = max(r[1].sz for r in real if r[1].op != 'call') if any(r[1].op != 'call' for r in real) else 8
        if all(r[1].op == 'c' or r[1].op == 'zx' and r[1].sz == 4 and r[1].a[0].sz == 1 for r in real) and any(r[1].op == 'zx' for r in real):
            return 'bool' if all(r[1].a[0].op in ('?', 'cmp', 'call', 'b2i', '!', '&&', '||') for r in real if r[1].op == 'zx') else 'unsigned char'
        for r in real:
            if s.ty(r[1]) in ('float', 'double'): return s.ty(r[1])
        if any(r[1].op == 'c' and r[1].sz == 1 for r in real): z = 1
        if z == 1: return 'bool' if all(r[1].op == 'c' and r[1].d < 2 or r[1].op in ('b2i', 'cmp', '?', 'call') for r in real) else 'unsigned char'
        if z == 8: return 'void*' if any(s.ptrish(r[1]) for r in real) or all(r[1].op == 'c' for r in real) else s.ty(real[0][1]) if real[0][1].op != 'c' else 'void*'
        t = [s.ty(r[1]) for r in real if r[1].op != 'c']; return t[0] if t and tsize(t[0]) == z else INT[z]
    touched = set(); wide8 = frozenset()
    def write(s):
        s.wide8 = set(); s.wide4 = set(); s.boxsz = {}; s.los = {}; s.lams = {}; s.lamkeep = []; s.kinds = set()
        for q in range(60):
            try: return s.write_()
            except Again:
                s.V, s.S, s.G, s.decl, s.classes, s.incl, s.E8, s.names, s.fixed = {}, {}, {}, {}, {}, set(), False, {}, {}
        raise Bail('members overlap')
    def write_(s):
        s.boxes = {}; s.boxin = {}; s.withs = set(); s.hands = set(); s.atex = {}; s.shapes = {}; s.thrown = {}; s.thrownby = {}; s.E16 = False; s.bitset = set(); s.rename = {}; s.again = {}; s.uses = {}; s.touched = set(); s.arrt = {}; s.inner = {}; s.usesassert = False; s.msgs = {}; s.imps = {}
        nP = max(list(s.rd.params) + [k[1] for k in map(lambda o: s.var(o)[0], [o for o in s.rd.slots if o >= s.rd.pb])] + [-1]) + 1; s.nP = nP
        for q in range(nP):
            if q in s.rd.params: e = s.ev(('p', q), s.rd.params[q][0]); e.f += s.rd.params[q][1]
        if s.rd.named: s.nP = nP = s.rd.named
        for p in range(4):
            s.passno = p; s.selfret = s.selftype(); s.labels = set(); body = s.block(s.tree, 1, ())
        snap = lambda: repr([(a, q['got'], q['fl'], q['par'], q.get('differs')) for a, q in s.decl.items()]) + repr([(k, e.type()) for k, e in s.V.items()])
        for p in range(3):   # until what is known about the functions called stays the same
            z = snap()
            if p and z == z0: break
            z0 = z; s.selfret = s.selftype(); s.labels = set(); s.incl = set(); body = s.block(s.tree, 1, ())
            if snap() == z: break
        for key, v in s.rename.items():
            if v in s.names.values() or v in ('this', 'new', 'delete'): continue
            if v in s.fixed.values():   # another variable of the same name, in a block of its own
                if key[0] != 'v' or not any(k[0] == 'v' and w == v for k, w in s.fixed.items()): continue
                v = next(w for w in ('%s_%d' % (v, z) for z in range(2, 99)) if w not in s.fixed.values()); s.again[v] = v.rsplit('_', 1)[0]
            s.fixed[key] = v
        if s.capture or s.ctor: s.fixed[('p', 0)] = 'this'
        if s.fixed: s.labels = set(); body = s.block(s.tree, 1, ())
        return s.samename(s.text(body))
    def samename(s, t):
        """`x_2` becomes `x` again where the two are in blocks that lie apart"""
        if not s.again: return t
        L = t.split('\n'); B = []; st = [0]; nb = 0; par = {0: None}
        for l in L:
            c = l.strip()
            if c.startswith('}'): st.pop() if len(st) > 1 else None
            B.append(st[-1])
            if c == '{': nb += 1; par[nb] = st[-1]; st.append(nb)
        def up(b):
            r = []
            while b is not None: r.append(b); b = par[b]
            return r
        def home(w):   # the innermost block around every use
            U = [up(B[i]) for i, l in enumerate(L) if re.search(r'\b%s\b' % re.escape(w), re.sub(r'"(?:\\.|[^"\\])*"', '""', l)) and not l.startswith('#')]
            return next((b for b in U[0] if all(b in u for u in U)), 0) if U else 0
        G = {}
        for w, v in s.again.items(): G.setdefault(v, [v]).append(w)
        for v, W in G.items():
            H = [home(v)]
            for w in W[1:]:
                h = home(w)
                if any(h in up(q) or q in up(h) for q in H): continue
                H.append(h); t = re.sub(r'\b%s\b' % re.escape(w), v, t)
        return t
    fixed = None
    def text(s, body):
        # declarations: at the first statement, or in front of the block all uses share
        lines = []; pos = {}; first = {}; names = {s.full(k): k for k in s.V if k[0] == 'v'}; depth = []
        flat = [('init', x[0], x[1], x[2]) if isinstance(x, tuple) else x for x in body]
        # block structure by braces
        stack = [0]; blk = []; nb = 0; par = {0: None}
        for x in flat:
            if isinstance(x, str) and x.strip().startswith('}'): stack.pop()
            blk.append(stack[-1])
            if isinstance(x, str) and x.strip() == '{': nb += 1; par[nb] = stack[-1]; stack.append(nb)
        def anc(b):
            r = []
            while b is not None: r.append(b); b = par[b]
            return r
        occ = {}
        for i, x in enumerate(flat):
            t = x if isinstance(x, str) else s.full(x[2]) + ' = ' + x[3]
            if t.startswith('#'): continue
            for w in set(re.findall(r'\b[tanpf]Local\d+\b|\b(?:%s)\b' % '|'.join(map(re.escape, [v for k, v in s.fixed.items() if k[0] == 'v'] or ['@'])), re.sub(r'"(?:\\.|[^"\\])*"', '""', t))):
                if w in names: occ.setdefault(w, []).append(i)
        decl = {}; init = set()
        for w, L in occ.items():
            c = anc(blk[L[0]])
            for i in L[1:]: a = anc(blk[i]); c = [z for z in c if z in a]
            b = c[0]; i = L[0]
            while blk[i] != b: i -= 1
            # a line that opens a nested block: go to the statement's head
            while i > 0 and (blk[i] != b or isinstance(flat[i], str) and (flat[i].strip() in ('{', 'else') or flat[i].strip().startswith('}'))): i -= 1
            x = flat[i]
            if i == L[0] and isinstance(x, tuple) and s.full(x[2]) == w and w not in re.findall(r'\w+', x[3]): init.add(i)
            else:
                while i > 0 and isinstance(flat[i-1], str) and (flat[i-1].startswith('#') or flat[i-1].strip().startswith(('case ', 'default:'))) and False: i -= 1
                decl.setdefault(i, []).append(w)
        out = []
        for i, x in enumerate(flat):
            pad = '    ' * (x[1] if isinstance(x, tuple) else len(x) - len(x.lstrip()) >> 2)
            for w in decl.get(i, []):
                d = '    ' * max(1, len(anc(blk[i]))) + s.vdecl(names[w]) + ';'
                j = len(out)
                while j > 0 and out[j-1].startswith('#'): j -= 1
                out.insert(j, d)
            if isinstance(x, tuple):
                key = x[2]; w = s.full(key)
                if i in init: out.append('%s%s = %s;' % (pad, s.vdecl(key), x[3]))
                elif key[1] in s.tab or key[1] in s.txt: raise Bail('table declared elsewhere')
                else: out.append('%s%s = %s;' % (pad, w, x[3] if x[3] != '{}' else s.struct(('loc', key[1])).name + '()'))
            else: out.append(x)
        own = s.info['self']; ps = []
        for q in range(1 if s.hand else 0, s.nP):
            e = s.V.get(('p', q)); 
            if e is None: ps.append('void*' if q not in s.rd.params else INT[s.rd.params[q][0]]); continue
            if q in s.pst: st = s.struct(('loc', 'p%d' % q)); st.size = 8; ps.append('%s %s' % (st.name, s.full(('p', q)))); continue
            ps.append('%s %s' % (e.type() or 'int', s.full(('p', q))))
        if s.rd.var: ps.append('...')
        nm = own[0]; ns = nm.split('::')[:-1]
        if s.rd.named: ps.append('...')
        s.method = None
        if s.capture:   # the check captures `this`: the function is a member
            w = s.V[('p', 0)]
            if not w.st or w.type() != w.st.name + '*' or ns: raise Bail('capture of something else')
            s.method = (w.st, '    %s %s(%s);' % (s.selfret, nm, ', '.join(ps[1:]))); nm = w.st.name + '::' + nm; ps = ps[1:]
        if s.ctor:
            w = s.V[('p', 0)]
            if not w.st:
                w.st = s.struct(('ld', 'this')); w.st.used = True
            bad = {(w.st.name, o) for o in w.st.m if o < s.ctor} - s.bad
            if bad: s.bad.update(bad); raise Again()
            s.method = (w.st, '    %s(%s);' % (w.st.name, ', '.join(ps[1:]))); nm = '%s::%s' % (w.st.name, w.st.name); ps = ps[1:]
            out = [re.sub(r'\breturn (\(\w+\*?\))?this;', 'return;', l) if isinstance(l, str) else l for l in out if not (isinstance(l, str) and not l.strip())]
        head = ['// 0x%016X' % (s.rd.rva + s.B), '%s %s(%s)' % (s.selfret, nm, ', '.join(ps)), '{'] + out + ['}']
        T = ['// Written from the Debug code by contrib/translate.py; names without a source are placeholders.']
        if s.ctor: head[1] = '%s(%s) : _m0()' % (nm, ', '.join(ps))
        if s.cpp17: T.append('// iblis: std:c++17')
        if getattr(s, 'noret', False): T.append('#pragma warning(disable: 4716)')
        if s.info['eh'](s.rd.rva): T.append('// iblis: eh:sc'); head[1] += ' noexcept'
        if any('__m128' in z for z in [s.selfret] + ps + [p for d in s.decl.values() for p in (d['par'] or []) + [d['ret'] or '']]): s.incl.add('intrin.h')
        for h in sorted(s.incl): T.append('#include "%s"' % h if h.endswith('.h') else '#include <%s>' % h)
        T.append('')
        if s.argsite: T += ['bool %s(D2AssertSite*, const unsigned __int64&, const unsigned __int64&);   // 0x%016X' % (s.argsite[0], s.argsite[1] + s.B), '// iblis: differs the two values handed on are sizes here', '#define D2_ASSERT_ARGS(expr, text, message, report, ...) \\', '    ((void)((expr) || ([&](...) -> bool { \\', '        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \\', '        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))', '']
        for kd in sorted(s.withs):
            t, y, z, w = ('VerifySite', 'Verification Failed', '2', '(D2AssertSite*)&site') if kd == 'BC_VERIFY: ' else ('D2AssertSite', 'Assertion Failed', 'true', '&site')
            if t == 'VerifySite' and not s.verify and 'BC_VERIFY: ' not in s.values: T.append('struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };')
            T += ['// A check whose report gets a message and the variables it speaks of.', ] + [l for a, b, o in (('', '((void)(', ')'), ('_VALUE', '(', '')) for l in ('#define %s%s_WITH(expr, text, message, report, ...) \\' % (kd[:-2], a), '    %s(expr) || ([&](...) -> bool { \\' % b, '        static %s site = { __FILE__, __LINE__, message, "%s", "%s" text, %s }; \\' % (t, y, kd, z), '        return report(%s, __VA_ARGS__); }() && (__debugbreak(), 0)))%s' % (w, o), '')]
        if s.capture: T += ['#define D2_CAPTURE(...) __VA_ARGS__', '#define D2_ASSERT_CAPTURE(capture, expr, text, message, report, ...) \\', '    ((void)((expr) || ([D2_CAPTURE capture](...) -> bool { \\', '        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \\', '        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))', '']
        if s.atex: T += ['extern "C" int __cdecl atexit(void (__cdecl* pFunc)());'] + ['void __cdecl %s();   // 0x%016X' % (n_, a_ + s.B) for n_, a_ in s.atex.items()] + ['']
        if s.hands: T += ['#define D2_CAPTURES(...) __VA_ARGS__']
        for off, sh_ in s.shapes.items():
            T += ['// What a report shows of an object.', 'struct %s' % sh_, '{']; at = 0
            for o in off:
                if o > at: T.append('    char aUnknown%02X[%d];' % (at, o - at))
                T.append('    char n%02X;' % o); at = o + 1
            T += ['};', '']
        for kd in sorted(s.hands):
            if kd == 'BC_VERIFY: ' and not s.verify and not s.values and not s.withs: T.append('struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };')
            y, z = ('Verification Failed', '2') if kd == 'BC_VERIFY: ' else ('Assertion Failed', 'true'); t, w = ('VerifySite', '(D2AssertSite*)&site') if kd == 'BC_VERIFY: ' else ('D2AssertSite', '&site')
            T += ['// A check whose report gets members of the objects it speaks of, or values worked out from them.', '#define %s_HAND(expr, captures, text, message, report, ...) \\' % kd[:-2], '    ((expr) || ([D2_CAPTURES captures](...) -> bool { \\', '        static %s site = { __FILE__, __LINE__, message, "%s", "%s" text, %s }; \\' % (t, y, kd, z), '        return report(%s, __VA_ARGS__); }() && (__debugbreak(), 0)))' % w, '']
        for kd in sorted(s.values):
            if kd == 'BC_VERIFY: ' and not s.verify: T.append('struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };')
            t, y, z = ('VerifySite', 'Verification Failed', '2') if kd == 'BC_VERIFY: ' else ('D2AssertSite', 'Assertion Failed', 'true')
            T += ['// The same check where its value is used.', '#define %s_VALUE(expr, text) \\' % kd[:-2], '    ((expr) || ([](...) -> bool { \\', '        static %s site = { __FILE__, __LINE__, "", "%s", "%s" text, %s }; \\' % (t, y, kd, z), '        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))', '']
        if s.failtext: T += ['// The report alone: the condition is tested by the statement around it.', '#define D2_ASSERT_FAIL(text) \\', '    ((void)(([](...) -> bool { \\', '        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \\', '        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))', '']
        if s.verify: T += ['// The check that stays in every build: the same record under another title, and 2 where an assert has true.', 'struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };', '#define BC_VERIFY_TEXT(expr, text) \\', '    ((void)((expr) || ([](...) -> bool { \\', '        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \\', '        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))', '']
        if s.usesassert: T += ['#define D2_ASSERT_TEXT(expr, text) \\', '    ((void)((expr) || ([](...) -> bool { \\', '        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \\', '        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))', '']
        for r in s.msgs: T += ['bool %s(D2AssertSite*, const char*%s);   // 0x%016X' % (r, s.msgs[r], next(a for a, d in s.decl.items() if d['name'] == r) + s.B) if r != 'D2_ReportAssertMessage' else '', '#define D2_ASSERT_TEXT_MESSAGE%s(expr, text, message) \\' % ('' if r == list(s.msgs)[0] else '_' + r), '    ((void)((expr) || ([](...) -> bool { \\', '        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \\', '        return %s(&site, message); }() && (__debugbreak(), 0))))' % r, '']
        for im_, q in s.imps.items(): T.append('extern "C" __declspec(dllimport) %s __stdcall %s(%s);' % (q['ret'], im_, ', '.join(q['par'])))
        if any(e.type() == 'E8' for x in s.S.values() for e in x.m.values()) or any(e.type() == 'E8' for e in list(s.V.values()) + list(s.G.values())): s.E8 = True
        if any('E8' in t.split() for d in s.decl.values() for t in d['par'] or []): s.E8 = True
        if any(s.info['lib'](a) == 'qsort' for a in s.decl): T += ['typedef int QsortCompare(const void*, const void*);']
        if s.E16: T += ['enum class E16 : unsigned short {};']
        if getattr(s, 'S8', False): T += ['enum class S8 : signed char {};']
        if s.E8: T += ['enum class E8 : unsigned char {};']
        body_ = '\n'.join(head); sts = [x for x in s.S.values() if x.used or re.search(r'\b%s\b' % x.name, body_)]
        fw = set()
        for g in s.G.values(): fw |= set(re.findall(r'\b[A-Za-z_]\w*\b', g.fix or g.el or '')) - set('void const unsigned signed char short int long float double bool __int64 wchar_t struct __m128 E8'.split())
        for d in s.decl.values():
            for t in (d['par'] or []) + [d['ret'] or '']: fw |= set(re.findall(r'\b[A-Za-z_]\w*\b', t)) - set('void const unsigned signed char short int long float double bool __int64 wchar_t struct __m128 E8'.split())
        for L in s.boxes.values(): fw |= set(re.findall(r'\b(?:Object|Type)_\w+\b', '\n'.join(L[2:])))
        fw |= set(re.findall(r'\b[A-Za-z_]\w*\b', s.selfret)) - set('void const unsigned signed char short int long float double bool __int64 wchar_t struct __m128 E8'.split())
        mine = {x.name for x in sts}
        for x in sorted(fw - mine - {'true', 'false', 'QsortCompare', '__m128', '__m128i', 'std', 'initializer_list'} - {z for z in s.boxes if z[0] == 'E'}): T.append('struct %s;' % x if x not in s.info['enums'] else 'enum %s : %s;' % (x, INT[s.info['enums'][x]]))
        for x in s.aggt.values(): T.append('struct %s;' % x)
        for x in sts: T.append('struct %s%s;' % ('alignas(8) ' if x.__dict__.get('al') else '', x.name))
        done = set()
        def put(x):
            if x.name in done: return
            done.add(x.name)
            if x.__dict__.get('base') is not None: put(x.base)
            for t in x.arr.values():
                for y in sts:
                    if y.name == t: put(y)
            T.extend(s.stext(x))
        if getattr(s, 'pairs0', False): T.append('struct Pair0 { int a, b; };')
        if s.empties: T.append('struct Empty {};')
        for n_ in sorted(getattr(s, 'pasts', ())): T.append('struct At_%d { char _[%d]; char b; };' % (n_, n_))
        for n_, k_, w_ in sorted(s.bitset): u_ = US[n_ // 8]; T.append('struct Bits%d_%d_%d { %s%s b : %d; };' % (n_, k_, w_, '%s : %d; ' % (u_, k_) if k_ else '', u_, w_))
        for L in s.boxes.values(): T += L
        if s.ctor: T += ['struct First%d { char _bytes[%d]; };   // the first member, set to 0 by the constructor' % (s.ctor, s.ctor)]
        for t_, c_ in s.aggt.items():
            T += ['struct %s' % c_, '{'] + ['    %s %s;' % (z, 'fpn'[0 if z in ('float', 'double') else 1 if isp(z) else 2] + str(i)) for i, z in enumerate(t_)] + ['};', '']
        if s.temp: T += ['struct Temp { void* p; };   // eight bytes passed as an object']
        if s.temp and 'TempA{' in body_: T += ['struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less']
        at = len(T)
        for x in sts:
            for o, t in x.arr.items():
                for y in sts:
                    if y.name == t and o % 8: y.low = True   # elements that don't start on 8 bytes hold nothing that must
        for x in sts: put(x)
        if s.blobs:
            q = 8; B = ['struct Bytes4 { int a; };']
            while q <= max(s.blobs): B.append('struct Bytes%d { Bytes%d a, b; };' % (q, q // 2)); q *= 2
            T[at:at] = ['// plain bytes nobody named, without an array'] + B
        for c in s.classes.values():
            T += ['struct %s' % c['name'], '{']
            for k in range(max(c['f']) + 1):
                R, p = c['f'].get(k, ('void', ())); T.append('    virtual %s vf%d(%s);' % (R, k, ', '.join(p)))
            T += ['};']
        T.append('')
        for L in s.sclass.values(): T += L
        if s.thrown: T += s.throwtext()
        G = {}
        for a, q in s.members.items(): G.setdefault(tuple(q['cls']), []).append((a, q))
        for c, M in list(G.items()):
            if len(c) == 1 and c[0] in s.boxes and 'struct %s' % c[0] in T:   # its constructors are declared above
                k = T.index('struct %s' % c[0]) + 2; T[k:k] = [z for a, q in M for z in ['    %s%s(%s);   // 0x%016X' % ('' if q['mem'][-1][0] == '~' or q['mem'][-1] == c[-1] else s.mret(q) + ' ', q['mem'][-1], ', '.join(q['par'][1:]), a + s.B)] if z not in s.boxes[c[0]]]; continue
            T += ['namespace %s {' % x for x in c[:-1]] + ['struct %s' % c[-1], '{']
            for a, q in M: T.append('    %s%s(%s);   // 0x%016X' % ('' if q['mem'][-1][0] == '~' or q['mem'][-1] == c[-1] else s.mret(q) + ' ', q['mem'][-1], ', '.join(q['par'][1:]), a + s.B) + ('\n    // iblis: differs ' + q['differs3'] if q.get('differs3') else ''))
            T += ['    void* _unk0x00[1];', '};'] + ['}'] * (len(c) - 1)
        for a, e in sorted(s.G.items()):
            n = s.gname(a); ext = 'static thread_local ' if s.info['thread'](a) else 'extern '
            if e.arr and e.el and '(*)' in e.el: T.append(ext + '%s;   // 0x%016X' % (e.el.replace('(*)', '(*%s[])' % n, 1), a + s.B)); continue
            if e.arr and e.el: T.append(ext + ('%s %s[1];' if 'thread' in ext else '%%s %%s[%d];' % s.rd.gsize[a] if a in getattr(s.rd, 'gsize', ()) else '%s %s[];') % (e.el, n) + '   // 0x%016X' % (a + s.B)); continue
            if e.arr == 0 and '(*)' in (e.type() or ''): T.append(ext + '%s;   // 0x%016X' % (e.type().replace('(*)', '(*%s)' % n, 1), a + s.B)); continue
            T.append((ext + ('char %s[1];   // 0x%016X' if 'thread' in ext else 'char %s[];   // 0x%016X') if e.arr else ext + (e.type() or 'int') + ' %s;   // 0x%016X') % (n, a + s.B))
            if e.diff: T.append('// iblis: differs ' + ('here it is one vector' if e.fix == '__m128' else 'only its bytes are used here'))
        T += ['struct Size%d { char a[%d]; };' % (z, z) for z in sorted(s.sized)] + ['struct Items_%s { %s a[1]; };' % (re.sub(r'\W', '_', z), z) for z in sorted(s.items_)]
        classes = {}
        for a, d in sorted(s.decl.items()):
            if a == s.rd.rva and d.get('selfval'): T.append('%s %s(%s);   // 0x%016X\n// iblis: differs it calls itself with a copy of the struct' % (s.selfret, d['name'], ', '.join(d['selfval']), a + s.B)); continue
            if a == s.rd.rva or d['name'] in s.msgs or d.get('skip') and (d.get('mem') or not d.get('used')): continue
            if s.info['lib'](a) == 'memchr' and 'cstring' in s.incl: continue
            if s.info['lib'](a): T.append('extern "C" %s %s(%s);' % (d['ret'], d['name'], ', '.join(d['par']))); continue
            r = (None if d.get('differs') else d['ret']) or ({None: 'void', 0: 'void', 16: '__m128', 8: 'void*', 4: 'int', 2: 'unsigned short', 1: 'bool'}[d['got']] if not d['fl'] else 'float' if d['got'] == 4 else 'double') + (' __vectorcall' if a in getattr(s.rd, 'vect', ()) else ''); n = d['name']; q = n.split('::'); l = '%s %s(%s);   // 0x%016X' % (r, q[-1], ', '.join((d['par'] or []) + (['...'] if d['var'] else [])), a + s.B)
            if len(q) == 2 and (q[0] in fw or q[0] in mine or re.search(r'\b%s ?\*' % q[0], body_)): classes.setdefault(q[0], []).append('    static ' + l + ('' if not (d.get('differs') or d.get('differs2')) else '\n    // iblis: differs ' + (d.get('differs') or d['differs2']))); continue   # a type of that name is used too
            if len(q) > 1: T += ['namespace %s { ' % ' { namespace '.join(q[:-1]), l, '}' * (len(q) - 1)]
            else: T.append(l)
            if d.get('differs') or d.get('differs2'): T.insert(len(T) - (len(q) > 1), '// iblis: differs ' + (d.get('differs') or d['differs2']))
        kin = len(ns) == 1 and (ns[0] in classes or ns[0] in fw or ns[0] in mine)   # its class is known as a type too: a static member
        if kin: classes.setdefault(ns[0], []).append('    static %s %s(%s);' % (s.selfret, nm.split('::')[-1], ', '.join(re.sub(r' ?[a-z]Arg\d+$', '', p) for p in ps)))
        for c, L in classes.items():
            if (c,) in G and 'struct %s' % c in T: k = T.index('struct %s' % c) + 2; T[k:k] = [l.replace('    static ', '    static ', 1) for l in L]   # its members are declared above
            else: T += ['struct %s' % c, '{'] + L + ['};']
        T.append('')
        if kin: head[1] = '%s %s::%s(%s)' % (s.selfret, ns[0], nm.split('::')[-1], ', '.join(ps))
        elif len(ns) and tuple(ns) in G and 'struct %s' % ns[-1] in T:   # another member of its class is called
            k_ = T.index('struct %s' % ns[-1]) + 2; T.insert(k_, '    static %s %s(%s);' % (s.selfret, nm.split('::')[-1], ', '.join(re.sub(r' ?[a-z]Arg\d+$', '', p) for p in ps))); head[1] = '%s %s(%s)' % (s.selfret, '::'.join(ns + [nm.split('::')[-1]]), ', '.join(ps))
        elif len(ns):
            # declared in its namespace, defined under the whole name: tools/consistency.py reads the name of a definition as it stands
            T.append('namespace %s { %s %s(%s); %s' % (' { namespace '.join(ns), s.selfret, nm.split('::')[-1], ', '.join(re.sub(r' = [^,]*$', '', p_) for p_ in ps), '}' * len(ns))); head[1] = '%s %s(%s)' % (s.selfret, '::'.join(ns + [nm.split('::')[-1]]), ', '.join(ps))
        t = ('\n'.join(T + head) + '\n').replace('(void*!)', '(void*)')
        for u in getattr(s, 'unions', ()): t = re.sub(r'(?m)^struct %s;$' % u, 'union %s;' % u, t)
        t = t.replace('   // union\n', '\n')
        t = s.braced(t)
        if s.rd.cookie is None: t = s.unguarded(t)
        if '__m128' in t and 'xmmintrin.h' not in t and 'intrin.h>' not in t: t = t.replace('\n\n', '\n#include <xmmintrin.h>\n\n', 1)
        return s.ctext(t) if s.opt.get('c') else t
    def unguarded(s, t):
        """a local struct with an array in it would bring the stack cookie, which this function hasn't: its members one by one"""
        for c, v in dict.fromkeys(re.findall(r'(?m)^ +(\w+) (tLocal\d+)(?: = \{\})?;$', t)):
            m = re.search(r'(?m)^struct (?:alignas\(\d+\) )?%s\n\{\n((?:    .*\n)*?)\};' % c, t)
            if not m: continue
            b = m[1]
            for l, ty, off, n in re.findall(r'(?m)^(    (unsigned short|short|int|unsigned int|float|long long|unsigned long long|double) a([0-9A-F]+)\[(\w+)\];.*\n)', m[1]):
                z = tsize(ty); o = int(off, 16); e = o + z * int(n, 0); R = ['    %s n%s;' % (ty, off)]; o += z
                while o < e:
                    k = next(k for k in (4, 2, 1) if o % k == 0 and o + k <= e); R.append('    %s _u%02X;' % ({4: 'int', 2: 'short', 1: 'char'}[k], o)); o += k
                b = b.replace(l, '\n'.join(R) + '\n')
                for w in re.findall(r'(?m)^ +%s (tLocal\d+)(?: = \{\})?;$' % c, t): t = re.sub(r'\b%s\.a%s\[' % (w, off), '((%s*)&%s.n%s)[' % (ty, w, off), t)
            if b != m[1]: t = t.replace(m[1], b, 1)
        for i_, ty, v, L in re.findall(r'(?m)^( +)(int|unsigned int|float|short|unsigned short) (aLocal\d+)\[\] = \{ (.*) \};$', t):   # members with a value of their own: no plain struct, so not guarded
            n = len(re.split(r',\s*(?![^(]*\))', L)); c = 'Values%s_%s' % (v[6:], s.self)
            if n * tsize(ty) <= 4 or re.search(r'\b%s\[' % v, t.replace('%s %s[]' % (ty, v), '')): continue
            t = t.replace('%s%s %s[] = {' % (i_, ty, v), '%s%s %s@ = {' % (i_, c, v), 1); t = re.sub(r'\b%s\b(?!@)' % v, '((%s*)&%s)' % (ty, v), t).replace(v + '@', v)
            k = t.index('\n// 0x%016X\n' % (s.rd.rva + s.B)); t = t[:k] + '\nstruct %s\n{\n%s};\n' % (c, ''.join('    %s n%d = 0;\n' % (ty, j) for j in range(n))) + t[k:]
        return t
    def braced(s, t):
        """`T t{ f(), g() };`: structs made for a constructor from left to right, which only braces do"""
        F = set(); K = []
        def rec(x):
            if isinstance(x, (tuple, list)):
                for z in x: rec(z)
            elif hasattr(x, 'op'): K.append(x)
        rec(s.tree)
        for y in K:
            for w in walk(y):
                if w.op != 'call' or w.a[0].op != 'fn' or len(w.a) < 4 or w.a[1].op != 'ao' or w.a[1].a[0].op != 'sl': continue
                C = [z.a[0] if z.op == 'valcopy' else z for z in w.a[2:]]; C = [min(u.q for u in walk(z)) for z in C if z.op in ('call', 'rcall')]
                if len(C) > 1 and C == sorted(C) and any(z.op == 'valcopy' for z in w.a[2:]): F.add(w.a[0].d + s.B)
        for f in sorted(F):
            m = re.search(r'(?m)^[\w*]+ (\w+)\(\w+\*, (.*)\);   // 0x%016X\n(?:// iblis: differs .*\n)?' % f, t)
            if not m: continue
            D = list(re.finditer(r'(?m)^( *)(\w+) (\w+);\n *%s\(\((?:\w+\*|void\*)\)\(&\3\), (.*)\);$' % m[1], t))
            if not D or len(D) != len(re.findall(r'\b%s\(' % m[1], t)) - 1: continue
            T = list(dict.fromkeys(d[2] for d in D)); b = [re.search(r'(?m)^struct %s\n\{\n([^}]*)\};\n' % c, t) for c in T]
            if not all(b): continue
            for d in reversed(D): t = t[:d.start()] + '%s%s %s{ %s };' % (d[1], d[2], d[3], d[4]) + t[d.end():]
            for x in b: t = t.replace(x[0], '', 1)
            t = t.replace(m[0], ''.join('struct %s\n{\n    %s(%s);   // 0x%016X\n    // iblis: differs a constructor\n%s};\n' % (c, c, m[2], f, x[1]) for c, x in zip(T, b)), 1)
        return t
    def ctext(s, t):
        """the same source as C: `goto` is one jump there, a comparison an int"""
        if re.search(r'\bnamespace\b|\btemplate\b|::|\[&?\]\(|\bvirtual\b|\bnew\b|\bdelete\b|enum class|\w&[,)]|std::', re.sub(r'"(?:[^"\\]|\\.)*"|//.*', '', t)): raise Bail('not C')
        t = t.replace('extern "C" ', '').replace('// iblis: std:c++17\n', '')
        t = re.sub(r'(?m)^struct (\w+);', r'typedef struct \1 \1;', t); d = set(re.findall(r'(?m)^typedef struct (\w+)', t))
        n = [x for x in re.findall(r'(?m)^struct (\w+)(?: \{|$)', t) if x not in d]
        t = re.sub(r'(\w+)\(\)(;   // 0x)', r'\1(void)\2', t)
        q = t.index('\n\n') if t.startswith('//') or t.startswith('#') else 0
        return '// iblis: lang:c\n#include <stdbool.h>\n#include <stddef.h>\n' + (t[:q] + '\n' if q else '') + ''.join('typedef struct %s %s;\n' % (x, x) for x in n) + t[q:]
    def vdecl(s, key):
        o = s.obj.get(key[1]); w = s.full(key)
        if key[1] in s.txt:
            if o[0] != 'arr': raise Bail('text used in parts')
            t = s.txtt.get(key[1], 'char'); return '%s %s[%d]' % (t, w, s.txt[key[1]][0] // tsize(t))
        if o[0] == 'st':
            if o[1] == 8 and key[1] % 8 == 4: s.struct(('loc', key[1])).four = True   # two whole numbers, read as one
            return '%s %s' % (s.struct(('loc', key[1])).name, w)
        if key[1] in s.tab: return '%s %s[%s]' % (s.tabtype(key[1])[0], w, s.tab[key[1]][1] if len(s.tab[key[1]][2]) == 1 and len(s.tab[key[1]][3]) < s.tab[key[1]][1] else '')
        if o[0] == 'arr':
            t = s.arrt.get(key, 'char'); el = next((y.size for y in s.S.values() if y.name == t), 0)
            if el and not tsize(t): return '%s %s[%d]' % (t, w, max(1, o[1] // el))
            return '%s %s[%d]' % (t, w, max(1, (o[1] if s.rd.cookie is not None or tsize(t) not in (1, 2) or not 4 < o[1] <= 16 else 4) // (tsize(t) or 1)))   # without a cookie: four bytes or fewer
        t = s.V[key].type() or 'int'
        if t == 'E8': s.E8 = True
        if o[1] == 2 and tsize(t) == 2 and (key[1] % 4 == 2 or key[1] % 4 == 0 and s.obj.get(key[1] + 2, ())[:2] == ('v', 2)): return 'alignas(2) %s %s' % (t, w)   # a variable of two bytes stands on four: this one was a temporary
        return '%s %s' % (t, w)
    def throwtext(s):
        """the classes a throw names, as its own table describes them: bases, sizes, copy constructors and the destructor"""
        L = ['struct Source;'] if any('Source' in p for K in s.thrownby.values() for q in K for p in q) else []; done = {}
        def put(x):
            nm, size, copy, dtor, bases, inner = x
            if nm in done: return
            for b in bases: put(b)
            p = nm.split('::'); done[nm] = 1
            if nm == 'std::string':
                L.extend(['namespace std', '{', 'template <class T> struct char_traits;', 'template <class T> class allocator;', 'template <class C, class T, class A> class basic_string', '{', 'public:', '    basic_string(const basic_string&);', '    ~basic_string();', '    void* m_pProxy;', '    char m_sBuffer[16];', '    unsigned __int64 m_nSize;', '    unsigned __int64 m_nReserved;', '};', 'typedef basic_string<char, char_traits<char>, allocator<char>> string;', '}']); return
            L.extend(['namespace %s' % q + ' {' for q in p[:-1]] + ['class %s%s' % (p[-1], ' : ' + ', '.join('public ' + b[0] for b in bases) if bases else ''), '{', 'public:'])
            for ps, f in s.thrownby.get(nm, {}).items(): L.append('    %s(%s);   // 0x%016X' % (p[-1], ', '.join(ps), f))
            if copy: L.append('    %s(const %s&);   // 0x%016X' % (p[-1], p[-1], copy + s.B))
            L.append('    virtual ~%s() noexcept;' % p[-1] + ('   // 0x%016X' % (dtor + s.B) if dtor else ''))
            r = size - sum(b[1] for b in bases) - (0 if bases else 8)
            if r: L.append('    %s _unk[%d];' % (('void*', r // 8) if s.rd.cookie is None or any(b[0] == 'std::string' for b in bases) or inner else ('char', r)))
            L.extend(['};'] + ['}'] * (len(p) - 1))
        for x in list(s.thrown.values()): put(x)
        return L
    def gap(s, a, b, bare):
        """members nobody names; a local the stack cookie doesn't guard has no array but one of pointers"""
        if not bare: return ['    char _unk0x%02X[0x%X];' % (a, b - a)]
        L = []
        while a < b:
            if s.low8 and a % 4 == 0 and b - a >= 8: n = (b - a) // 4; L.append('    int _unk0x%02X[%d];' % (a, n) if n > 48 else '    int %s;' % ', '.join('_unk0x%02X' % (a + 4*q) for q in range(n))); a += 4*n; continue
            if a % 8 == 0 and b - a >= 8 and (s.lowz > 2 or b - a > 48): n = (b - a) // 8; L.append('    void* _unk0x%02X[%d];' % (a, n)); a += 8*n; continue
            z = next(z for z in (4, 2, 1) if a % z == 0 and a + z <= b and (z <= s.lowz or b - a > 48)); L.append('    %s _unk0x%02X;' % (INT[z], a)); a += z
        return L
    def stext(s, x):
        if x.__dict__.get('base') is not None: return ['struct %s : %s' % (x.name, x.base.name), '{', '    char _more[%d];' % (x.size - x.base.size), '};']
        own = [k[1] for k, v in s.S.items() if k[0] == 'loc' and v is x] + sorted(x.__dict__.get('at', ())); guarded = bool(own) and s.rd.cookie is not None and (s.guarded is None or any(o in s.guarded for o in own)); bare = (bool(own) or s.rd.cookie is None and bool(x.size) and (x.size % 8 == 0 or getattr(x, 'low', False) and x.size % 4 == 0)) and not guarded   # without a cookie nothing local holds an array
        if not own and not guarded and not bare and s.rd.cookie is not None and s.guarded is not None and x.size > 8 and x.size % 8 == 0 and s.S.get(('blk', x.size)) is x and s.opt.get('blkbare', 1):   # a type seen only in calls: guarded where the solver found an object as large among the guarded
            Z_ = [o for o, z in s.rd.big.items() if z == x.size]; bare = bool(Z_) and not any(o in s.guarded for o in Z_)
        if getattr(x, 'based', False):
            if x.arr or any(not e.__dict__.get('soft') for e in x.m.values()) or x.size < 24: raise Bail('base of something else')
            n = x.name; r = x.size - 24
            return ['struct %s_Base1 { void* _bytes[2]; };' % n, 'struct %s_Base2 { void* _first; };' % n, 'struct %s : %s_Base1, %s_Base2' % (n, n, n), '{'] + (['    char _unk0x18[0x%X];' % r if guarded else '    void* _unk0x18[%d];' % (r // 8)] if r >= 8 else []) + ['};']
        s.low8 = x.size % 4 == 0 and (bool(x.size % 8) or any(isinstance(o, int) and o % 8 == 4 for o in own))
        s.lowz = 1 if x.size % 2 else 2 if x.size % 4 else 4   # six bytes: no whole number in them, which would make them eight
        wide = any(o in getattr(s, 'al16', ()) for o in own)
        if wide and not x.m and not x.arr and x.size and x.size % 16 == 0 and (any(o in s.copied for o in own) or not any(z == 16 for o in own for z, _ in s.rd.all.get(o, ()))): return ['struct %s%s' % ('alignas(16) ' if x.size != 16 else '', x.name), '{', '    void* _unk0x00[%d];' % (x.size // 8), '};']   # copied byte by byte
        if wide and not x.m and not x.arr and x.size and x.size % 16 == 0: return ['struct %s' % x.name, '{'] + ['    __m128 _unk0x%02X;' % (16 * q) for q in range(x.size // 16)] + ['};']
        half = min([frame.low(o) for o in own if isinstance(o, int)] or [8]) if x.size and own else 8; half = half if half < frame.align(x.size or 1) and not any(e.sz > half for e in x.m.values()) else 0   # an explicit alignment is the only one below its size the compiler keeps
        if not half and any(o in getattr(s, 'al8', ()) for o in own): half = 8
        L = ['struct %s%s' % ('__declspec(align(16)) ' if wide else 'alignas(%d) ' % half if half else 'alignas(8) ' if x.__dict__.get('al') else '', x.name), '{'] + (['    %s() = default;' % x.name, '    %s(int, int, int);' % x.name] if x.__dict__.get('np') else []); at = 0; al = 1; pk = any(o % e.sz for o, e in x.m.items()) or bool(x.size) and any(e.sz <= 8 and x.size % e.sz for e in x.m.values())
        ms = sorted([(o, e.type() or 'char', e.sz, s.mname(o, e), None) for o, e in x.m.items()] + [(o, t, None, 'a%02X' % o, 1) for o, t in x.arr.items()], key=lambda z: (z[0], z[1], z[2] or 0)); q = 0
        if s.ctor and s.method and s.method[0] is x: L.append('    First%d _m0;' % s.ctor); at = s.ctor
        for i, (o, t, z, n, arr) in enumerate(ms):
            if o < at and arr is None and x.m[o].__dict__.get('soft') and o in x.arr or i and ms[i-1][0] == o and o in x.arr and x.m.get(o) is not None and x.m[o].__dict__.get('soft'): s.arrays.add((x.name, o)); raise Again()
            if o < at and arr is not None and i and ms[i-1][4] is not None:   # two arrays whose elements overlap: one array, met at two members of its element first
                K = {v.name: k for k, v in s.S.items() if k[0] == 'el' and len(k) == 5}; a_, b_ = K.get(ms[i-1][1]), K.get(t)
                if a_ and b_ and a_[1:3] == b_[1:3] and o - ms[i-1][0] < a_[2] and s.los.get((a_[1], a_[2])) != {ms[i-1][0]} | {z_ for z_ in s.los.get((a_[1], a_[2]), ()) if abs(z_ - o) >= a_[2]}:
                    s.los[a_[1], a_[2]] = {ms[i-1][0]} | {z_ for z_ in s.los.get((a_[1], a_[2]), ()) if abs(z_ - o) >= a_[2]}; raise Again()
            if o < at: s.bad.update((x.name, y[0]) for y in ms if o <= y[0] < at and y[4] is None); s.bad.add((x.name, o)); raise Again()
            if o > at: L += s.gap(at, o, bare)
            nx = ms[i+1][0] if i + 1 < len(ms) else x.size or None
            if arr:
                es = tsize(t) or next((y.size for y in s.S.values() if y.name == t), 1); c = max(1, (nx - o) // es) if nx else 1; L.append('    %s %s[%d];' % (t, n, c)); at = o + es * c
            else: L.append('    %s %s;%s// 0x%02X' % (t, n, ' ' * max(1, 34 - len(t) - len(n)), o) if o < 0x100000 else '    %s %s;' % (t, n)); at = o + tsize(t)   # a larger one looks like an address
            al = max(al, tsize(t) or 8)
        if x.size == 1 and not ms: return L + ['};']
        if x.size > at:
            r = x.size - at
            if at == 0 and getattr(x, 'low', False): L.append('    char _unk0x00[%d];' % x.size)
            elif at == 0 and x.size % 8 == 0 and not (s.low8 and bare): L.append('    %s _unk0x00[%d];' % ('long long' if not bare else 'void*', x.size // 8))
            elif at == 0 and x.size % 4 == 0 and not bare: L.append('    int _unk0x00[%d];' % (x.size // 4))
            else: L += s.gap(at, x.size, bare)
        if len(L) == 2: L.append('    char _unk0x00[1];')
        if x.__dict__.get('ct'): L[2:2] = ['    %s() = default;' % x.name] + [l for f, q in x.ct.items() for l in ['    %s(%s);   // 0x%016X' % (x.name, ', '.join(q), f + s.B)] + (['    // iblis: differs a constructor'] if s.info['known'](f) else [])]
        elif bare and (x.size or at) > 8 and not x.__dict__.get('np') and not any(re.match(r'    [\w ]+\*+ ', l) for l in L): L.insert(2, '    %s() = default; %s(int);' % (x.name, x.name))
        if guarded and s.guarded is not None and not any(re.search(r'\w\[\w+\];', l) and '*' not in l for l in L) and any('*' in l for l in L):   # a struct with pointers is guarded for an array in it
            for q, l in enumerate(L):
                m = re.match(r'    ([^\[\]]+[ *]\w+;)( *// 0x\w+)?$', l)
                if m: L[q] = '    union { %s char _bytes[%d]; };%s' % (m[1], tsize(m[1].rstrip(';').rsplit(' ', 1)[0]) or 8, m[2] or ''); break
        if guarded and s.guarded is not None and 4 < (x.size or at) <= 8 and ms and not any(re.search(r'\w\[\w+\];', l) and '_bytes[' not in l for l in L[2:]) and not (s.method and s.method[0] is x):   # so small, only an array in it makes it guarded, and not one in a union inside it
            q_ = [re.sub(r'^    union \{ (.*;) char _bytes\[\d+\]; \};', r'    \1', l) for l in L[2:]]
            L = ['union %s   // union' % x.name, '{', '    struct', '    {'] + ['    ' + l for l in q_] + ['    };', '    char _bytes[%d];' % (x.size or at)]; s.unions = getattr(s, 'unions', set()) | {x.name}
        if s.opt.get('guard') and own and x.size == 8 and not ms: L[2:] = ['    char _unk0x00[8];']
        if s.opt.get('blob') and own and s.rd.cookie is not None:
            Q = []
            for l in L:
                m = re.match(r'    (char|long long|int) _unk0x(\w+)\[(\w+)\];$', l)
                if not m: Q.append(l); continue
                n = int(m[3], 0) * tsize(m[1]); z = 512
                while n >= 4:
                    while z > n: z //= 2
                    s.blobs.add(z); Q.append('    Bytes%d _unk0x%s_%X;' % (z, m[2], n)); n -= z
                if n >= 2: Q.append('    short _unk0x%s_s;' % m[2]); n -= 2
                if n: Q.append('    char _unk0x%s_c;' % m[2])
            L = Q
        if s.method and s.method[0] is x: L.append(s.method[1])
        if x.size % 8 and not x.m and not x.arr and any('void* _unk' in l for l in L): pk = True
        if x.__dict__.get('four') and not pk: return ['#pragma pack(push, 4)'] + L + ['};', '#pragma pack(pop)']
        return (['#pragma pack(push, 1)'] if pk else []) + L + ['};'] + (['#pragma pack(pop)'] if pk else [])
_full = Writer.full
def full(s, key):
    if s.fixed and key in s.fixed: return s.fixed[key]
    return _full(s, key)
Writer.full = full
_init = Writer.__init__
def init(s, *a): s.bad = set(); s.arrays = set(); _init(s, *a); s.fixed = {}
Writer.__init__ = init
