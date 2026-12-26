"""the search for other ways to write what differs (see __main__.py)"""
import sys, os, re, time, shutil, itertools, tempfile
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path[:0] = [HERE, os.path.join(HERE, '..', '..', 'tools')]
import common, capstone, cexpr
from common import *
from shapes import shapes
try: from rapidfuzz.distance import Levenshtein as LV
except ImportError: sys.exit('pip install rapidfuzz')
MD = capstone.Cs(3, 8); MD.detail = True; IMG = None; FN = None
def listing(code, relocs):
    """[(offset, text)] with addresses and places in the frame blanked"""
    out, at = [], set(relocs); home = None; pushed = 0; ax = 0
    for x in MD.disasm(bytes(code), 0):
        s = x.op_str; m = x.mnemonic
        if x.disp_offset and x.disp_size == 4 and (code[x.address + x.modrm_offset] & 0xC7) == 5: s = re.sub(r'rip [+-] 0x[0-9a-f]+|rip', 'rip', s)
        elif x.bytes[0] in (0xE8, 0xE9) and x.size == 5:
            t = x.operands[0].imm; s = '?' if not 0 <= t < len(code) or x.address + 1 in at else 'fwd' if t > x.address else 'back'
        elif m[0] == 'j': s = 'fwd' if x.operands[0].imm > x.address else 'back'
        s = re.sub(r'\[rsp((?: \+ r\w+(?:\*\d)?)?)(?: \+ ((?:0x)?[0-9a-f]+))?\]', lambda q: '[S%s]' % q[1] if home is None or not q[2] or int(q[2], 16) < home else '[P%s + %d]' % (q[1], int(q[2], 16) - home), s)   # a parameter's place is told from a local's
        if home is None and m == 'push': pushed += 1
        if home is None and m == 'mov' and s.startswith('eax, 0x'): ax = int(s[5:], 16); s = 'eax, N' if len(out) < 12 and ax >= 0x1000 else s
        if home is None and m == 'sub' and s.startswith('rsp,'): home = (ax if s == 'rsp, rax' else int(s[5:], 16)) + 8 * pushed + 8
        if m in ('sub', 'add') and s.startswith('rsp,'): s = 'rsp, N'
        if m == 'nop': m, s = 'nop', ''
        out.append((x.address, m + ' ' + s))
    return out
def original(va):
    global IMG, FN
    IMG = IMG or Image(settings()['image']); FN = FN or functions(); f = FN.get(va) or FN.get(copy_of(va)); c = IMG.read(int(va, 16) - BASE, f['size']); return [t for _, t in listing(c, ())], bytes(c)
HEAD = re.compile(r'(?:#(?:include|pragma (?!pack))[^\n]*|#define (?:[^\n]*\\\n)*[^\n]*|// iblis: (?:std|eh|lang|fp)[^\n]*)\n')
NEWOP = re.compile(r'(?m)^(?:\[\[noreturn\]\] )?[\w ]+\*? ?operator (?:new|delete)(?:\[\])?\([^\n]*;[^\n]*\n(?:// iblis: differs[^\n]*\n)?')
class Unit:
    def __init__(s, t, va):
        s.va = va; t = re.sub(r'(?m)^#line .*\n', '', t); s.head = ''.join(m[0] for m in HEAD.finditer(t)); t = HEAD.sub('', t); t = re.sub(r'(?m)^struct D2AssertSite;\n', '', t); s.head += ''.join(m[0] for m in NEWOP.finditer(t)); s.body = NEWOP.sub('', t)
        s.c = 'lang:c' in s.head; s.apart = s.c or bool(re.search(r'(?m)^namespace (std|entt)\b|^template <|^extern "C\+\+"', s.body))
        s.start = s.body.index('// 0x%s\n' % va[2:].upper().rjust(16, '0'))
        s.name = re.search(r'([\w:~]+)\s*\(', s.body[s.start:].split('\n')[1])[1]
