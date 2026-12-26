"""a small C++ expression reader for one statement, and rewrites of it that mean the same (or nearly) and compile to other code"""
import re, itertools
TOK = re.compile(r'''\s*(?:(L?"(?:[^"\\]|\\.)*"|L?'(?:[^'\\]|\\.)*')|(\d[\w.]*(?:[eE][-+]?\d+f?)?)|([A-Za-z_~]\w*(?:::~?[A-Za-z_]\w*)*)|(->\*|<<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^]=|::|[-+*/%&|^~!<>=?:.,(){}\[\];]))''')
class No(Exception): pass
def toks(s):
    L, i = [], 0; s = s.rstrip()
    while i < len(s):
        m = TOK.match(s, i)
        if not m: raise No(s[i:i+20])
        L.append(next(g for g in m.groups() if g is not None)); i = m.end()
    return L
class E:
    __slots__ = ('k', 'a', 't')
    def __init__(s, k, a=(), t=''): s.k, s.a, s.t = k, list(a), t
    def copy(s): return E(s.k, [x.copy() if isinstance(x, E) else x for x in s.a], s.t)
PR = {'||': 3, '&&': 4, '|': 5, '^': 6, '&': 7, '==': 8, '!=': 8, '<': 9, '>': 9, '<=': 9, '>=': 9, '<<': 10, '>>': 10, '+': 11, '-': 11, '*': 12, '/': 12, '%': 12}
ASG = {'=', '+=', '-=', '*=', '/=', '%=', '&=', '|=', '^=', '<<=', '>>='}
BASE = {'void', 'int', 'char', 'short', 'long', 'float', 'double', 'bool', 'unsigned', 'signed', 'const', 'volatile', '__m128', '__m128i', '__m128d', 'struct', 'size_t', 'BOOL', 'E8', 'E16', 'S8'}
class P:
    def __init__(s, L): s.L, s.i = L, 0
    def pk(s, d=0): return s.L[s.i+d] if s.i + d < len(s.L) else ''
    def nx(s): s.i += 1; return s.L[s.i-1]
    def eat(s, t):
        if s.pk() != t: raise No('%s, not %s' % (t, s.pk()))
        s.i += 1
    def cast(s):
        """the text of a type in parentheses at the current place, or None"""
        if s.pk() != '(': return None
        j, d = s.i, 0
        while j < len(s.L):
            d += s.L[j] == '('; d -= s.L[j] == ')'; j += 1
            if not d: break
        T = s.L[s.i+1:j-1]
        if not T or any(not re.match(r'[\w:]+$|[*&(),\[\]]$', x) or x[0].isdigit() and T[max(0, i-1)] != '[' for i, x in enumerate(T)): return None
        w = [x for x in T if re.match(r'[A-Za-z_]', x)]
        if not w: return None
        if not (T[0] in BASE or T[-1] in '*&' or '(' in T and '*' in T and T[0] not in ('*', '&') and T[T.index('(')+1] == '*' or re.match(r'(Object|E|Interface|Class|Words|IntArray)_\w+$', T[0]) and len(T) == 1): return None
        if T[0] in '*&' or T[0] == '(' : return None
        if j >= len(s.L) or not re.match(r'[\w"\'~!*&(+-]', s.L[j]) or s.L[j] in (')',): return None
        s.i = j; return join(T)
    def prim(s):
        t = s.nx()
        if t == '(':
            e = s.comma(); s.eat(')'); return E('par', [e])
        if re.match(r'[\w"\'~]|L"', t):
            if t == 'operator' : raise No('operator')
            if t in ('sizeof', 'new', 'delete', 'static_cast', 'reinterpret_cast', '_alloca'): raise No(t)
            if s.pk() == '{':
                s.nx(); A = []
                while s.pk() != '}':
                    A.append(s.asg()); 
                    if s.pk() == ',': s.nx()
                s.nx(); return E('brace', A, t)
            return E('at', [], t)
        raise No(t)
    def post(s):
        e = s.prim()
        while True:
            t = s.pk()
            if t in ('.', '->'): s.nx(); m = s.nx(); e = E('mem', [e], t + m)
            elif t == '[': s.nx(); i = s.comma(); s.eat(']'); e = E('ix', [e, i])
            elif t == '(':
                s.nx(); A = []
                while s.pk() != ')':
                    A.append(s.asg())
                    if s.pk() == ',': s.nx()
                s.nx(); e = E('call', [e] + A)
            elif t in ('++', '--'): s.nx(); e = E('inc', [e], t)
            else: return e
    def un(s):
        c = s.cast()
        if c is not None: return E('cast', [s.un()], c)
        t = s.pk()
        if t in ('!', '~', '-', '+', '*', '&', '++', '--'): s.nx(); return E('un', [s.un()], t)
        return s.post()
    def bi(s, p):
        e = s.un()
        while PR.get(s.pk(), 0) >= p: o = s.nx(); e = E('bin', [e, s.bi(PR[o] + 1)], o)
        return e
    def asg(s):
        e = s.bi(3)
        if s.pk() == '?': s.nx(); a = s.asg(); s.eat(':'); b = s.asg(); return E('?', [e, a, b])
        if s.pk() in ASG: o = s.nx(); return E('=', [e, s.asg()], o)
        return e
    def comma(s):
        e = s.asg()
        while s.pk() == ',': s.nx(); e = E(',', [e, s.asg()])
        return e
