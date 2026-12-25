"""Which parameters are an __m128 (or a struct of 16 bytes) by value: read from how the program calls each function.

The compiler hands on the address of a copy for these, the same code a reference to a local gives. But a function that nearly every caller gives a fresh copy to takes a value.
`python contrib/translate/byval.py` reads the program's calls and writes byval.json: callee -> its arguments (from 1)."""
import collections, json, os, re, sys
HERE = os.path.dirname(os.path.abspath(__file__)); SHORT = {'ecx': 'rcx', 'edx': 'rdx', 'r8d': 'r8', 'r9d': 'r9'}


def scan(run):
    import capstone
    C = capstone.Cs(3, 8); Y = collections.Counter(); T = collections.Counter()
    for f in run.FS:
        try: a, z = run.P.code(f)
        except Exception: continue
        b = bytes(run.img.read(a, z - a))
        if b'\x0f\x29' not in b or b'\xe8' not in b: continue
        L = list(C.disasm(b, a + run.BASE)); n = collections.Counter(m for i in L for m in re.findall(r'\[rsp \+ (0x\w+)\]', i.op_str)); st = set(); reg = {}
        for i in L:
            m = re.match(r'xmmword ptr \[rsp \+ (0x\w+)\], xmm0', i.op_str) if i.mnemonic == 'movaps' else None
            if m: st.add(m[1]); continue
            m = re.match(r'(rcx|rdx|r8|r9), \[rsp \+ (0x\w+)\]', i.op_str) if i.mnemonic == 'lea' else None
            if m: reg[m[1]] = m[2] in st and n[m[2]] == 2; continue
            m = re.match(r'(rcx|rdx|r8|r9|ecx|edx|r8d|r9d)\b', i.op_str)
            if m and i.mnemonic != 'cmp': reg[SHORT.get(m[1], m[1])] = False
            if i.mnemonic == 'call':
                if i.op_str.startswith('0x'):
                    c = run.img.thunk(int(i.op_str, 16) - run.BASE)
                    for q, r in enumerate(('rcx', 'rdx', 'r8', 'r9')):
                        if r in reg: T[c, q + 1] += 1; Y[c, q + 1] += reg[r]
                reg = {}
    out = {}
    for (c, q), y in Y.items():
        if y >= 2 and y >= .3 * T[c, q]: out.setdefault('%X' % (c + run.BASE), set()).add(q)
    for c, q in structs(run, C): out.setdefault('%X' % (c + run.BASE), set()).add(q)
    return {k: sorted(v) for k, v in sorted(out.items())}


def structs(run, C):
    """the same for structs copied with `rep movsb`: a parameter's slot stands on a multiple of 16, a local's or a temporary's on one of 8, so a function whose fresh copies all stand on 16 takes a value"""
    Y = collections.Counter(); T = collections.Counter(); A = collections.Counter()
    for f in run.FS:
        try: a, z = run.P.code(f)
        except Exception: continue
        b = bytes(run.img.read(a, z - a))
        if b'\xf3\xa4' not in b: continue
        L = list(C.disasm(b, a + run.BASE)); n = collections.Counter(m for i in L for m in re.findall(r'\[rsp \+ (0x\w+)\]', i.op_str)); st = set(); reg = {}; la = {}; rdi = None
        for i in L:
            o = i.op_str; m = re.match(r'(\w+), \[rsp \+ (0x\w+)\]', o) if i.mnemonic == 'lea' else None
            if i.mnemonic == 'mov' and o.startswith('rdi, '): rdi = la.get(o[5:])
            if m: la[m[1]] = m[2]
            elif re.match(r'(rax|rcx)\b', o) and i.mnemonic not in ('cmp', 'test'): la.pop(o[:3], None)
            if i.mnemonic.startswith('rep') and 'movsb' in i.mnemonic + o and rdi: st.add(rdi); rdi = None
            if m and m[1] in ('rcx', 'rdx', 'r8', 'r9'): reg[m[1]] = m[2] if m[2] in st and n[m[2]] == 2 else ''; continue
            m = re.match(r'(rcx|rdx|r8|r9|ecx|edx|r8d|r9d)\b', o)
            if m and i.mnemonic != 'cmp': reg[SHORT.get(m[1], m[1])] = ''
            if i.mnemonic == 'call':
                if o.startswith('0x'):
                    c = run.img.thunk(int(o, 16) - run.BASE)
                    for q, r in enumerate(('rcx', 'rdx', 'r8', 'r9')):
                        if r in reg: T[c, q + 1] += 1
                        if reg.get(r): Y[c, q + 1] += 1; A[c, q + 1] += int(reg[r], 16) % 16 == 0
                reg = {}; la = {}
    return [k for k, y in Y.items() if A[k] == y and (y >= 3 and y >= .3 * T[k] or y == T[k] == 2)]


_T = {}
def table(base):
    p = os.path.join(HERE, 'byval.json')
    if not _T: _T[0] = {(int(c, 16) - base, q) for c, a in json.load(open(p)).items() for q in a} if os.path.exists(p) else set()
    return _T[0]


if __name__ == '__main__':
    sys.path[:0] = [HERE]; import run
    t = scan(run); open(os.path.join(HERE, 'byval.json'), 'w').write('{\n' + ',\n'.join('"%s": %s' % (k, json.dumps(v)) for k, v in t.items()) + '\n}\n'); print(len(t), 'functions')