def compile_many(u, bodies, dirn, want_lines=False):
    """[(ours listing, code) or None] of every body"""
    R = [None] * len(bodies); todo = list(range(len(bodies)))
    if u.apart and not want_lines:
        fs = []
        for i in todo: f = '%s/a%d.cpp' % (dirn, i); open(f, 'w').write(u.head + bodies[i]); fs.append(f)
        for q in range(0, len(fs), 40):
            for f, o in common.compile_units(fs[q:q+40]).items():
                i = int(re.search(r'a(\d+)\.cpp', f)[1])
                if o: R[i] = extract(o, u, None); os.remove(o)
                os.remove(f)
        return R, None
    lines = None
    for q in range(0, len(todo), 60):
        L = todo[q:q+60]
        for _ in range(6):
            if not L: break
            t = [u.head]; n = u.head.count('\n'); at = []
            for i in L:
                b = 'namespace v%d {\n%s\n}\n' % (i, bodies[i]) if not u.apart else bodies[i]; at.append((n + 1, i)); t.append(b); n += b.count('\n')
            f = dirn + '/m.cpp'; o = dirn + '/m.obj'; open(f, 'w').write(''.join(t))
            if os.path.exists(o): os.remove(o)
            ok, out = common.compile_unit(f, o, ['/FAcs', '/Fa' + (('Z:' + dirn + '/m.cod').replace('/', '\\') if settings().get('runner') == 'wine' else os.path.join(dirn, 'm.cod'))] if want_lines else ())
            if ok:
                for i in L: R[i] = extract(o, u, None if u.apart else i)
                if want_lines: lines = codlines(dirn + '/m.cod', u, at[0][0])
                break
            bad = {int(x) for x in re.findall(r'm\.cpp\((\d+)\) ?: (?:fatal )?error', out)}
            if not bad: break
            gone = set()
            for b in bad: k = [i for a, i in at if a <= b]; gone |= {k[-1]} if k else set()
            if not gone: break
            if want_lines: return R, out
            L = [i for i in L if i not in gone]
    return R, lines
def extract(o, u, i):
    ob = Obj(o); nm = ('v%d::' % i if i is not None else '') + u.name
    s = next((s for s in ob.functions() if undecorate_base(s['name']) == nm), None)
    if s is None: return None
    sec, a, b = ob.function_extent(s); c = sec['data'][a:b]; return listing(c, [r[0] - a for r in sec['relocs'] if a <= r[0] < b])
def codlines(f, u, first):
    """offset in the function -> line of the unit"""
    t = open(f, errors='replace').read(); k = t.find('PROC'); best = {}; cur = None
    nm = u.name.split('::')[-1]
    for m in re.finditer(r'(?m)^(\S+)\s+PROC(.*?)^\1\s+ENDP', t, re.S):
        if nm in m[1] and ('@@' + '' in m[1] or True) and not m[1].startswith('?operator') and '<lambda' not in m[1] and not re.match(r'\?\?R', m[1]):
            D = {}
            for l in m[2].split('\n'):
                x = re.match(r'; (\d+)\s*:', l)
                if x: cur = int(x[1]); continue
                x = re.match(r'\s+([0-9a-f]{5})\t', l)
                if x and cur: D[int(x[1], 16)] = cur
            if len(D) > len(best): best = D
    return best
STM = re.compile(r'^(\s*)(.*?)(\s*)$')
def split(l):
    """(before, expression, after) of a statement's line"""
    ind, x, _ = STM.match(l).groups()
    for p, e in ((r'(if \()(.*)(\))$', 0), (r'((?:\} )?while \()(.*)(\);?)$', 0), (r'(switch \()(.*)(\))$', 0), (r'(return )(.*)(;)$', 0), (r'(case )(.*)(:)$', 1)):
        m = re.match(p, x)
        if m: return None if e else (ind + m[1], m[2], m[3])
    m = re.match(r'(for \([^;]*; )([^;]*)(;.*\))$', x)
    if m and m[2]: return ind + m[1], m[2], m[3]
    m = re.match(r'((?:static |const |alignas\(\d+\) )*[\w:]+(?: long| int| char| short)*[*&]* \w+ = )(.*)(;)$', x)
    if m and not re.match(r'(return|else|goto|delete|throw)\b', x): return ind + m[1], m[2], m[3]
    if x.endswith(';') and not re.match(r'(break|continue|goto|return|delete|throw|do|else|D2_ASSERT)\b', x) and not re.match(r'[\w:]+[*&]* \w+(\[.*\])?;$', x): return ind, x[:-1], ';'
    return None