def join(T):
    o = ''
    for x in T: o += (' ' if o and re.match(r'\w', x) and re.match(r'\w', o[-1]) or o[-1:] == ',' else '') + x
    return o
def prec(e): return {'?': 2, '=': 2, ',': 1, 'un': 14, 'cast': 14}.get(e.k, PR.get(e.t, 0) if e.k == 'bin' else 15)
def sh(e, p=0):
    k = e.k
    if k == 'at': r = e.t
    elif k == 'par': r = '(%s)' % sh(e.a[0]) if prec(e.a[0]) < 15 or True else sh(e.a[0]); 
    elif k == 'brace': r = '%s{ %s }' % (e.t, ', '.join(sh(x, 2) for x in e.a)) if e.a else e.t + '{}'
    elif k == 'mem': r = sh(e.a[0], 15) + e.t
    elif k == 'ix': r = '%s[%s]' % (sh(e.a[0], 15), sh(e.a[1]))
    elif k == 'call': r = '%s(%s)' % (sh(e.a[0], 15), ', '.join(sh(x, 2) for x in e.a[1:]))
    elif k == 'inc': r = sh(e.a[0], 15) + e.t
    elif k == 'cast': r = '(%s)%s' % (e.t, sh(e.a[0], 14))
    elif k == 'un':
        x = sh(e.a[0], 14); r = e.t + (' ' if x[:1] == e.t[-1] else '') + x
    elif k == 'bin': q = PR[e.t]; r = '%s %s %s' % (sh(e.a[0], q), e.t, sh(e.a[1], q + 1))
    elif k == '?': r = '%s ? %s : %s' % (sh(e.a[0], 3), sh(e.a[1], 2), sh(e.a[2], 2))
    elif k == '=': r = '%s %s %s' % (sh(e.a[0], 3), e.t, sh(e.a[1], 2))
    elif k == ',': r = '%s, %s' % (sh(e.a[0]), sh(e.a[1], 2))
    return '(%s)' % r if prec(e) < p else r
def strip(e):
    while e.k == 'par': e = e.a[0]
    return e
def parse(t): p = P(toks(t)); e = p.comma(); 
def read(t):
    p = P(toks(t)); e = p.comma()
    if p.i != len(p.L): raise No('rest ' + p.pk())
    return e
def nodes(e, path=()):
    yield path, e
    for i, x in enumerate(e.a): yield from nodes(x, path + (i,))
def put(e, path, n):
    if not path: return n
    r = E(e.k, e.a, e.t); r.a[path[0]] = put(e.a[path[0]], path[1:], n); return r
FLIP = {'<': '>', '>': '<', '<=': '>=', '>=': '<=', '==': '==', '!=': '!='}
def terms(e):
    e = strip(e)
    return terms(e.a[0]) + terms(e.a[1]) if e.k == 'bin' and e.t == '+' else [e]
def summ(L):
    e = L[0]
    for x in L[1:]: e = E('bin', [e, x], '+')
    return e
