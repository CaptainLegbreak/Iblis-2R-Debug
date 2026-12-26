"""the code is equal, the places in the frame are not: other types, sizes and orders of the locals"""
import re, os, time, itertools, shutil, tempfile
import search as mut
from search import *
def exact(code, relocs):
    out, at = [], set(relocs)
    for x in MD.disasm(bytes(code), 0):
        s = x.op_str; m = x.mnemonic
        if x.disp_offset and x.disp_size == 4 and (code[x.address + x.modrm_offset] & 0xC7) == 5: s = re.sub(r'rip [+-] 0x[0-9a-f]+|rip', 'rip', s)
        elif x.bytes[0] in (0xE8, 0xE9) and x.size == 5: s = '?'
        elif m[0] == 'j': s = '?'
        if m == 'nop': s = ''
        out.append((x.address, m + ' ' + s))
    return out
SIMPLE = ['unsigned char', 'unsigned short', 'int', 'long long', 'void*', 'float', 'bool']
def lay(L):
    """what each instruction says about the frame"""
    return L
def apart(body, fl, L):
    """what the translator took for one local is several: a joined pair, the members of a struct from some offset on; a copy handed on by address is a parameter by value; a constructor takes a struct out of the guard"""
    J = lambda M: '\n'.join(x for x in M if x is not None)
    for i in range(fl, len(L)):
        m = re.match(r'(\s*)struct \{ (.*;) \} (\w+);$', L[i])
        if m:
            P = [re.match(r'\s*(.*?)(\w+)((?:\[\w+\])*)$', x) for x in m[2].split(';') if x.strip()]
            if len(P) > 1 and all(P) and not any(re.search(r'(?<![\w.>])%s\b(?!\.)' % m[3], x) for j, x in enumerate(L) if j != i and j >= fl):
                M = [x if j < fl else re.sub(r'(?<![\w.>])%s\.(\w+)' % m[3], m[3] + r'_\1', x) for j, x in enumerate(L)]; M[i] = '\n'.join('%s%s%s_%s%s;' % (m[1], q[1], m[3], q[2], q[3]) for q in P); yield J(M)
        m = re.match(r'(\s*)(\w+) (\w+);$', L[i])
        if not m or m[2] in SIMPLE + ['return', 'goto']: continue
        ind, T, v = m.groups(); U = [j for j in range(fl, len(L)) if j != i and re.search(r'(?<![\w.>])%s\b' % v, L[j])]
        if len(U) == 2 and U[0] == i + 1:   # T a; a = b; f(&a);
            a = re.match(r'\s*%s = (.*);$' % v, L[U[0]]); b = re.search(r'(\w+)\((?:[^()]|\([^()]*\)|\((?:[^()]|\([^()]*\))*\))*?(?<![\w.>])((?:\([\w ]+\*\))?\(?&%s\)?)(?=[,)])' % v, L[U[1]])
            if a and b:
                k = 0; d = 0
                for c in L[U[1]][b.start(1) + len(b[1]) + 1:b.start(2)]: d += c in '([{'; d -= c in ')]}'; k += c == ',' and not d
                M = list(L); M[i] = M[U[0]] = None; M[U[1]] = L[U[1]][:b.start(2)] + a[1] + L[U[1]][b.end(2):]
                for q in range(fl):
                    h = re.match(r'(.*\b%s\()(.*)(\)(?: const)?;   // 0x\w+)$' % b[1], L[q])
                    if h:
                        W = h[2].split(', ')
                        if k < len(W): W[k] = T; M[q] = h[1] + ', '.join(W) + h[3] + ('' if q + 1 < len(L) and 'iblis: differs' in L[q+1] else '\n// iblis: differs a struct is passed by value'); yield J(M)
        sm = re.search(r'(?m)^struct %s\n\{\n((?:.*\n)*?)\};\n' % T, body)
        if not sm: continue
        if T + '(' not in sm[1]: yield body[:sm.start(1)] + '    %s() = default; %s(int);\n' % (T, T) + body[sm.start(1):]
        elif '%s() = default; %s(int);' % (T, T) in sm[1]: yield re.sub(r' *%s\(\) = default; %s\(int\);\n' % (T, T), '', body, count=1)
        F = sm[1].split('\n')[:-1]; at = [(q, int(h[2], 16), h[1]) for q, x in enumerate(F) for h in [re.search(r'(\w+)(?:\[\w+\])?; +// 0x(\w+)$', x)] if h]
        for q, o, n in at:
            if not o: continue
            names = {h for w, _, h in at if w >= q}; v2 = '%s_%X' % (v, o); T2 = '%s_from%X' % (T, o)
            if re.search(r'struct %s\b' % T2, body): continue
            M = [x if j < fl else re.sub(r'(?<![\w.>])%s\.(\w+)' % v, lambda h: (v2 if h[1] in names else v) + '.' + h[1], x) for j, x in enumerate(L)]; M[i] = L[i] + '\n%s%s %s;' % (ind, T2, v2)
            b = J(M); k = b.find('struct %s\n{\n' % T)
            if k < 0: continue
            yield b[:k] + 'struct %s\n{\n%s\n};\nstruct %s\n{\n%s\n};\n' % (T, '\n'.join(F[:q]), T2, '\n'.join(re.sub(r'// 0x(\w+)$', lambda h: '// 0x%02X' % (int(h[1], 16) - o), x) for x in F[q:])) + b[k + len(sm[0]):]