KIND = {'int': ('unsigned int', 'long long'), 'unsigned int': ('int', 'unsigned long long'), 'unsigned char': ('bool', 'char', 'int'), 'bool': ('unsigned char', 'int'), 'char': ('unsigned char',), 'unsigned short': ('short', 'int'), 'short': ('unsigned short',), 'long long': ('unsigned long long', 'int'), 'unsigned long long': ('long long', 'unsigned int'), 'void*': ('int', 'bool', 'long long', 'float', 'unsigned char'), 'float': ('double',)}
def around(L, k, X='xTmp', names=()):
    """changes that touch more than the expression"""
    l = L[k]; ind = re.match(r'\s*', l)[0]; x = l.strip()
    m = re.match(r'((?:const )?)(.+?[*&]*) (\w+) = (.*);$', x)
    if m and not x.startswith(('return', 'static', 'for')):
        c, T, v, e = m.groups()
        yield {k: '%s%s%s %s = %s;' % (ind, '' if c else 'const ', T, v, e)}
        for K in KIND.get(T, ()): yield {k: '%s%s %s = %s;' % (ind, K, v, e)}
        yield {k: '%s%s %s;\n%s%s = %s;' % (ind, T, v, ind, v, e)}
        if not T.endswith(('*', '&')): yield {k: '%sconst %s& %s = %s;' % (ind, T, v, e)}; yield {k: '%s%s %s{ %s };' % (ind, T, v, e)}
        U = [j for j in range(k + 1, len(L)) if re.search(r'\b%s\b' % v, L[j])]
        if len(U) == 1 and U[0] - k < 6 and len(re.findall(r'\b%s\b' % v, L[U[0]])) == 1:
            for w in ('%s', '(%s)', '(' + T + ')(%s)'): yield {k: None, U[0]: re.sub(r'\b%s\b' % v, lambda _: w % e, L[U[0]])}
    m = re.match(r'(.+[^\w].*?|\w+) = (.*);$', x)
    if m and not re.match(r'[\w: ]+[*&]* \w+$', m[1]): pass
    s = split(l)
    if s:
        try: e = cexpr.read(s[1])
        except cexpr.No: e = None
        if e is not None:
            n = 0
            for path, q in cexpr.nodes(e):
                if path and q.k in ('call', 'bin', 'cast', 'mem', 'ix', 'un') and not (q.k == 'un' and q.t in ('++', '--')) and not (path and q.k in ('mem', 'ix') and len(path) == 1 and e.k == '=' and path[0] == 0):
                    if any(p and False for p in ()): continue
                    t = cexpr.sh(q); r = cexpr.sh(cexpr.put(e, path, cexpr.E('at', [], X)))
                    yield {k: '%sauto %s = %s;\n%s%s%s' % (ind, X, t, s[0], r, s[2])}; n += 1
                    if q.k in ('call', 'mem', 'ix'): yield {k: '%sconst auto& %s = %s;\n%s%s%s' % (ind, X, t, s[0], r, s[2])}
                    if n > 25: break
    m = re.match(r'.+?[*&]* (\w+) = (?:\([\w*]+\))?(\w+);$', x)
    if m and not m[2].isdigit() and not x.startswith('return'): yield {k: None, **{j: re.sub(r'(?<![\w>.])%s\b' % m[1], m[2], L[j]) for j in range(k + 1, len(L)) if re.search(r'(?<![\w>.])%s\b' % m[1], L[j])}}   # no copy
    if s and e is not None:
        for path, q in cexpr.nodes(e):
            if q.k == 'call' or q.k in ('mem', 'ix') and path and not (e.k == '=' and path[0] == 0):
                P = path; r0 = e   # with the casts around it, or without
                for T in ('int', 'unsigned int', 'void*', 'unsigned char', 'bool', 'float', 'long long', 'unsigned long long'):
                    for w in ('%s', '(%s)%%s' % T, '(%s)(long long)%%s' % T):
                        yield {k: '%s%s %s = %s;\n%s%s%s' % (ind, T, X, w % cexpr.sh(q, 14), s[0], cexpr.sh(cexpr.put(e, path, cexpr.E('at', [], X))), s[2])}
    if k + 1 < len(L) and x.endswith(';') and L[k+1].strip().endswith(';'): yield {k: L[k+1], k + 1: l}
    if k and x.endswith(';') and L[k-1].strip().endswith(';'): yield {k: L[k-1], k - 1: l}
    if x.endswith(';') and not re.match(r'(return|goto|break|continue)', x): yield {k: None}
    m = re.match(r'if \((.*)\)$', x)
    if m: yield {k: '%sif (bool %s = %s)' % (ind, X, m[1])}
    if s and e is not None:
        for path, q in cexpr.nodes(e):
            if q.k == 'at' and re.match(r'\d+$|0x[0-9A-F]+$|[\d.]+f$', q.t):
                r = cexpr.sh(cexpr.put(e, path, cexpr.E('at', [], X)))
                for T in ('float',) if q.t[-1] == 'f' and q.t[:2] != '0x' else ('int', 'unsigned short', 'unsigned char', 'unsigned int', 'long long'):
                    yield {k: '%sconst %s %s = %s;\n%s%s%s' % (ind, T, X, q.t, s[0], r, s[2])}; yield {k: '%s%s %s = %s;\n%s%s%s' % (ind, T, X, q.t, s[0], r, s[2])}
        if e.k == '=' and e.t == '=':
            for T in ('unsigned char', 'int', 'unsigned int', 'long long', 'void*', 'float', 'unsigned short', 'bool'): yield {k: '%s*(%s*)&%s = %s%s' % (s[0], T, cexpr.sh(e.a[0], 14), cexpr.sh(e.a[1], 2), s[2])}
            if s[0].strip() == '' : yield {k: '%sauto %s = %s;\n%s%s = %s;' % (ind, X, cexpr.sh(e.a[1], 2), ind, cexpr.sh(e.a[0]), X)}
        elif s[0].strip().endswith('='): yield {k: '%sauto %s = %s;\n%s%s%s' % (ind, X, s[1], s[0], X, s[2])}
    for v in dict.fromkeys(re.findall(r'(?<![\w>.])[a-zA-Z_]\w*\b(?!\()', x)):   # a parameter and its copy, one variable for another
        if v in names:
            for w in names:
                if w != v and w[0] == v[0]: yield {k: re.sub(r'(?<![\w>.])%s\b' % v, w, l)}
    if not re.match(r'(\{|\}|else|case|default)', x):
        for v in names[:14]: yield {k: '%sif (%s)\n%s{\n%s}\n%s' % (ind, v, ind, ind, l)}
