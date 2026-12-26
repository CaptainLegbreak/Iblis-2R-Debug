"""Changes of a whole candidate, each of a shape the translator can't see in the code (docs/LESSONS.md, "Near misses finished by hand"). `shapes(body, hot)` yields bodies; hot = the lines that differ"""
import re
def args(s, i):
    """the arguments of the call whose bracket stands at s[i], and where it closes"""
    d = 0; a = i + 1; out = []; j = i
    while j < len(s):
        c = s[j]
        if c == '"':
            j += 1
            while s[j] != '"': j += 2 if s[j] == '\\' else 1
        elif c in '([{': d += 1
        elif c in ')]}':
            d -= 1
            if not d: return ([(a, j)] if s[a:j].strip() or out else []) and out + [(a, j)], j
        elif c == ',' and d == 1: out.append((a, j)); a = j + 1
        j += 1
    return out, j
def calls(b, f):
    """places of the calls of f, the last first (its declaration and its definition left out)"""
    for m in reversed(list(re.finditer(r'(?<![\w:~])%s\(' % re.escape(f), b))):
        l = b[b.rfind('\n', 0, m.start()) + 1:m.start()]
        if re.match(r'\s*(?:virtual |extern "C" )?[\w:]+(?: [\w:]+)*[ *&]+$', l) and not re.match(r'\s*return ', l): continue
        yield m
def decl(b, f): return re.search(r'(?m)^( *)((?:virtual |extern "C" )?)([\w:]+[ \w]*?[*&]*) ?(%s)\(([^\n()]*)\);([^\n]*)\n((?:// iblis: differs[^\n]*\n)?)' % re.escape(f), b)
def plist(t): return [x.strip() for x in t.split(',')] if t.strip() else []
def temps(b):
    """an eight-byte object made for a parameter, though the value itself is passed"""
    for m in re.finditer(r'(?m)^[^\n#]*?\b(\w+)\(([^()\n]*\bTempA?\b[^()\n]*)\);', b):
        f = m[1]; P = plist(m[2])
        for k, p in enumerate(P):
            if p not in ('Temp', 'TempA'): continue
            x = b[:m.start(2)] + ', '.join(P[:k] + ['void*'] + P[k+1:]) + b[m.end(2):]; n = 0
            for c in calls(x, f):
                A, _ = args(x, c.end() - 1)
                if len(A) <= k: continue
                q = re.fullmatch(r'(\s*)TempA?\{ ?(.*?) ?\}', x[A[k][0]:A[k][1]], re.S)
                if q: x = x[:A[k][0]] + '%s(void*)(%s)' % (q[1], q[2]) + x[A[k][1]:]; n += 1
            if n: yield x
def member(b, f):
    """`f(&p->n68, a)` as `p->n68.f(a)`: the object is worked out in the register it is passed in"""
    m = decl(b, f)
    if not m or m[1] or m[2]: return
    P = plist(m[5]); at = re.search(r'// 0x\w+', m[6])
    if not P or not P[0].endswith('*') or not at: return
    K = 'Of_' + f.split('_')[-1].lstrip('0'); x = b[:m.start()] + '\1' + b[m.end():]
    for c in calls(x, f):
        A, e = args(x, c.end() - 1)
        if not A: return
        o = x[A[0][0]:A[0][1]].strip(); r = x[A[1][0]:e].strip() if len(A) > 1 else ''
        x = x[:c.start()] + '((%s*)%s)->%s(%s)' % (K, o if re.fullmatch(r'\w+', o) or o[0] == '(' and o[-1] == ')' and o.count('(') == 1 else '(%s)' % o, f, r) + x[e+1:]
    yield x.replace('\1', 'struct %s\n{\n    %s %s(%s);   %s\n    // iblis: differs a member\n    void* p00;\n};\n' % (K, m[3], f, ', '.join(P[1:]), at[0]))