def local(e):
    """other ways to write this node"""
    k, t, a = e.k, e.t, e.a
    if k == 'bin':
        if t in ('+', '*', '&', '|', '^'): yield E('bin', [a[1], a[0]], t)
        if t in FLIP: yield E('bin', [a[1], a[0]], FLIP[t])
        z = strip(a[1])
        if t in ('==', '!=') and z.k == 'at' and z.t in ('0', 'false'): yield E('un', [a[0]], '!') if t == '==' else a[0]; yield E('un', [E('un', [a[0]], '!')], '!') if t == '!=' else E('bin', [E('bin', [a[0], E('at', [], '0')], '!='), E('at', [], '0')], '==')
        if t == '+':
            T = terms(e)
            if 3 <= len(T) <= 5:
                for q in itertools.islice(itertools.permutations(T), 1, 30 if len(T) < 5 else 24): yield summ(q)
                yield summ([T[0], E('par', [summ(T[1:])])]); yield summ([E('par', [summ(T[1:])]), T[0]]); yield summ([E('par', [summ(T[:-1])]), T[-1]])
                if len(T) == 4: yield summ([E('par', [summ(T[:2])]), E('par', [summ(T[2:])])])
        if t == '-' and z.k == 'at' and z.t.isdigit(): yield E('bin', [a[0], E('at', [], '-' + z.t)], '+')
        if t in ('<', '>=') and z.k == 'at' and z.t.isdigit() and int(z.t): yield E('bin', [a[0], E('at', [], str(int(z.t) - 1))], '<=' if t == '<' else '>')
        if t in ('>', '<=') and z.k == 'at' and z.t.isdigit(): yield E('bin', [a[0], E('at', [], str(int(z.t) + 1))], '>=' if t == '>' else '<')
        if t in PR and t not in ('&&', '||'):
            for i in (0, 1):
                if strip(a[i]).k == 'at' and strip(a[i]).t[0].isdigit(): continue
                for c in ('int', 'unsigned int', 'long long', 'unsigned long long', 'unsigned short', 'unsigned char', 'float'): b = [a[0], a[1]]; b[i] = E('cast', [a[i]], c); yield E('bin', b, t)
    if k == 'un':
        z = strip(a[0])
        if t == '!' : yield E('bin', [a[0], E('at', [], '0')], '=='); yield E('bin', [a[0], E('at', [], 'false')], '==')
        if t == '&' and z.k == 'ix':
            yield E('bin', [z.a[0], z.a[1]], '+'); yield E('bin', [z.a[1], z.a[0]], '+')
        if t == '&' and z.k == 'mem': yield E('cast', [E('un', [E('par', [e])], '+')], 'void*')
        if t == '*' : yield E('ix', [a[0], E('at', [], '0')])
        if t == '-': yield E('bin', [E('at', [], '0'), a[0]], '-')
    if k == 'cast':
        yield a[0]
        for c in {'int': ('unsigned int', 'long long'), 'unsigned int': ('int',), 'long long': ('unsigned long long', 'int', 'unsigned int'), 'unsigned long long': ('long long', 'unsigned int'), 'unsigned char': ('char', 'bool', 'int', 'signed char'), 'char': ('unsigned char',), 'unsigned short': ('short', 'int'), 'bool': ('unsigned char',), 'short': ('unsigned short',)}.get(t, ()): yield E('cast', a, c)
        if t in ('int', 'unsigned int', 'float', 'unsigned long long', 'long long'): yield E('cast', [E('cast', a, 'long long')], t); yield E('cast', [E('cast', a, 'int')], t)
    if k == 'ix':
        yield E('un', [E('bin', a, '+')], '*')
        if strip(a[1]).k == 'at' and strip(a[1]).t.isdigit() and strip(a[1]).t == '0': yield E('un', [a[0]], '*')
        for c in ('int', 'unsigned int', 'long long', 'unsigned long long'): yield E('ix', [a[0], E('cast', [a[1]], c)])
        if not (strip(a[1]).k == 'at' and strip(a[1]).t.isdigit()): yield E('ix', [a[0], E('bin', [a[1], E('at', [], '0')], '+')])
    if k == '?':
        z = strip(a[0])
        yield E('?', [E('un', [E('par', [a[0]])], '!'), a[2], a[1]])
        if z.k == 'bin' and z.t in ('==', '!=', '<', '>', '<=', '>='): yield E('?', [E('bin', z.a, {'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>'}[z.t]), a[2], a[1]])
        if sh(a[1]) in ('1', 'true') and sh(a[2]) in ('0', 'false'): yield a[0]
        for c in ('unsigned char', 'int', 'bool', 'float', 'long long'): yield E('?', [a[0], E('cast', [a[1]], c), E('cast', [a[2]], c)])
        yield E('un', [E('par', [E('?', [a[0], E('un', [a[1]], '&'), E('un', [a[2]], '&')])])], '*')
    if k == '=' :
        r = strip(a[1]); l = sh(a[0])
        if t == '=':
            if r.k == 'bin' and r.t in ('+', '-', '*', '/', '%', '&', '|', '^', '<<', '>>'):
                if sh(strip(r.a[0])) == l: yield E('=', [a[0], r.a[1]], r.t + '=')
                if r.t in '+*&|^' and sh(strip(r.a[1])) == l: yield E('=', [a[0], r.a[0]], r.t + '=')
                T = terms(r)
                for i, x in enumerate(T):   # n = (int)((long long)n + a + b)
                    if len(T) > 2 and sh(x) == l:
                        U = T[:i] + T[i+1:]
                        for q in itertools.islice(itertools.permutations(U), 24): yield E('=', [a[0], summ(q)], '+=')
            for c in ('int', 'unsigned int', 'float', 'unsigned char', 'unsigned short', 'bool', 'long long', 'void*'): yield E('=', [a[0], E('cast', [a[1]], c)], '=')
        elif t != '=':
            yield E('=', [a[0], E('bin', [a[0], a[1]], t[:-1])], '=')
            if t[:-1] in '+*&|^': yield E('=', [a[0], E('bin', [a[1], a[0]], t[:-1])], '=')
            if t in ('+=', '-=') and sh(r) == '1': yield E('un', [a[0]], t[0] * 2)
            for c in ('int', 'unsigned int', 'unsigned char', 'long long'): yield E('=', [a[0], E('cast', [a[1]], c)], t)
        if t == '=' and strip(a[1]).k == 'cast':   # n = (int)((long long)n + a + b)
            z = strip(a[1])
            while z.k == 'cast': z = strip(z.a[0])
            bare = lambda x: bare(strip(x).a[0]) if strip(x).k == 'cast' else sh(strip(x))
            T = terms(z) if z.k == 'bin' and z.t == '+' else []
            for i, x in enumerate(T):
                if len(T) > 1 and bare(x) == l:
                    U = T[:i] + T[i+1:]
                    for q in itertools.islice(itertools.permutations(U), 24): yield E('=', [a[0], summ(q)], '+=')
    if k == 'inc': yield E('un', a, t)
    if k == 'un' and t in ('++', '--'): yield E('=', [a[0], E('at', [], '1')], t[0] + '='); yield E('=', [a[0], E('bin', [a[0], E('at', [], '1')], t[0])], '=')
    if k == 'call':
        f = sh(a[0])
        if f.startswith('Value_') and len(a) == 2: yield E('at', [], 'nullptr') if sh(a[1]) == '0' else a[1]
        for i in range(1, len(a)):
            if strip(a[i]).k == 'mem': b = list(a); b[i] = E('at', [], '&%s->n00' % sh(a[i], 15)); yield E('call', b, e.t)
        for c in ('unsigned char', 'bool', 'unsigned short', 'int', 'unsigned int', 'float'): yield E('cast', [e], c)
        for i in range(1, len(a)):
            z = strip(a[i])
            for c in (('int', 'unsigned int', 'unsigned char', 'bool', 'float', 'long long', 'unsigned long long', 'char', 'unsigned short') if not (z.k == 'un' and z.t == '&') else ()): b = list(a); b[i] = E('cast', [a[i]], c); yield E('call', b)
def rewrites(e, limit=400):
    seen = {sh(e)}
    for path, n in nodes(e):
        for m in local(n):
            r = put(e, path, m)
            try: x = sh(r)
            except Exception: continue
            if x not in seen: seen.add(x); yield x
            if len(seen) > limit: return
if __name__ == '__main__':
    import sys
    for t in sys.stdin:
        e = read(t.strip().rstrip(';')); R = list(rewrites(e)); print(sh(e), len(R)); print('\n'.join('   ' + x for x in R[:60]))