def decls(body, l):
    """other parameter and result types for what this line calls"""
    for f in dict.fromkeys(re.findall(r'\b(\w+)\(', l)):
        m = re.search(r'(?m)^( *)((?:extern "C" |static |virtual )?)([\w:]+[ \w]*[*&]*) (%s)\(([^\n]*)\)((?: const| noexcept)*;[^\n]*)$' % f, body)
        if not m: continue
        P = []; d = 0; w = ''
        for ch in m[5]:
            d += ch in '(<'; d -= ch in ')>'
            if ch == ',' and not d: P.append(w.strip()); w = ''
            else: w += ch
        if w.strip(): P.append(w.strip())
        def mk(ret, P): return body[:m.start()] + '%s%s%s %s(%s)%s' % (m[1], m[2], ret, f, ', '.join(P), m[6]) + body[m.end():]
        for i, p in enumerate(P):
            for K in KIND.get(p, ()) if p in KIND else (): yield mk(m[3], P[:i] + [K] + P[i+1:])
        for K in KIND.get(m[3], ()): yield mk(K, P)
def members(body, l):
    """other types for the members this line reads"""
    for f in dict.fromkeys(re.findall(r'(?:->|\.)(\w+)', l)):
        for m in itertools.islice(re.finditer(r'(?m)^    ([\w ]+\*?) (%s);' % f, body), 3):
            for K in KIND.get(m[1], ()):
                if K in ('unsigned int', 'int', 'bool', 'char', 'unsigned char', 'short', 'unsigned short', 'long long', 'unsigned long long', 'float', 'void*') and SZ.get(K) == SZ.get(m[1]): yield body[:m.start()] + '    %s %s;' % (K, f) + body[m.end():]
SZ = {'int': 4, 'unsigned int': 4, 'float': 4, 'char': 1, 'unsigned char': 1, 'bool': 1, 'short': 2, 'unsigned short': 2, 'long long': 8, 'unsigned long long': 8, 'void*': 8, 'double': 8}
def own(body, k):
    """other types in the function's own first line"""
    L = body.split('\n'); l = L[k]; m = re.match(r'([\w:]+[ \w]*[*&]*) ([\w:~]+)\((.*)\)$', l)
    if not m: return
    P = [x.strip() for x in m[3].split(',')] if m[3] and '(' not in m[3] and '<' not in m[3] else []
    for K in KIND.get(m[1], ()) + {'double': ('float',), 'float': ('double',), 'int': ('bool', 'unsigned int', 'unsigned char', 'void*', 'long long'), 'void*': ('bool', 'long long')}.get(m[1], ()): L[k] = '%s %s(%s)' % (K, m[2], m[3]); yield '\n'.join(L)
    for i, x in enumerate(P):
        q = re.match(r'(.+?[*&]*) (\w+)$', x)
        for K in KIND.get(q[1], ()) if q else (): L[k] = '%s %s(%s)' % (m[1], m[2], ', '.join(P[:i] + ['%s %s' % (K, q[2])] + P[i+1:])); yield '\n'.join(L)