def assign(b, l):
    """`((Class*)x)->operator=(y)` as `*(Class*)x = y`, where the right side comes first"""
    for m in re.finditer(r'->operator(=|\+=)\(', l):
        k = m.start() - 1
        if l[k] != ')': continue
        d = 0; j = k
        while True:
            d += (l[j] == ')') - (l[j] == '(')
            if not d: break
            j -= 1
        A, e = args(l, m.end() - 1); o = l[j+1:k]
        q = re.match(r'\((\w+\*)\)(.*)$', o, re.S)
        if q: yield l[:j] + '*(%s)%s %s %s' % (q[1], q[2], m[1], l[m.end():e]) + l[e+1:]
def shapes(body, hot):
    L = body.split('\n'); T = '\n'.join(L[h] for h in hot)
    if 'Temp' in T: yield from temps(body)
    x = re.sub(r'\(float\)([\w.]+) > ([\w.]+\[\d+\](?:\.\w+)?)', r'\2 < (float)\1', body)
    if x != body: yield x
    x = re.sub(r'( +)(LogWrite\([^\n]*\));\n +if \(true\)', r'\1if (!(\2, false))', body)
    if x != body: yield x
    x = re.sub(r'const auto& (\w+) = ([^\n]*);\n( +)([^\n]*) = \1;', r'\4 = \2;', body)
    if x != body:
        yield x
        yield re.sub(r'( +)(\w+) (\w+);\n +const auto& (\w+) = ([^\n]*);\n +\3 = \4;', r'\1\2 \4;\n\1\4 = \5;\n\1\2 \3;\n\1\3 = \4;', body)
    x = re.sub(r'( +)(\w+) (\w+);\n +auto (\w+) = ([^\n]*);\n +auto (\w+) = \4;\n +\3 = \6;', r'\1\2 \4;\n\1\4 = \5;\n\1\2 \3;\n\1\3 = \4;', body)
    if x != body: yield x
    m = re.search(r'\n(L_\w+):;\n    return pArg1;\n\}', body); q = re.search(r'\nvoid\* (\w+)\((\w+)\* pArg1((?:, [^\n)]*)?)\)\n\{', body)
    if m and q and re.search(r'\nstruct %s\n\{\n' % q[2], body):   # a constructor: `return;` jumps once, `goto` twice
        h = body[:q.start()]; c = body[q.end():m.start()] + '\n}' + body[m.end():]; P = q[3][2:]
        yield re.sub(r'(\nstruct %s\n\{\n)' % q[2], lambda z: z[1] + '    %s(%s);\n' % (q[2], P), h, count=1) + '\n%s::%s(%s)\n{' % (q[2], q[2], P) + re.sub(r'\bpArg1\b', 'this', c.replace('goto %s;' % m[1], 'return;'))
    for h in hot:
        l = L[h]
        for z in assign(body, l): yield '\n'.join(L[:h] + [z] + L[h+1:])
        m = re.match(r'( +)(.+) = (\w+);$', l)
        if m and re.search(r'->|\.', m[2]): yield ('\n'.join(L[:h] + ['%s*(void**)&%s = &((First*)%s)->p;' % (m[1], m[2], m[3])] + L[h+1:])).replace('struct ', 'struct First { void* p; };\nstruct ', 1)
        for f in dict.fromkeys(re.findall(r'(?<![\w>.:])(\w+)\(\(?(?:\(\w+\*\))?\(?&?\w', l)): yield from member(body, f)
        for f in dict.fromkeys(re.findall(r'(?:->|\.)(n\w+)\b', l)):
            for m in re.finditer(r'(?m)^    (?:unsigned )?int (%s);' % f, body): yield body[:m.start()] + '    unsigned int %s : 32;' % f + body[m.end():]
        # an object made for a `const T&`: by itself, in braces, or its address kept
        for m in re.finditer(r'\(void\*\)&\(const (\w+)&\)\1([({])', l):
            A, e = args(l, m.end() - 1); inner = l[m.end():e]; K = m[1]
            for w in ('{%s}', '(%s)'): yield '\n'.join(L[:h] + [l[:m.start()] + '(void*)&(const %s&)%s' % (K, K) + w % inner + l[e+1:]] + L[h+1:])
            yield '\n'.join(L[:h] + ['const void* pMade;\n' + l[:m.start()] + '(void*)(pMade = &(const %s&)%s%s)' % (K, K, l[m.end()-1:e+1]) + l[e+1:]] + L[h+1:])