def changes(body, fl, L):
    """L: the body's lines; fl: the function's first line"""
    D = [(i, m) for i in range(fl, len(L)) for m in [re.match(r'(\s*)((?:const |static )?[\w:]+(?: long long| long| int| char| short)*[*&]*) (\w+)((?:\[\w+\])?)( = .*|\{.*\})?;$', L[i])] if m and m[2] not in ('return', 'goto', 'delete', 'else', 'throw')]
    J = lambda M: '\n'.join(x for x in M if x is not None)
    yield from apart(body, fl, L)
    S = {}
    for i, m in D:
        T = m[2]
        sm = re.search(r'(?ms)^struct (?:alignas\(\d+\) |__declspec\(align\(\d+\)\) )?%s(?: : \w+)?\n\{\n(.*?)^\};\n' % re.escape(T), body)
        if sm and T not in S: S[T] = sm
    sizes = [(k, n) for k, n in itertools.product(('char', 'int', 'long long', 'void*', 'float'), (1, 2, 3, 4, 5, 6, 8, 9, 10, 12, 16, 24, 32))]
    for T, sm in S.items():
        d = sm[0]; pre, post = body[:sm.start()], body[sm.end():]
        name = re.match(r'struct (?:alignas\(\d+\) |__declspec\(align\(\d+\)\) )?', d)[0]
        al = name != 'struct '
        yield pre + d.replace(name, 'struct ' if al else 'struct alignas(16) ', 1) + post
        if not al: yield pre + d.replace(name, 'struct alignas(8) ', 1) + post
        for m in re.finditer(r'    (char|int|long long|void\*|short|float|double) (_unk\w+)\[(\w+)\];', d):
            z = {'char': 1, 'short': 2, 'int': 4, 'float': 4, 'long long': 8, 'void*': 8, 'double': 8}[m[1]] * int(m[3], 0)
            for K, k in (('char', 1), ('int', 4), ('long long', 8), ('void*', 8)):
                for e in (0, 4, 8, 16, 24, 32, -4, -8, -16, -24):
                    n = z + e
                    if n > 0 and n % k == 0 and (K, e) != (m[1], 0): yield pre + d[:m.start()] + '    %s %s[%d];' % (K, m[2], n // k) + d[m.end():] + post
            if m[1] in ('long long', 'void*') and int(m[3], 0) <= 6: yield pre + d[:m.start()] + '\n'.join('    %s _q%s%d;' % (m[1], m[2], q) for q in range(int(m[3], 0))) + d[m.end():] + post
        for x in ('char _more[4];', 'char _more[8];', 'void* _more[1];', 'void* _more[2];', 'void* _more[3];', 'long long _more;', 'long long _more[2];', 'int _more;', 'int _more[2];', 'void* _more;', 'char _more[16];', 'char _more;'): yield pre + d[:-3] + '    ' + x + '\n};\n' + post
        for m in re.finditer(r'(?m)^    (int|unsigned int|long long|unsigned long long|void\*|float) (\w+);', d):
            for K in {'long long': ('void*',), 'unsigned long long': ('void*',), 'void*': ('long long',), 'int': ('float',), 'float': ('int',)}.get(m[1], ()): yield pre + d[:m.start()] + '    %s %s;' % (K, m[2]) + d[m.end():] + post
        a = re.search(r'(?m)^    char (_unk\w+)\[(\w+)\];\n\};', d)   # the end of it
        # a type of its own for one of the variables
    V = [(i, m) for i, m in D if not m[4] and not m[2].startswith(('const', 'static')) and (not m[5] or m[5].startswith(' = '))][:28]   # two of them are members of one struct
    for (i, m), (j, w) in itertools.permutations(V, 2):
        a, b = min((i, m), (j, w), key=lambda z: z[0]), max((i, m), (j, w), key=lambda z: z[0]); g = 'g_%d_%d' % (i, j); M = list(L)
        for k in range(fl, len(L)): M[k] = re.sub(r'(?<![\w>.])%s\b' % w[3], g + '.b', re.sub(r'(?<![\w>.])%s\b' % m[3], g + '.a', L[k]))
        for q, z, f in ((i, m, 'a'), (j, w, 'b')): M[q] = '%s%s.%s%s;' % (z[1], g, f, re.sub(r'(?<![\w>.])%s\b' % w[3], g + '.b', re.sub(r'(?<![\w>.])%s\b' % m[3], g + '.a', z[5]))) if z[5] else None
        M[a[0]] = '%sstruct { %s a; %s b; } %s;%s' % (a[1][1], m[2], w[2], g, '\n' + M[a[0]] if M[a[0]] else ''); yield J(M)
    for i in range(fl, len(L)):
        s = split(L[i])
        if not s: continue
        try: x = cexpr.read(s[1])
        except (cexpr.No, IndexError): continue
        for r in cexpr.rewrites(x, 40 if '?' in s[1] or '(' in s[1] else 12): M = list(L); M[i] = s[0] + r + s[2]; yield J(M)
        for ch in itertools.islice(around(L, i, 'xTmp%d' % i), 40): yield J([ch.get(j, x) for j, x in enumerate(L)])
    for q, (i, m) in enumerate(D):
        ind, T, v, arr, e = m.groups()
        if arr:
            n = int(re.sub(r'\D', '', arr) or 0)
            for K in ('unsigned char', 'int', 'long long', 'void*', 'char'):
                z = {'unsigned char': 1, 'char': 1, 'int': 4, 'long long': 8, 'void*': 8, 'float': 4, 'unsigned short': 2, 'short': 2, 'unsigned int': 4, 'double': 8}
                if T in z:
                    for x in (0, 1, 4, 8, 16, -1, -4, -8):
                        w = n * z[T] + x
                        if w > 0 and w % z[K] == 0: M = list(L); M[i] = '%s%s %s[%d];' % (ind, K, v, w // z[K]); yield J(M)
        elif not e:
            z0 = S.get(T) and re.search(r'\{\n    (char|short|int|long long|void\*|float|unsigned char) \w+\[(\w+)\];(?:[^\n]*)\n\};', S[T][0])
            if z0:
                w = {'char': 1, 'unsigned char': 1, 'short': 2, 'int': 4, 'float': 4, 'long long': 8, 'void*': 8}[z0[1]] * int(z0[2], 0)
                for K, k in (('unsigned char', 1), ('char', 1), ('unsigned short', 2), ('int', 4), ('float', 4), ('long long', 8), ('void*', 8)):
                    for x in (0, -8, 8, 4, -4, 16, -16):
                        if w + x > 0 and (w + x) % k == 0: M = list(L); M[i] = '%s%s %s[%d];' % (ind, K, v, (w + x) // k); yield J(M)
            for K in SIMPLE:
                if K != T: M = list(L); M[i] = '%s%s %s;' % (ind, K, v); yield J(M)
            for K, n in sizes:
                M = list(L); M[i] = '%sstruct { %s a[%d]; } %s;' % (ind, K, n, v); yield J(M)
            for K in ('void* a, *b', 'void* a, *b, *c', 'int a, b', 'long long a, b', 'void* a; int b', 'int a; char b'): M = list(L); M[i] = '%sstruct { %s; } %s;' % (ind, K, v); yield J(M)
            # elsewhere
            U = [j for j in range(fl, len(L)) if j != i and re.search(r'\b%s\b' % v, L[j])]
            if U:
                M = list(L); M[i] = None; M[U[0]] = '%s%s %s;\n%s' % (re.match(r'\s*', L[U[0]])[0], T, v, L[U[0]]); yield J(M)
            M = list(L); M[i] = None; M[fl] = L[fl] + '\n    %s %s;' % (T, v); yield J(M)
        else:
            M = list(L); M[i] = '%s%s = %s;' % (ind, v, e[3:]) if e.startswith(' = ') else L[i]; M[fl] = L[fl] + '\n    %s %s;' % (T.replace('const ', ''), v); yield J(M)
            if e.startswith(' = '):
                M = list(L); M[i] = '%sconst %s& %s%s;' % (ind, T, v, e); yield J(M)
                for K in KIND.get(T, ()) : M = list(L); M[i] = '%s%s %s%s;' % (ind, K, v, e); yield J(M)
        if not T.startswith(('const', 'static')) and not (e and not e.startswith(' = ')):   # declared in front of another one
            for r, (j, m2) in enumerate(D):
                if r in (q, q + 1) or j > i and e: continue
                M = list(L); M[i] = '%s%s%s;' % (ind, v, e) if e else None; M[j] = '%s%s %s%s;\n%s' % (m2[1], T, v, arr, M[j]) if M[j] is not None else None; yield J(M)
        if not arr and not T.startswith(('const', 'static')):
            for n in (2, 4, 8, 16):
                M = list(L); M[i] = '%salignas(%d) %s' % (ind, n, L[i].strip()); yield J(M)
            if T in SIMPLE + ['unsigned int', 'unsigned long long', 'char', 'short'] and (not e or e.startswith(' = ')):
                for W in ('struct { %s n; } %s;', 'struct { %s n; char pad[3]; } %s;', 'union { %s n; int i; } %s;', 'union { %s n; void* p; } %s;', 'struct { %s n; int i; } %s;', 'struct { %s n; void* p; } %s;', 'struct { %s n; void* p, *q; } %s;'):
                    M = [x if j < fl else re.sub(r'\b%s\b' % v, v + '.n', x) for j, x in enumerate(L)]; M[i] = ind + W % (T, v) + ('\n%s%s.n%s;' % (ind, v, e) if e else ''); yield J(M)
        for r in (q + 1, q + 2):
            if r < len(D) and not e and not D[r][1][5]: j = D[r][0]; M = list(L); M[i], M[j] = L[j], L[i]; yield J(M)
def score(O, R):
    """how many instructions name another place"""
    if R is None or len(R) != len(O): return None
    return sum(a != b[1] for a, b in zip(O, R))
def frame(va, text, budget=300):
    t0 = time.time(); keep = mut.listing; mut.listing = exact
    try:
        u = Unit(text, va); _, c = original(va); O = [t for _, t in exact(c, ())]; d = tempfile.mkdtemp(); body = u.body; tried = set(); first = None
        late = lambda: time.time() - t0 > budget
        def gen(body, cap):
            L = body.split('\n'); fl = body[:body.index('// 0x%s\n' % va[2:].upper().rjust(16, '0'))].count('\n') + 2; C = []
            for b in changes(body, fl, L):
                if b not in tried: tried.add(b); C.append(b)
                if len(C) >= cap: break
            return C
        def trial(C, cur, side=None):
            B = []
            for q in range(0, len(C), 300):
                for b, r in zip(C[q:q+300], compile_many(u, C[q:q+300], d)[0]):
                    x = score(O, r)
                    if x is None or x > cur: continue
                    if x < cur: B.append((x, len(b), b))
                    elif side is not None: side.setdefault(tuple(z for _, z in r), (len(b), b))
                if B and min(B)[0] <= cur * 0.7 or late(): break
            return B
        for rnd in range(40):
            R = compile_many(u, [body], d)[0][0]; cur = score(O, R); first = cur if first is None else first
            if cur is None: return first, cur, body, 'other code'
            if not cur or late(): break
            side = {tuple(z for _, z in R): (0, body)}; B = trial(gen(body, 6000), cur, side)
            if not B and cur <= 40:   # two steps: first one that moves something without helping
                for k, (_, b) in sorted(side.items(), key=lambda z: z[1][0])[1:40]:
                    B = trial(gen(b, 1200), cur)
                    if B or late(): break
            if not B: break
            body = min(B)[2]
        shutil.rmtree(d, ignore_errors=True); return first, cur, body, '%ds' % (time.time() - t0)
    finally: mut.listing = keep
def fwork(a):
    v, f, o = a
    try:
        text = open(f).read(); va = va_key(v); r = frame(va, text)
        if r[1] is not None and r[1] < r[0]: open(os.path.join(o, v + '.cpp'), 'w').write(finish(text, Unit(text, va), r[2]))
        return v, r[0], r[1], r[3]
    except Exception as e:
        import traceback; return v, None, None, 'error ' + traceback.format_exc()[-300:]