def free_operators(body):
    """`((Class*)x)->operator==(y)`: a member keeps x in a slot of its own in C++17; a function of two operands, written as `*(Class*)x == y`, doesn't"""
    for m in re.finditer(r'(?m)^struct (Class_\w+)\n\{\n    (bool|void\*|unsigned char) operator(==|!=|<|>|<<|\+)\(void\*\);( +// 0x\w+)\n(?:    // iblis: differs[^\n]*\n)?((?:.*\n)*?)\};\n', body):
        K, T, op, at, rest = m.groups(); P = 'const char*' if op in ('==', '!=') else 'const void*'
        b = body[:m.start()] + 'struct %s\n{\n%s};\n%s operator%s(const %s&, %s);%s\n// iblis: differs a function of two operands\n' % (K, rest or '    void* _unk0x00;\n', T, op, K, P, at) + body[m.end():]
        o = '->operator%s(' % op; ok = True
        while o in b:
            i = b.index(o); d = 0; k = i - 1
            if b[k] != ')': ok = False; break
            while True:
                d += (b[k] == ')') - (b[k] == '(')
                if not d: break
                k -= 1
            obj = b[k+1:i-1]; e = i + len(o); d = 1
            while d: d += (b[e] == '(') - (b[e] == ')'); e += 1
            arg = re.sub(r'^\(void\*\)(?=")', '', b[i+len(o):e-1]); b = b[:k] + '(*%s %s %s)' % (obj, op, arg if arg.startswith('"') else '(%s)%s' % (P, arg)) + b[e:]
        if ok: yield b
def search(va, text, budget=70, say=print):
    import difflib
    t0 = time.time(); u = Unit(text, va); orig, _ = original(va); d = tempfile.mkdtemp(); body = u.body; tried = set(); VA = '// 0x%s\n' % va[2:].upper().rjust(16, '0')
    ids = {}; num = lambda L: [ids.setdefault(x, len(ids)) for x in L]; O = num(orig); late = lambda: time.time() - t0 > budget
    if not u.c:   # the other language standard
        h2 = u.head.replace('// iblis: std:c++17\n', '') if 'std:c++17' in u.head else '// iblis: std:c++17\n' + u.head; h1 = u.head; s = []
        for h in (h1, h2):
            u.head = h; r = compile_many(u, [body], d)[0][0]; s.append(LV.distance(O, num([t for _, t in r])) if r else 10**6)
        u.head = h2 if (s[1] < s[0]) != bool(os.environ.get('REWRITE_OTHER')) else h1; start = s[0]
        if s[0] == 10**6: return None, None, None, 'compile'
    else: start = None
    def gen(body, rnd, cap):
        R, D = compile_many(u, [body], d, True)
        if R[0] is None or not isinstance(D, dict): return None, []
        ours = [t for _, t in R[0]]; cur = LV.distance(O, num(ours)); L = body.split('\n'); off = [o for o, _ in R[0]]; shift = u.head.count('\n') + (0 if u.apart else 1); hot = []
        if not cur: return 0, []
        for tag, i, j, k, l in difflib.SequenceMatcher(None, orig, ours, autojunk=False).get_opcodes():
            if tag == 'equal': continue
            for q in range(max(0, k - (k == l)), min(len(off), max(l, k + 1))):
                n = max((o for o in D if o <= off[q]), default=None)
                if n is not None: hot.append(D[n] - shift - 1)
        fl = body[:body.index(VA)].count('\n') + 2; C = []
        hot = [h for h in dict.fromkeys(hot) if fl <= h < len(L)][:10]; near = [h + e for h in hot for e in (-1, 1) if fl <= h + e < len(L)]
        def add(b):
            if b not in tried and len(C) < cap: tried.add(b); C.append(b)
        def lines(ch): M = [ch.get(i, x) for i, x in enumerate(L)]; return '\n'.join(x for x in M if x is not None)
        for b in own(body, fl - 1): add(b)
        for b in free_operators(body): add(b)
        for b in itertools.islice(shapes(body, hot), 160): add(b)
        for h in hot + [n for n in dict.fromkeys(near) if n not in hot]:
            l = L[h]; s = split(l); near_ = h not in hot
            if s:
                try: e = cexpr.read(s[1])
                except (cexpr.No, IndexError): e = None
                if e is not None:
                    for x in cexpr.rewrites(e, 60 if near_ else 220): add(lines({h: s[0] + x + s[2]}))
            W = list(dict.fromkeys(re.findall(r'[\w*&]+ (\w+)(?=[,)])', L[fl - 1]) + [m[1] for q in L[fl:h] for m in [re.match(r'\s+[\w*]+(?: \w+)? (\w+)(?: = .*)?;$', q)] if m]))[:24] if not near_ else ()
            for ch in around(L, h, 'xTmp%d' % (rnd * 100 + h % 100), W): add(lines(ch))
            if not near_:
                for b in itertools.islice(decls(body, l), 60): add(b)
                for b in itertools.islice(members(body, l), 30): add(b)
        return cur, C
    def judge_(C, cur):
        """[(distance, length, body, listing)] of those that compile"""
        B = []
        for q in range(0, len(C), 240):
            for b, r in zip(C[q:q+240], compile_many(u, C[q:q+240], d)[0]):
                if r is None: continue
                n = num([t for _, t in r]); x = LV.distance(O, n, score_cutoff=cur)
                if x <= cur: B.append((x, len(b), b, tuple(n)))
            if late(): break
        return B
    first = None
    for rnd in range(20):
        cur, C = gen(body, rnd, 1400)
        if cur is None: break
        first = cur if first is None else first
        if cur == 0 or late(): break
        A = judge_(C, cur); B = sorted([z for z in A if z[0] < cur], key=lambda z: z[:2])
        if not B:   # two steps: first one that changes the code without helping
            seen = set(); side = []
            for z in sorted(A, key=lambda z: z[:2]):
                if z[3] not in seen: seen.add(z[3]); side.append(z)
            for q, z in enumerate(side[1:9] if len(side) > 1 and cur <= 4 else []):
                if late(): break
                _, C2 = gen(z[2], rnd * 10 + q + 1, 500); B = sorted([y for y in judge_(C2, cur) if y[0] < cur], key=lambda y: y[:2])
                if B: break
            if not B: break
            body = B[0][2]; continue
        base = body.split('\n'); body = B[0][2]
        def chg(b): return [i for i in difflib.SequenceMatcher(None, base, b.split('\n'), autojunk=False).get_opcodes() if i[0] != 'equal']
        pick = [B[0]]; ops = chg(B[0][2])
        for z in B[1:40]:
            o = chg(z[2])
            if len(o) == 1 and all(o[0][2] < p[1] or o[0][1] > p[2] for p in ops): ops += o; pick.append(z)
        if len(pick) > 1:
            M = list(base)
            for op, z in sorted(((chg(z[2]), z) for z in pick), key=lambda y: -y[0][0][1]):
                Z = z[2].split('\n')
                if len(op) != 1: break
                _, i, j, k, l = op[0]; M[i:j] = Z[k:l]
            else:
                b = '\n'.join(M); r = compile_many(u, [b], d)[0][0]
                if r is not None and LV.distance(O, num([t for _, t in r])) < B[0][0]: body = b
    shutil.rmtree(d, ignore_errors=True)
    if start is not None: first = start if first is None or start > first else first
    return first, cur, u.head + '\0' + body, '%ds' % (time.time() - t0)
def finish(text, u, body):
    if '\0' in body: u.head, body = body.split('\0')
    u.body = Unit(text, u.va).body
    """the source again, with the #line of its asserts, in their order"""
    A = re.findall(r'(?m)^(#line .*)\n', text); t = text
    src = re.sub(r'(?m)^#line .*\n', '', text); k = iter(A); out = []; base = u.body.split('\n')
    # what #line stands in front of which statement
    W = {}; prev = None
    for l in text.split('\n'):
        if l.startswith('#line '): prev = l; continue
        if prev is not None: W.setdefault(l, []).append(prev); prev = None
    for l in body.split('\n'):
        if l in W and W[l]: out.append(W[l].pop(0) if len(W[l]) > 1 else W[l][0])
        out.append(l)
    return u.head.rstrip('\n') + '\n\n' + '\n'.join(out).lstrip('\n')
def work(a):
    v, f, o = a
    try:
        text = open(f).read(); va = va_key(v); r = search(va, text)
        if r[2] and r[1] is not None and r[1] < r[0]: open(os.path.join(o, v + '.cpp'), 'w').write(finish(text, Unit(text, va), r[2]))
        return v, r[0], r[1], r[3]
    except Exception as e:
        import traceback; return v, None, None, 'error ' + traceback.format_exc()[-300:]
