"""Reading: a function's machine code -> items (statements, conditional jumps, jumps) with expression trees."""
import os, re, sys, struct, collections, bisect
import capstone
from capstone import x86 as X
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64); MD.detail = True

class Bail(Exception): pass
SSE = {'addps': '_mm_add_ps', 'subps': '_mm_sub_ps', 'mulps': '_mm_mul_ps', 'divps': '_mm_div_ps', 'andps': '_mm_and_ps', 'orps': '_mm_or_ps', 'andnps': '_mm_andnot_ps', 'xorps': '_mm_xor_ps', 'minps': '_mm_min_ps', 'maxps': '_mm_max_ps', 'unpcklps': '_mm_unpacklo_ps', 'unpckhps': '_mm_unpackhi_ps', 'movlhps': '_mm_movelh_ps', 'movhlps': '_mm_movehl_ps'}

class N:
    """expression node: op, size in bytes, children, data"""
    __slots__ = ('op', 'sz', 'a', 'd', 'x', 'u', 'q', 'f', 'v', 'early')
    seq = 0
    def __init__(s, op, sz, a=(), d=None): N.seq += 1; s.q = N.seq; s.op, s.sz, s.a, s.d, s.x, s.u, s.f, s.v, s.early = op, sz, list(a), d, None, False, False, False, False
    def __repr__(s): return '%s%s%s%s' % (s.op, s.sz, '' if s.d is None else '<%s>' % (s.d,), '(%s)' % ', '.join(map(repr, s.a)) if s.a else '')

REG = {}
for b, d, w, l in (('rax','eax','ax','al'),('rcx','ecx','cx','cl'),('rdx','edx','dx','dl'),('rbx','ebx','bx','bl'),('rsi','esi','si','sil'),('rdi','edi','di','dil')):
    for r, s in ((b, 8), (d, 4), (w, 2), (l, 1)): REG[r] = (b, s)
for i in range(8, 16):
    for q, s in (('', 8), ('d', 4), ('w', 2), ('b', 1)): REG['r%d%s' % (i, q)] = ('r%d' % i, s)
REG['ah'] = ('ah', 1); REG4 = {b: n for n, (b, z) in REG.items() if z == 4}
ARG = ['rcx', 'rdx', 'r8', 'r9']
CC = {'je':'==','jne':'!=','jl':'<','jle':'<=','jg':'>','jge':'>=','jb':'u<','jbe':'u<=','ja':'u>','jae':'u>=','js':'s<','jns':'s>=','jp':'p','jnp':'np'}
NEG = {'==':'!=','!=':'==','<':'>=','>=':'<','>':'<=','<=':'>','u<':'u>=','u>=':'u<','u>':'u<=','u<=':'u>','s<':'s>=','s>=':'s<'}

def const(v, sz): return N('c', sz, d=v & ((1 << 8*sz) - 1))
def sval(n): return n.d - (1 << 8*n.sz) if n.d >> (8*n.sz - 1) else n.d

def tr(n, sz):
    if n.sz == sz: return n
    if n.op == 'c':
        w = const(n.d, sz)
        if n.sz == 4 and n.d >> 31 and sz < 4: w.x = 'neg'
        return w
    if n.op in ('zx', 'sx'):
        if n.a[0].sz == sz: return n.a[0]
        if n.a[0].op == 'ld' and n.op == 'sx' and n.a[0].x is None: n.a[0].x = 'sx'
        if n.a[0].sz > sz: return tr(n.a[0], sz)
    if n.op == 'call' and n.x is None: n.x = sz; n.sz = sz; return n
    if n.op == 'lea' and sz == 4 and n.a[0].op == 'at' and len(n.a[0].a) == 2 and n.a[0].d[0] == 1 and all(z.op in ('zx', 'c') and (z.op == 'c' or z.a[0].sz == 4) for z in n.a[0].a):   # two 32-bit values added with lea
        w = N('+', 4, [tr(z, 4) for z in n.a[0].a])
        for z in w.a:
            if z.op == 'c' and z.d >> 31: z.x = 'addneg'
        if n.x == 'wide' and n.a[0].d[1] > 0: c = const(n.a[0].d[1], 4); c.x = 'ull'; return N('+', 4, [w.a[0], N('+', 4, [w.a[1], c])])   # `a += b + sizeof(T)`
        return N('+', 4, [w, const(n.a[0].d[1], 4)]) if n.a[0].d[1] else w
    return N('tr', sz, [n])
def zx(n, sz):
    if n.sz == sz: return n
    if n.op == 'c': return N('c', sz, d=n.d)
    return N('zx', sz, [n])
def sx(n, sz):
    if n.op == 'c': return const(sval(n), sz)
    return N('sx', sz, [n])

class Item:
    __slots__ = ('k', 'a', 'e', 'n', 't', 'd')
    def __init__(s, k, a, e, n=None, t=None, d=None): s.k, s.a, s.e, s.n, s.t, s.d = k, a, e, n, t, d
    def __repr__(s): return '%X-%X %s %r%s' % (s.a, s.e, s.k, s.n, ' ->%X' % s.t if s.t else '')

def volatile(I, k, i, x):
    """a volatile variable (owner, 2026-12-25: only where the code shows it): a bool in memory widened twice, a number in memory tested in a register"""
    def mem(j): return I[j].operands[1].type == X.X86_OP_MEM and I[j].operands[0].type == X.X86_OP_REG and I[j].reg_name(I[j].operands[1].mem.base) != 'rsp'
    if x.sz != 4 or k < 1 or k + 1 >= len(I) or I[k+1].mnemonic not in ('je', 'jne'): return
    if x.op == 'ld' and I[k-1].mnemonic == 'mov' and mem(k-1): x.v = True
    if k > 1 and I[k-1].mnemonic == 'movzx' and I[k-2].mnemonic == 'movzx' and I[k-1].op_str == 'eax, al' and mem(k-2) and I[k-2].operands[1].size == 1:
        while x.op in ('zx', 'tr') and x.a: x = x.a[0]
        if x.op == 'ld' and x.sz == 1: x.v = True

def named(order):
    """a variadic function stores its named parameters last first, like any other, and the rest first to last: how many are named"""
    for k in (1, 2, 3):
        if order == list(range(k - 1, -1, -1)) + list(range(k, 4)): return k
    return None

class Ins:
    """an instruction as the reader wants it: a frame addressed through rbp looks like one addressed through rsp"""
    class Op: pass
    class Mem: pass
    def __init__(s, i, shift):
        s.mnemonic, s.address, s.size, s.reg_name, s.raw = i.mnemonic, i.address, i.size, i.reg_name, i; s.operands = []
        for q in i.operands:
            o = Ins.Op(); o.type, o.size = q.type, q.size; o.reg = X.X86_REG_RSP if q.type == X.X86_OP_REG and q.reg == X.X86_REG_RBP else q.reg if q.type == X.X86_OP_REG else 0; o.imm = q.imm if q.type == X.X86_OP_IMM else 0
            if q.type == X.X86_OP_MEM:
                m = o.mem = Ins.Mem(); m.base, m.index, m.scale, m.disp, m.segment = q.mem.base, q.mem.index, q.mem.scale, q.mem.disp, q.mem.segment
                if m.base == X.X86_REG_RBP: m.base = X.X86_REG_RSP; m.disp += shift
            s.operands.append(o)
        t = i.op_str
        if 'rbp' in t:
            def f(z):
                d = (int(z[3].replace(' ', ''), 16) if z[3] else 0) + shift; return '[rsp%s%s]' % (z[1] or '', ' + 0x%x' % d if d > 9 else ' + %d' % d if d else '')
            t = re.sub(r'\[rbp( \+ \w+(?:\*\d)?(?= [-+]|\]))?(( [-+] (?:0x)?[0-9a-f]+))?\]', f, t).replace('rbp', 'rsp')
        s.op_str = t
def threads(I, P):
    """a variable of the thread: the way through the thread's own block becomes a plain address, where the variable's first value lies in the program"""
    import struct
    d = P.img.dirs[9][0]
    if not d: return
    lo, hi, index = (x - P.BASE for x in struct.unpack('<3Q', P.img.read(d, 24))); rn = lambda i, r: REG.get(i.reg_name(r), (None, 0))[0]; k = -1
    def number(j):   # mov eax, n; mov eax, eax
        if not 0 <= j < len(I) - 1: return None
        a, b = I[j:j+2]; return a.mnemonic == b.mnemonic == 'mov' and a.operands[1].type == X.X86_OP_IMM and b.operands[1].type == X.X86_OP_REG and a.operands[0].type == X.X86_OP_REG and a.operands[0].size == 4 and a.operands[0].reg == b.operands[0].reg == b.operands[1].reg
    while k + 1 < len(I):
        k += 1; i = I[k]
        if 'gs:[0x58]' not in i.op_str or i.mnemonic != 'mov' or k < 1: continue
        p = I[k-1]; q = p.operands
        if p.mnemonic != 'mov' or q[1].type != X.X86_OP_MEM or p.reg_name(q[1].mem.base) != 'rip' or p.address + p.size + q[1].mem.disp != index: continue
        if number(k + 1): j, n, u = k - 1, k + 1, k + 3
        elif number(k - 3): j, n, u = k - 3, k - 3, k + 1
        else: continue
        if u + 1 >= len(I) or I[u].mnemonic != 'mov' or I[u].operands[1].type != X.X86_OP_MEM or I[u].operands[1].mem.scale != 8 or rn(I[u], I[u].operands[1].mem.base) != rn(i, i.operands[0].reg) or rn(I[u], I[u].operands[1].mem.index) != rn(p, q[0].reg): continue
        if [z.mnemonic for z in I[u+2:u+6]] == ['cmp', 'jle', 'lea', 'call']: continue   # the guard of a static
        x = Ins(I[u+1], 0); R = {rn(I[u], I[u].operands[0].reg), rn(I[n], I[n].operands[0].reg)}; M = [o for o in x.operands if o.type == X.X86_OP_MEM and {rn(x, o.mem.base), rn(x, o.mem.index)} == R and o.mem.scale == 1]
        if len(M) != 1: continue
        m = M[0].mem; at = lo + I[n].operands[1].imm + m.disp; x.size = x.address + x.size - I[j].address; x.address = I[j].address
        m.base, m.index, m.disp = X.X86_REG_RIP, 0, at - x.address - x.size; x.op_str = re.sub(r'\[[^\]]*\]', '[rip + thread]', x.op_str); I[j:u+2] = [x]; k = j
def allocas(I):
    """`_alloca(n)`: n rounded up to 16 with a check of its own, __chkstk, and the new stack top"""
    k = 0
    while k + 2 < len(I):
        k += 1
        if I[k].mnemonic != 'call' or I[k+1].op_str != 'rsp, rax' or I[k+1].mnemonic != 'sub' or k + 2 >= len(I) or I[k+2].mnemonic != 'lea' or not I[k+2].op_str.split(', ')[1].startswith('[rsp'): continue
        j = k - 1; r = 'rax'
        if I[j].mnemonic == 'mov' and I[j].op_str.startswith('rax, r'): r = I[j].op_str.split(', ')[1]; j -= 1
        if j < 5 or [i.mnemonic for i in I[j-4:j+1]] != ['add', 'cmp', 'ja', 'movabs', 'and'] or not I[j-4].op_str.startswith(r + ', '): continue
        j -= 5; src = r
        if I[j].mnemonic == 'mov' and I[j].op_str.startswith('e%s, ' % r[1:]) and r[1] in 'abcd': r = 'e' + r[1:]   # a size of 32 bits
        if I[j].mnemonic != 'mov' or not I[j].op_str.startswith(r + ', '): continue
        if I[j].operands[1].type == X.X86_OP_REG: src = I[j].op_str.split(', ')[1]
        else: j += 1
        x = I[k+2]; x.mnemonic = 'alloca'; x.src = src; x.size = x.address + x.size - I[j].address; x.address = I[j].address; del I[j:k+2]; k = j

class Program:
    def __init__(s, img, funcs, asserts, table_start, imports, BASE):
        s.img, s.funcs, s.assert_of, s.table_start, s.imp, s.BASE = img, funcs, asserts, table_start, imports, BASE; s.sig = {}
    def code(s, rva):
        u = s.img.unwind(rva)
        if u: e = u[1]
        else:
            f = s.funcs.get(rva)
            if f: e = rva + f
            else:
                e = rva
                b = s.img.read(rva, 64)
                for i in MD.disasm(b, rva):
                    e = i.address + i.size
                    if i.mnemonic in ('ret', 'jmp'): break
        return rva, e
    def open(s, rva): return True
    def reporter(s, lam):
        """what an assert's lambda hands its record to"""
        a, e = s.code(lam)
        r = None
        for i in MD.disasm(s.img.read(a, e - a), a):
            if i.mnemonic == 'call' and i.operands[0].type == X.X86_OP_IMM: r = s.img.thunk(i.operands[0].imm)
        return r
    def stacked(s, M):
        out = []; k = 32
        while M.get(k) and M[k][0] != 'v': out.append(M[k]); k += 8
        return out
    def names(s, lam, n):
        """the names of n variables an assert speaks of: one string with a zero between them"""
        import struct
        a, e = s.code(lam)
        for i in MD.disasm(s.img.read(a, e - a), a):
            if i.mnemonic == 'lea' and i.operands[1].type == X.X86_OP_MEM and i.reg_name(i.operands[1].mem.base) == 'rip':
                r = i.address + i.size + i.operands[1].mem.disp
                try: f, line, msg = struct.unpack('<3Q', s.img.read(r, 24)); b = s.img.read(msg - s.BASE, 400)
                except Exception: continue
                if not 0 < line < 100000: continue
                p = b.split(b'\0')[:n]
                try: p = [x.decode('ascii') for x in p]
                except UnicodeDecodeError: return None
                return p if all(re.fullmatch(r'[A-Za-z_][\w.>()\[\]:*&-]*', x) for x in p) else None
        return None
    def handed(s, lam):
        """the arguments an assert's lambda gives its reporter after the record (and the message): [(variable of the closure, offset) or ('value', variable, offset, added)], None when something else is worked out"""
        a, e = s.code(lam); R = {}; M = {}; text = False
        def nm(i, r): return REG.get(i.reg_name(r), (None, 0))[0]
        for i in MD.disasm(s.img.read(a, e - a), a):
            m, o = i.mnemonic, i.operands
            if m == 'call':
                if s.img.thunk(o[0].imm if o[0].type == X.X86_OP_IMM else 0) != s.reporter(lam): return None
                L = [R.get(r) for r in ('rdx', 'r8', 'r9')] + s.stacked(M)
                if L and L[0] == ('text',): text = True; L = L[1:]
                while L and L[-1] is None: L.pop()
                out = []
                for x in L:
                    if x and x[0] == 'c': out.append((x[1], x[2]) + x[3:])
                    elif x and x[0] == 'p' and x[2] == 0: out.append(('member', x[1], x[3]))
                    elif x and x[0] == 'slot' and (M.get(x[1]) or ('',))[0] == 'v': out.append(('value',) + M[x[1]][1:])
                    else: return None
                return out
            if m == 'sub' and o[0].type == X.X86_OP_REG and i.reg_name(o[0].reg) == 'rsp': M['fr'] = o[1].imm; M = {'fr': o[1].imm}; continue
            fr = M.get('fr')
            if fr is None: continue
            if m == 'mov' and o[1].type == X.X86_OP_MEM:
                b, d = i.reg_name(o[1].mem.base), o[1].mem.disp; r = nm(i, o[0].reg)
                if b == 'rsp': R[r] = ('this', 0) if d == fr + 8 else {**M, 'fr': None}.get(d)
                else:
                    x = R.get(nm(i, o[1].mem.base))
                    R[r] = ('c', d // 8, 0) if x == ('this', 0) else ('v', x[1], x[2] + d, 0) if x and x[0] == 'c' and o[0].size == 4 else ('p', x[1], x[2], 0) if x and x[0] == 'c' and o[0].size == 8 else None
            elif m == 'mov' and o[0].type == X.X86_OP_MEM and o[1].type == X.X86_OP_REG and i.reg_name(o[0].mem.base) == 'rsp': M[o[0].mem.disp] = R.get(nm(i, o[1].reg))
            elif m == 'mov' and o[0].type == o[1].type == X.X86_OP_REG: x = R.get(nm(i, o[1].reg)); R[nm(i, o[0].reg)] = ('c', x[1], 0, 1) if x and x[:1] == ('c',) and x[2] == 0 else x   # in two steps: the address of the first member
            elif m in ('add', 'inc') and o[0].type == X.X86_OP_REG:
                r = nm(i, o[0].reg); x = R.get(r); c = 1 if m == 'inc' else o[1].imm if o[1].type == X.X86_OP_IMM else None
                R[r] = None if x is None or c is None else ('c', x[1], x[2] + c) if x[0] == 'c' else (x[0], x[1], x[2], x[3] + c) if x[0] in 'vp' else None
            elif m == 'lea': R[nm(i, o[0].reg)] = ('slot', o[1].mem.disp) if i.reg_name(o[1].mem.base) == 'rsp' else ('text',)
            elif o and o[0].type == X.X86_OP_REG: R[nm(i, o[0].reg)] = None
        return None
    def signature(s, rva):
        """(parameter list [(size, float?)], frame facts) read from where the callee stores its parameters."""
        if rva in s.sig: return s.sig[rva]
        a, e = s.code(rva); ps = {}; push = 0; fr = 0; va = False; order = []
        try: b = s.img.read(a, min(e - a, 6000))
        except ValueError: b = b''
        body = False; kb = 0; lea = []; hi = {}; I = list(MD.disasm(b, a))
        for i in I:
            m = i.mnemonic; o = i.operands
            if not body:
                if m == 'push': push += 1; continue
                if m == 'mov' and o[0].type == X.X86_OP_MEM and i.reg_name(o[0].mem.base) == 'rsp' and o[1].type == X.X86_OP_REG and not fr and o[0].mem.disp in (8, 16, 24, 32):
                    k = o[0].mem.disp // 8 - 1; r = REG.get(i.reg_name(o[1].reg))
                    if r and r[0] == ARG[k]: ps[k] = (r[1], False); order.append(k); continue
                    if r and r[0] in ('rbx', 'rbp', 'rsi', 'rdi', 'r12', 'r13', 'r14', 'r15'): s.sig[rva] = (None, False); return s.sig[rva]   # optimized code (Granny's): what it stores there says nothing about its parameters
                if m in ('movss', 'movsd') and o[0].type == X.X86_OP_MEM and i.reg_name(o[0].mem.base) == 'rsp' and not fr and o[0].mem.disp in (8, 16, 24, 32):
                    ps[o[0].mem.disp // 8 - 1] = (4 if m == 'movss' else 8, True); continue
                if m == 'sub' and i.op_str.startswith('rsp, 0x') or m == 'sub' and i.op_str.startswith('rsp, '): fr = o[1].imm if o[1].type == X.X86_OP_IMM else fr or big; body = True; continue
                if m == 'mov' and i.op_str.startswith('eax, ') and o[1].type == X.X86_OP_IMM and not body: big = o[1].imm; continue
                if m == 'call': continue
                body = True
            pb = fr + 8*push + 8
            if m == 'lea' and i.op_str.startswith('rbp, [rsp'): kb = o[1].mem.disp; continue
            for q in o:
                if q.type == X.X86_OP_MEM and (i.reg_name(q.mem.base) == 'rsp' and q.mem.disp >= pb + 32 or kb and i.reg_name(q.mem.base) == 'rbp' and q.mem.disp + kb >= pb + 32):
                    k = (q.mem.disp + (kb if i.reg_name(q.mem.base) == 'rbp' else 0) - pb) // 8; f = m in ('movss', 'movsd', 'comiss', 'comisd', 'addss', 'mulss', 'subss', 'divss', 'cvtss2sd'); hi.setdefault(k, (8 if m == 'lea' else q.size, f)); lea.append((k, m == 'lea'))
        n = max(list(ps) + list(hi) + [-1]) + 1; L = [ps.get(k) or hi.get(k) or (8, False) for k in range(n)]
        if named(order): L = L[:named(order)]; va = True
        elif n > 5 and [m for k, m in lea if k == n - 1] == [True] and len([1 for k in range(4, n - 1) if k in hi]) == n - 5: L = L[:-1]; va = True   # `va_start`: only the address of the first of the rest is taken
        if not ps and not hi and I and I[0].mnemonic == 'jmp' and I[0].operands[0].type == X.X86_OP_MEM: L = None   # the way to an import
        elif not ps and not hi and I:
            seen = set()
            for i in I[:40]:
                if i.mnemonic in ('call', 'ret'): break
                rd, wr = i.regs_access(); rd = {i.reg_name(x) for x in rd}; wr = {i.reg_name(x) for x in wr}
                if i.mnemonic in ('xor', 'xorps', 'sub') and len(i.operands) == 2 and i.operands[0].type == i.operands[1].type == X.X86_OP_REG and i.operands[0].reg == i.operands[1].reg: rd = set()
                for r in rd:
                    b = REG.get(r, (r, 0))[0]
                    if b in ('rcx', 'rdx', 'r8', 'r9', 'xmm0', 'xmm1', 'xmm2', 'xmm3') and b not in seen: L = None; break
                if L is None: break
                seen |= {REG.get(r, (r, 0))[0] for r in wr}
                if i.mnemonic == 'jmp': break
        s.sig[rva] = (L, va); return s.sig[rva]

class Reader:
    def __init__(s, P, rva, proto_of):
        s.P, s.rva, s.proto_of = P, rva, proto_of; s.img = P.img; s.items = []; s.R = {}; s.F = {}; s.cmp = None; s.used = set(); s.out = {}; s.slots = {}; s.tick = 0; s.last = {}; s.till = 0; s.spill = set(); s.held = set(); s.twice = set(); s.keep = set(); s.away = set(); s.cpp17 = False; s.lea = set(); s.pend = None; s.flags = set(); s.zero = {}
        s.byv = set()
    def access(s, off, sz, how): s.slots.setdefault(off, []).append((sz, how)); s.tick += 1; s.last[off] = s.tick
    # frame ---------------------------------------------------------------
    def frame(s):
        a, e = s.P.code(s.rva); t = s.P.table_start(s.img, s.rva + s.P.BASE, e - a); s.tail = e
        if t: e = t - s.P.BASE if t > s.P.BASE else t
        b = s.img.read(a, e - a); I = list(MD.disasm(b, a)); s.I = I
        if b'\x65\x48\x8b' in b: threads(I, s.P)
        if not I or I[-1].address + I[-1].size < e - 16: raise Bail('disassembly stops early')
        push = 0; fr = 0; k = 0; s.params = {}; big = 0; s.cookie = None; order = []; s.var = None
        while k < len(I):
            i = I[k]; m = i.mnemonic; o = i.operands
            if m == 'push': push += 1
            elif m in ('mov', 'movss', 'movsd') and o[0].type == X.X86_OP_MEM and i.reg_name(o[0].mem.base) == 'rsp' and not o[0].mem.index and o[1].type == X.X86_OP_REG and o[0].mem.disp in (8,16,24,32) and not fr and not push:
                q = o[0].mem.disp // 8 - 1; r = i.reg_name(o[1].reg)
                if r.startswith('xmm'):
                    if r != 'xmm%d' % q: break
                    s.params[q] = (4 if m == 'movss' else 8, True)
                elif REG[r][0] == ARG[q]: s.params[q] = (REG[r][1], False); order.append(q)
                else: break
            elif m == 'sub' and i.op_str.startswith('rsp, '): fr = o[1].imm if o[1].type == X.X86_OP_IMM else big; k += 1; break
            elif m == 'mov' and i.op_str.startswith('eax, 0x') and I[k+1].mnemonic == 'call' and I[k+2].mnemonic == 'sub': big = o[1].imm; k += 1
            else: break
            k += 1
        if k < len(I) and I[k].mnemonic == 'lea' and I[k].op_str.startswith('rbp, [rsp'):   # _alloca moves rsp: the frame is addressed through rbp
            d = I[k].operands[1].mem.disp; I[k+1:] = [Ins(i, d) for i in I[k+1:]]; allocas(I); k += 1; s.rbp = d
        if k + 2 < len(I) and I[k].mnemonic == 'mov' and 'rip' in I[k].op_str and I[k+1].op_str == 'rax, rsp' and I[k+1].mnemonic == 'xor': s.cookie = I[k+2].operands[0].mem.disp; k += 3
        s.fr, s.pb = fr, fr + 8*push + 8; s.start = k; s.named = named(order)
        if s.named: s.params = {q: x for q, x in s.params.items() if q < s.named}
        r = len(I) - 1
        while r >= 0 and I[r].mnemonic != 'ret': r -= 1
        if r < 0: s.END = e; s.stop = len(I); return
        j = r
        while j > 0 and I[j-1].mnemonic == 'pop': j -= 1
        if fr and j > 0 and I[j-1].mnemonic in ('add', 'lea') and I[j-1].op_str.startswith('rsp'): j -= 1
        if s.cookie is not None and I[j-1].mnemonic == 'call': j -= 3
        s.END = I[j].address; s.stop = j
        if any(i.mnemonic == 'ret' for i in I[k:j]): raise Bail('two returns')
    # values --------------------------------------------------------------
    def use(s, n): n.u = True; return n
    def fval(s, n, z):
        """a call's result in xmm0 as a number of z bytes"""
        if n.op == 'call' and n.x == 'f': n.x = n.sz = z; n.d = 'f'
        return n
    def reg(s, name):
        if name.startswith('xmm'):
            n = s.F.get(name)
            if n is None: raise Bail('register %s without a value' % name)
            if n.op == 'call' and n.x is None: n.x = 'f'
            return s.use(n)
        b, sz = REG[name]; n = s.R.get(b)
        if n is None: raise Bail('register %s without a value' % name)
        s.use(n)
        if n.op == 'call' and n.x is None: n.x = n.sz = sz; return n
        if n.sz > sz: return tr(n, sz)
        if n.sz < sz: return zx(n, sz)
        return n
    def unread(s):
        """`if (x) {}`: x is loaded and nothing takes it"""
        n = s.R.get('rax')
        if n is None or n.u or s.pend is not None and not s.pend.u: return
        w = n.a[0] if n.op in ('zx', 'sx') else n
        if w.op == 'ld' and n.op in ('zx', 'sx') and not w.u and w.sz == 1 and w.a[0].op != 'sl': s.items.append(Item('S', s.at, s.at, N('do', 0, [w] + ([N('sx', 4)] if n.op == 'sx' else []), 'load'))); s.at += 1; n.u = True
    def setreg(s, name, n):
        if name in ('rax', 'eax', 'al'):
            if s.R.get('rax') is not n: s.unread()
            s.fall(0)
        if name.startswith('xmm'): s.F[name] = n; return
        b, sz = REG[name]; s.wide = getattr(s, 'wide', None) or {}; s.wide[b] = sz == 8 and n.sz == 8 and n.op in ('ld', 'sx', 'call')
        if n.sz != sz: n = tr(n, sz) if n.sz > sz else zx(n, sz)
        s.R[b] = n
    def rip(s, i, op): return i.address + i.size + op.mem.disp
    def addr(s, i, op):
        """the address of a memory operand"""
        m = op.mem; b = i.reg_name(m.base) if m.base else None; x = i.reg_name(m.index) if m.index else None
        if b == 'rip': return N('g', 8, d=i.address + i.size + m.disp)
        ix = None
        if x: ix = s.reg(x)
        if b == 'rsp':
            n = N('sl', 8, d=m.disp)
            if ix is not None: s.access(m.disp, 0, 'index'); return N('at', 8, [n, ix], (m.scale, 0))
            return n
        if b is None:
            raise Bail('absolute address')
        q = s.reg(b)
        if ix is not None:
            # base + index: the one that was scaled is the index
            sw = m.scale == 1 and s.isidx(q) and not s.isidx(ix)
            if sw: q, ix = ix, q
            n = N('at', 8, [q, ix], (m.scale, m.disp))
            if sw: n.x = 'plus'
            return n
        if m.disp == 0: return q
        return N('at', 8, [q], (1, m.disp))
    def isidx(s, n): return n.op == 'sx' or n.op == '*' or n.op == 'c' or n.op == '<<' or (n.op in ('+', '-') and any(s.isidx(c) for c in n.a)) or (n.op == 'zx')
    def load(s, i, op, sz=None, fl=False):
        sz = sz or op.size; ad = s.addr(i, op)
        if ad.op == 'sl': s.access(ad.d, sz, 'load')
        n = N('ld', sz, [ad], 'f' if fl else None); return n
    def val(s, i, op, fl=False):
        if op.type == X.X86_OP_REG: return s.reg(i.reg_name(op.reg))
        if op.type == X.X86_OP_IMM: return const(op.imm, op.size)
        return s.load(i, op, fl=fl)
    # items ---------------------------------------------------------------
    def emit(s, k, end, n=None, t=None, d=None): s.fall(0); s.items.append(Item(k, s.at, end, n, t, d)); s.at = end
    def flush(s, before):
        """a call whose result nobody took is a statement"""
        if s.pend is not None and not s.pend.u: p = s.pend; s.pend = None; s.emit('S', max(s.at or 0, s.pendend), N('do', 0, [p]))
        s.pend = None
    def walk(s, n):
        yield n
        for z in n.a: yield from s.walk(z)
    def store(s, i, op, n, fl=False):
        ad = s.addr(i, op); e = i.address + i.size
        if ad.op == 'sl':
            if ad.d < s.fr and ad.d % 8 == 0 and ad.d in s.outargs:
                if n.op == 'ld' and n.sz == 8 and any(d > ad.d and z.op == 'ld' and z.sz == 8 and z.q > n.q for d, z in s.out.items()): n = N('first', 8, [n])   # worked out before the argument after it
                src = REG[i.reg_name(i.operands[1].reg)][0] if i.operands[1].type == X.X86_OP_REG and i.reg_name(i.operands[1].reg) in REG else None
                for r_ in ('rdx', 'r8', 'r9'):   # an argument for a register that is there before those for the stack: not a variable alone but `&p->first`
                    w = s.R.get(r_)
                    if r_ != src and w is not None and w.op == 'ld' and w.sz == 8 and not w.u and w.a[0].op == 'sl': s.R[r_] = N('first', 8, [w])
                s.out[ad.d] = n; return
            s.access(ad.d, op.size, 'store')
            if i.mnemonic == 'movss' and op.size == 4: s.fstore = e, ad.d
            if fl and i.operands[1].type == X.X86_OP_REG and i.reg_name(i.operands[1].reg) != 'xmm0' and any(s.F.get('xmm%d' % q) is not None and not s.F['xmm%d' % q].u for q in range(int(i.reg_name(i.operands[1].reg)[3:]))): s.spill.add(e)   # worked out while others were waiting: an argument
            if i.operands[1].type == X.X86_OP_REG and i.reg_name(i.operands[1].reg) in ('rdi', 'rsi'): s.spill.add(e)   # a register put away while a struct is copied: no variable
        if not (ad.op == 'sl' and ad.d in s.held and s.pend is not None and s.R.get('rax') is s.pend and i.operands[1].type == X.X86_OP_REG and i.reg_name(i.operands[1].reg) in ('rcx', 'ecx', 'rdx', 'edx', 'r8', 'r8d', 'r9', 'r9d') or ad.op == 'sl' and op.size == 16 and s.pend is not None and s.F.get('xmm0') is s.pend and i.operands[1].type == X.X86_OP_REG and i.reg_name(i.operands[1].reg) != 'xmm0'): s.flush(i.address)   # put away while rax still has the call's result
        if n.op == 'ao' and n.a[0].op == 'sl' and ad.op == 'at' and len(ad.a) == 2 and n.q < min(z.q for z in s.walk(ad.a[1])): n = N('first', 8, [n])   # worked out before the place: `(char*)&t + 64`
        w = N('=', op.size, [N('ld', op.size, [ad], 'f' if fl else None), n])
        if n.op == 'ld' and ad.op != 'sl' and ad.op != 'g' and n.q < (min(z.q for z in s.walk(ad.a[-1])) if ad.op == 'at' and ad.a[0].op == 'sl' else (ad.a[0] if ad.op == 'at' else ad).q): w.d = 'copy'
        s.emit('S', e, w)
    def find_out(s):
        """stack argument slots: written and never read, from 0x20 on, in a function that calls"""
        w = set(); r = set(); call = False; I = s.I[s.start:s.stop]; tg = {i.operands[0].imm for i in I if i.mnemonic[0] == 'j' and i.operands[0].type == X.X86_OP_IMM}; near = False
        n = max([len(s.proto_of(s.img.thunk(i.operands[0].imm))[0] or ()) for i in I if i.mnemonic == 'call' and i.operands[0].type == X.X86_OP_IMM] + [0])
        for i in I[::-1]:   # a store that no call follows before the next jump is a variable nobody reads
            if i.mnemonic == 'call': near = True
            elif i.mnemonic[0] == 'j' or i.mnemonic == 'ret': near = False
            if not near and i.mnemonic in ('mov', 'movss', 'movsd') and i.operands[0].type == X.X86_OP_MEM and i.reg_name(i.operands[0].mem.base) == 'rsp' and i.operands[0].mem.disp >= 8*n: r.add(i.operands[0].mem.disp)
            if i.address in tg: near = False
        for i in I:
            if i.mnemonic == 'call': call = True
            for q, o in enumerate(i.operands):
                if o.type == X.X86_OP_MEM and i.reg_name(o.mem.base) == 'rsp':
                    (w if q == 0 and i.mnemonic in ('mov', 'movss', 'movsd') and not o.mem.index else r).add(o.mem.disp)
        s.outargs = set(); s.home = 0x20 if call else 0; n = 0; sure = True
        for i in s.I[s.start:s.stop]:
            if i.mnemonic == 'call' and i.operands[0].type == X.X86_OP_IMM:
                p_ = s.proto_of(s.img.thunk(i.operands[0].imm)); n = max(n, len(p_[0] or ())); sure &= p_[0] is not None and not p_[1]
            elif i.mnemonic == 'call': sure = False
        if sure and n >= 4:   # a fifth argument that the callee does not use shows only here
            z = None
            for i in I[::-1]:
                if i.mnemonic == 'call': z = i
                elif z is not None and i.mnemonic in ('mov', 'movss', 'movsd') and i.op_str.split(' ptr ')[-1].startswith('[rsp + 0x20],') and len(s.proto_of(s.img.thunk(z.operands[0].imm))[0]) >= 4: sure = False; break
        k = 0x20
        while call and k in w and k not in r and k < (getattr(s, 'rbp', None) or 1 << 30) and (k < 8*n or not sure): s.outargs.add(k); k += 8
        s.nout = n
    def read(s):
        s.frame(); s.find_out(); I = s.I[s.start:s.stop]; T = set(); s.at = I[0].address if I else s.END
        for i in I:
            if i.mnemonic[0] == 'j' and i.operands[0].type == X.X86_OP_IMM: T.add(i.operands[0].imm)
        s.targets = T; k = 0
        while k < len(I):
            i = I[k]
            if i.address in T:
                s.fall(i.address); s.flush(i.address)
                if s.cmp is None and not s.F and k and I[k-1].mnemonic != 'jmp': s.unread()
                s.R = {}; s.F = {}; s.cmp = None; s.at = i.address
            w = s.unsigned64(I, k)
            if w: k = w; continue
            if i.mnemonic == 'mov' and k + 11 < len(I) and I[k+1].op_str == 'eax, eax' and 'gs:[0x58]' in I[k+3].op_str and I[k+9].mnemonic == 'call':
                c = I[k+6]; s.flush(i.address); s.at = i.address; s.emit('G', I[k+11].address + I[k+11].size, None, None, (c.address + c.size + c.operands[0].mem.disp, I[k+7].operands[0].imm)); s.R = {}; s.F = {}; s.cmp = None; k += 12; continue
            k = s.step(I, k)
        s.ret(s.END, None); s.unordered(); s.all = {o: list(s.slots[o]) for o in sorted(s.slots)}; s.big = {}; s.step = {}; s.alone = set(); s.free = set(); s.plain = set(); s.back = {}
        def scan(n):
            if n.op in ('zero', 'copy') and n.a[2].op == 'c':
                for q in n.a[:2] if n.op == 'copy' else n.a[:1]:
                    if q.op == 'ao' and q.a[0].op == 'sl': s.big[q.a[0].d] = max(s.big.get(q.a[0].d, 0), n.a[2].d)
            if n.op == 'at' and n.a[0].op == 'sl' and len(n.a) > 1:
                x = n.a[1]; k = n.d[0] * next((c.d for c in x.a[::-1] if c.op == 'c'), 1) if x.op == '*' and x.a[0].op != 'c' else n.d[0] * (x.a[0].d if x.op == '*' else 1); s.step[n.a[0].d] = max(s.step.get(n.a[0].d, 0), k)
            for x in n.a: scan(x)
        for x in s.items:
            if x.n is not None: scan(x.n)
        return s.items
    def unsigned64(s, I, k):
        """an unsigned 64-bit number to or from a float: a conversion with jumps of its own"""
        w = [i.mnemonic for i in I[k:k+12]] + [''] * 12
        if w[:2] == ['test', 'jl'] and w[2:3] and w[2] in ('cvtsi2ss', 'cvtsi2sd') and w[3:] == ['jmp', 'mov', 'shr', 'and', 'or', w[2], 'add' + w[2][-2:], 'movapd' if w[2][-1] == 'd' and 'movapd' in w else 'movaps'][:9] and I[k+2].operands[1].reg == I[k].operands[0].reg or \
           w[:2] == ['test', 'jl'] and w[2:3] and w[2] in ('cvtsi2ss', 'cvtsi2sd') and w[3:10] == ['jmp', 'mov', 'shr', 'and', 'or', w[2], 'add' + w[2][-2:]]:
            c = I[k+2]; e = k + 10 + (I[k+3].operands[0].imm != I[k+10].address); d = c.reg_name(c.operands[0].reg)
            if e < len(I) and I[k+3].operands[0].imm != I[e].address: return None
            s.F[d] = N('i2f', 4 if w[2][-1] == 's' else 8, [s.val(I[k], I[k].operands[0])], 'u'); s.fresh[d] = len(s.items); s.targets.discard(I[k+3].operands[0].imm); return e
        if w[:6] == ['xor', w[1], 'jb', 'sub' + w[1][-2:], w[1], 'jae'] and w[1] in ('comiss', 'comisd') and w[6:10] == ['movabs', 'add' if w[7] == 'add' else 'mov', w[8], w[9]] and 'cvttss2si' in w[8:10] + ['cvttss2si' if 'cvttsd2si' in w[8:10] else '']:
            e = k + w.index('cvttss2si' if w[1] == 'comiss' else 'cvttsd2si'); c = I[e]
            if [i.mnemonic for i in I[e+1:e+3]] != ['add', 'mov']: return None
            z = 4 if w[1] == 'comiss' else 8; s.setreg(I[e+2].reg_name(I[e+2].operands[0].reg), N('f2i', 8, [s.fval(s.val(I[k+1], I[k+1].operands[0]), z)], 'u')); s.fresh['rax'] = len(s.items); s.targets.discard(I[e].address); return e + 3
    def unordered(s):
        """a float == or != jumps twice, once for no number: `jp L; jne L` or `jp past; je L; past:`"""
        L = s.items; k = 0
        while k + 1 < len(L):
            x, y = L[k], L[k+1]
            if x.k == y.k == 'C' and x.n.op == y.n.op == 'cmp' and x.n.d[0] == 'p' and y.n.a[0] is x.n.a[0] and y.a not in s.targets and (y.n.d[0] == '!=' and x.t == y.t or y.n.d[0] == '==' and x.t == y.e): y.a = x.a; del L[k]
            k += 1
    def fall(s, a):
        n = s.R.get('rax'); p = s.pend
        if n is not None and n.op == 'c' and n.d == 0 and n.sz == 4 and not n.u and p is not None and not p.u and s.fresh.get('rax') == len(s.items):
            s.pend = None; s.items.append(Item('S', s.at, s.at, N('do', 0, [p], 'zero'))); s.R.pop('rax'); return
        if n is not None and n.op == 'c' and n.d == 0 and n.sz == 4 and not n.u and s.items and s.items[-1].k == 'B' and s.fresh.get('rax') == len(s.items): s.items[-1].d = 'zero'   # `x || (__debugbreak(), 0)`
        # a zero nobody takes, right after a call: `cond || (f(), 0)`
        n = s.R.get('rax')
        if n is not None and n.op == 'c' and n.d == 0 and n.sz == 4 and not n.u and s.items and s.items[-1].k == 'S' and s.items[-1].n.op == 'do' and s.fresh.get('rax') == len(s.items): s.items[-1].n.d = 'zero'
    def returns(s): return False
    def ret(s, end, t):
        """what is in rax or xmm0 at the end, if nothing used it"""
        n = None
        r = s.R.get('rax'); f = s.F.get('xmm0')
        if s.pend is not None and not s.pend.u and (r is s.pend or r is None) and not (f is not None and not f.u and f is not s.pend and f.q > s.pend.q): n = s.pend; s.pend = None; s.items.append(Item('R', s.at, end, n, t, 'call')); s.at = end; return
        if s.pend is not None and not s.pend.u:
            k = len(s.items); p = s.pend; s.pend = None; e_ = max(s.at or 0, s.pendend); s.items.append(Item('S', s.at, e_, N('do', 0, [p]))); s.at = e_
            for z in ('rax', 'xmm0'):
                if s.fresh.get(z) == k: s.fresh[z] = k + 1
            if r is p and f is not None and f is not p and f.q > p.q: r = None
        if r is not None and not r.u and s.fresh.get('rax') == len(s.items): n = r
        elif f is not None and not f.u and s.fresh.get('xmm0') == len(s.items): n = f
        s.items.append(Item('R', s.at, end, n, t, 'call' if n is not None and n.op == 'call' and n.x is None else None)); s.at = end
    fresh = None
    HELD = {'cmp', 'mul', 'idiv', 'div', 'sub', 'add', 'and', 'or', 'xor', 'imul', 'comiss', 'comisd', 'mulss', 'mulsd', 'addss', 'addsd', 'subss', 'subsd', 'divss', 'divsd', 'ucomiss', 'ucomisd'}
    def idle(s, I, k):
        """nothing reads rax from here on before it is filled again"""
        for i in I[k:k+8]:
            if i.address in s.targets or i.mnemonic[0] == 'j' or i.mnemonic in ('ret', 'add') and 'rsp' in i.op_str or i.mnemonic == 'ret': return False
            if i.mnemonic == 'call': return i.operands[0].type == X.X86_OP_IMM
            r, w = getattr(i, 'raw', i).regs_access(); f = lambda L: any(i.reg_name(q) in ('rax', 'eax', 'ax', 'al') for q in L)
            if f(r) and not (i.mnemonic == 'xor' and i.op_str == 'eax, eax'): return False
            if f(w): return True
        return False
    def wasted(s, x, y=None):
        """the next instruction fills rax anew: what was loaded there was for nothing"""
        if x.mnemonic == 'mov' and x.op_str.startswith('rdi, qword ptr [rsp + 0x') and '*' not in x.op_str and y is not None: return y.op_str == 'eax, eax' or y.mnemonic == 'mov' and y.op_str.startswith('rsi, qword ptr [rsp + 0x')   # a struct copied or filled that has a base without members
        return x.mnemonic in ('mov', 'lea', 'movzx', 'movsxd', 'movsx') and re.match(r'[re]ax, (?:\w+ ptr )?(?:\[rsp|\[rip|0x|\d)', x.op_str) is not None and '+ rax' not in x.op_str or x.mnemonic == 'xor' and x.op_str == 'eax, eax'
    def step(s, I, k):
        if s.fresh is None: s.fresh = {}
        i = I[k]; m = i.mnemonic; o = i.operands; end = i.address + i.size
        if m == 'mov' and k + 1 < len(I) and i.op_str.startswith('rax, qword ptr [rsp + 0x') and '*' not in i.op_str and ' + r' not in i.op_str and s.wasted(I[k+1], I[k+2] if k + 2 < len(I) else None):
            s.flush(i.address); s.access(o[1].mem.disp, 8, 'load'); s.emit('S', end, N('idle', 0, [N('ld', 8, [N('sl', 8, d=o[1].mem.disp)])])); return k + 1
        if m == 'cmp' and k and o[0].type == X.X86_OP_REG and o[1].type == X.X86_OP_MEM and I[k-1].mnemonic == 'mov' and I[k-1].operands[0].type == X.X86_OP_REG and I[k-1].operands[0].reg == o[0].reg and i.reg_name(o[0].reg) in ('rcx', 'ecx') and i.reg_name(o[1].mem.base) == 'rax' and s.pend is not None and s.R.get('rax') is s.pend:
            p = I[k-1].operands[1]   # `n < f()->m`: n was put away before the call; a variable is compared in memory
            if p.type == X.X86_OP_MEM and i.reg_name(p.mem.base) == 'rsp' and not p.mem.index and p.mem.disp < s.fr: s.held.add(p.mem.disp)
        if m in s.HELD and k and o[-1].type == X.X86_OP_REG and not (m == 'cmp' and o[0].type == X.X86_OP_MEM) and I[k-1].mnemonic in ('mov', 'movss', 'movsd'):
            # a slot taken into a register where the instruction could read it itself: the compiler's own slot
            p = I[k-1].operands
            if p[1].type == X.X86_OP_MEM and I[k-1].reg_name(p[1].mem.base) == 'rsp' and not p[1].mem.index and p[0].type == X.X86_OP_REG and p[0].reg in ([q.reg for q in o if q.type == X.X86_OP_REG] if not (m in ('add', 'sub') and p[0].reg == o[0].reg and o[0].reg != o[-1].reg and i.reg_name(o[0].reg) == 'ecx') else ()) and p[1].mem.disp < s.fr: s.held.add(p[1].mem.disp)
        if m == 'mov' and k and I[k-1].mnemonic == 'mov' and o[0].type == o[1].type == I[k-1].operands[0].type == X.X86_OP_REG and o[0].size == 8 and i.reg_name(o[0].reg) in ('rdx', 'r8', 'r9') and i.reg_name(o[1].reg) == 'rcx' and I[k-1].operands[0].reg == o[1].reg:
            p = I[k-1].operands   # an argument that was worked out before a call for another one
            if p[1].type == X.X86_OP_MEM and I[k-1].reg_name(p[1].mem.base) == 'rsp' and not p[1].mem.index and p[1].mem.disp < s.fr: s.held.add(p[1].mem.disp)
        if m == 'mov' and k and I[k-1].mnemonic == 'mov' and o[1].type == X.X86_OP_REG and I[k-1].operands[0].type == X.X86_OP_REG and I[k-1].operands[0].size == 4:
            # `p[f()] = (char)(x + 1)` and `(x + 1) / y`: a whole number read back for its low byte, or into another register on its way to eax
            p = I[k-1].operands; r = REG[I[k-1].reg_name(p[0].reg)][0]
            if p[1].type == X.X86_OP_MEM and I[k-1].reg_name(p[1].mem.base) == 'rsp' and not p[1].mem.index and p[1].mem.disp < s.fr and REG[i.reg_name(o[1].reg)][0] == r and (o[0].type == X.X86_OP_MEM and o[0].size < 4 or o[0].type == X.X86_OP_REG and i.reg_name(o[0].reg) in ('eax', 'edx', 'r8d', 'r9d')): s.held.add(p[1].mem.disp)
        if m == 'mov' and k and I[k-1].mnemonic == 'mov' and i.op_str in ('edx, ecx', 'r8d, ecx', 'r9d, ecx') and re.fullmatch(r'rcx, qword ptr \[rsp \+ 0x[0-9a-f]+\]', I[k-1].op_str): s.held.add(I[k-1].operands[1].mem.disp)   # `f(...)->g((int)(a - b))`
        if m in ('mov', 'movss', 'movsd') and o[0].type == X.X86_OP_MEM and o[1].type == X.X86_OP_REG and i.reg_name(o[0].mem.base) == 'rsp' and not o[0].mem.index and o[0].mem.disp < s.fr and o[0].mem.disp not in s.outargs and i.reg_name(o[1].reg) in ('rcx', 'ecx', 'cx', 'cl', 'rdx', 'edx', 'r8', 'r8d', 'r9', 'r9d', 'r10', 'r10d', 'xmm1'):
            s.held.add(o[0].mem.disp); s.away.add(o[0].mem.disp)   # what the source stores goes through rax; this is a value put away while rax is busy
        if m == 'mov' and o[0].type == o[1].type == X.X86_OP_REG and o[0].size == 8 and k and i.reg_name(o[0].reg) in ('rcx', 'rdx', 'r8', 'r9') and I[k-1].mnemonic == 'mov' and I[k-1].operands[0].type == X.X86_OP_REG and I[k-1].operands[0].reg == o[1].reg and I[k-1].operands[1].type == X.X86_OP_MEM and i.reg_name(I[k-1].operands[1].mem.base) == 'rsp' and not I[k-1].operands[1].mem.index: s.twice.add(I[k-1].operands[1].mem.disp)   # a variable goes to its register in one step
        if m in ('cmp', 'imul', 'add') and i.op_str == 'rax, rcx' and k and I[k-1].mnemonic == 'mov' and I[k-1].op_str.startswith('rcx, qword ptr [rsp + 0x') and '*' not in I[k-1].op_str: s.twice.add(I[k-1].operands[1].mem.disp)   # a variable is compared in memory
        if m == 'mov' and o[0].type == X.X86_OP_MEM and o[1].type == X.X86_OP_REG and i.reg_name(o[1].reg) in ('eax', 'rax') and i.reg_name(o[0].mem.base) == 'rsp' and not o[0].mem.index and o[0].mem.disp < s.fr and s.beside(I, k): s.twice.add(o[0].mem.disp)
        if m == 'mov' and k and i.op_str.startswith('qword ptr [rsp + 0x') and i.op_str.endswith('], rax') and I[k-1].mnemonic == 'mov' and re.fullmatch(r'rax, qword ptr \[rsp \+ 0x[0-9a-f]+\]', I[k-1].op_str):
            z = next((x for x in I[k+1:k+16] if x.mnemonic == 'call' or x.mnemonic[0] == 'j'), None)   # `g(x)` puts g away first when it is a variable
            if z is not None and z.mnemonic == 'call' and z.op_str == i.op_str[:-5]: s.keep.add(I[k-1].operands[1].mem.disp)
        if m == 'mov' and i.op_str == 'rax, rcx' and 1 < k + 2 < len(I) and I[k-1].op_str.startswith('rcx, qword ptr [rsp + 0x') and (lambda w: len(w) == 2 and w[0].op_str.startswith('rcx, qword ptr [rsp + 0x') and w[1].mnemonic in ('div', 'idiv') and w[1].op_str == 'rcx')([x for x in I[k+1:k+4] if x.mnemonic != 'cqo'][:2]): s.held.add(I[k-1].operands[1].mem.disp)   # `f() % g()`
        if m == 'cmp' and k > 2 and I[k-3].mnemonic == 'call' and I[k-2].mnemonic == I[k-1].mnemonic == 'mov' and re.fullmatch(r'[re]ax, \w+ ptr \[rax(?: \+ (?:0x)?[0-9a-f]+)?\]', I[k-2].op_str) and re.fullmatch(r'rcx, qword ptr \[rsp \+ 0x[0-9a-f]+\]', I[k-1].op_str) and re.fullmatch(r'\w+ ptr \[rcx(?: \+ (?:0x)?[0-9a-f]+)?\], [re]ax', i.op_str): s.held.add(I[k-1].operands[1].mem.disp)   # `f()->n == g()->n`
        if m in ('xor', 'add', 'sub', 'and', 'or', 'imul') and i.op_str == 'rcx, rax' and k > 2:   # `*p ^= f() + n`: both sides were put away
            a, b, c = (re.fullmatch(q, z.op_str) for q, z in ((r'qword ptr (\[rsp \+ 0x[0-9a-f]+\]), rax', I[k-3]), (r'rax, qword ptr (\[rsp \+ 0x[0-9a-f]+\])', I[k-2]), (r'rcx, qword ptr (\[rsp \+ 0x[0-9a-f]+\])', I[k-1])))
            if a and b and c and a[1] == c[1] and I[k-3].mnemonic == I[k-2].mnemonic == I[k-1].mnemonic == 'mov': s.held.add(I[k-2].operands[1].mem.disp); s.cpp17 = True
        if m in ('mov', 'movabs'):
            if o[0].type == X.X86_OP_REG:
                d = i.reg_name(o[0].reg); n = s.val(i, o[1]); s.setreg(d, n if n.sz == o[0].size else zx(n, o[0].size)); s.fresh[REG[d][0]] = len(s.items)
                if o[1].type == X.X86_OP_REG and s.R[REG[d][0]] is n: # a copy: a new value to be used
                    q = N(n.op, n.sz, n.a, n.d); q.x = n.x
                    if n.op != 'call': s.R[REG[d][0]] = q
                    else: s.argcall[REG[d][0]] = n
                    if n.op == 'ld' and n.sz == 4 and d in ('ecx', 'edx', 'r8d', 'r9d'): q.x = 'zx8'   # worked out in eax first: the parameter is wider
                    if i.op_str == 'eax, eax': s.wideax = q
                    if m == 'mov' and i.op_str in ('rdx, rax', 'r8, rax', 'r9, rax'):   # `lea rcx, [t+4]; mov rdx, rax`: a sum is worked out before the arguments go to their registers, a member's place after
                        for z in ARG[:ARG.index(d)]:
                            w = s.R.get(z)
                            if w is not None and w.op == 'ao' and w.a[0].op == 'sl' and not w.u and w.q > n.q: s.R[z] = N('first', 8, [w])
                    if n.sz == 4 and d in ('ecx', 'edx', 'r8d', 'r9d') and n is getattr(s, 'wideax', None): q.x = 'zx8'
                    if d in ('ecx', 'edx', 'r8d', 'r9d') and n.op in ('ld', 'zx', 'sx'):
                        for z in ARG:   # what was loaded for the others in between was worked out the same way
                            w = s.R.get(z)
                            if z != REG[d][0] and w is not None and not w.u and w.q > n.q:
                                if w.op == 'zx' and w.x == 'dr': w.x = None
                                elif w.op == 'ld' and w.sz == 4 and n.op == 'ld': w.x = 'zx8'
                    if o[0].size == 8 and d in ARG and (n.op == 'ld' and n.sz == 8 or n.op == 'ao'): s.R[d] = N('first', 8, [q])
                    if d in ('rdx', 'r8', 'r9', 'edx', 'r8d', 'r9d'):
                        for z in ARG[:ARG.index(REG[d][0])]:
                            w = s.R.get(z)
                            if w is not None and w.op == 'ld' and w.sz == 8 and not w.u and w.q > n.q: s.R[z] = N('first', 8, [w])
                return k + 1
            s.store(i, o[0], s.val(i, o[1])); return k + 1
        if m == 'movzx' and i.op_str == 'eax, al' and s.R.get('rax') is not None and s.R['rax'].op == 'call' and s.R['rax'] is s.pend and s.idle(I, k + 1):   # `if (f()) {}`: nothing takes the byte
            n = s.reg('al'); s.pend = None; s.emit('S', end, N('do', 0, [n], 'empty')); s.R.pop('rax', None); return k + 1
        if m in ('movzx', 'movsx', 'movsxd'):
            n = s.val(i, o[1])
            if m == 'movsxd' and o[1].type == X.X86_OP_REG and n.op == 'ld' and n.sz == 4 and k and I[k-1].mnemonic == 'mov' and i.reg_name(I[k-1].operands[0].reg) == i.reg_name(o[1].reg): n = N('+', 4, [n, const(0, 4)], 'keep')
            d = i.reg_name(o[0].reg); w = (zx if m == 'movzx' else sx)(n, o[0].size); w.x = 'dr' if w is not n and (o[1].type == X.X86_OP_MEM or n.op == 'call') and d in ('ecx', 'edx', 'r8d', 'r9d') and i.address >= s.till else w.x; s.setreg(d, w); s.direct = getattr(s, 'direct', None) or {}; s.direct[REG[d][0]] = n if m == 'movzx' and n.sz < 4 and o[1].type == X.X86_OP_MEM else None; s.fresh[REG[d][0]] = len(s.items); return k + 1
        if m == 'lea':
            d = i.reg_name(o[0].reg)
            if not o[1].mem.base and o[1].mem.index and o[1].mem.scale > 1:   # x * 8 - 32
                z = o[0].size; n = N('*', z, [tr(s.reg(i.reg_name(o[1].mem.index)), z), const(o[1].mem.scale, z)]); s.setreg(d, N('+', z, [n, const(o[1].mem.disp, z)]) if o[1].mem.disp else n); s.fresh[REG[d][0]] = len(s.items); return k + 1
            if o[0].size == 4 and o[1].mem.base and o[1].mem.index: [s.reg(REG4[REG[i.reg_name(z)][0]]) for z in (o[1].mem.base, o[1].mem.index)]   # the results added are 32-bit ones
            ad = s.addr(i, o[1])
            if ad.op == 'sl': s.lea.add(ad.d); s.access(ad.d, 0, 'lea')
            if o[0].size == 4 and ad.op == 'at' and len(ad.a) == 2:
                p, q = (tr(z, 4) for z in ad.a) if not (o[1].mem.base and o[1].mem.index and ad.d[0] == 1) else (tr(s.reg(i.reg_name(o[1].mem.base)), 4), tr(s.reg(i.reg_name(o[1].mem.index)), 4)); sc, dp = ad.d; n = N('*', 4, [p, const(sc + 1, 4)]) if i.reg_name(o[1].mem.base) == i.reg_name(o[1].mem.index) else N('+', 4, [p, N('*', 4, [q, const(sc, 4)]) if sc > 1 else q]); n = N('+', 4, [n, const(dp, 4)]) if dp else n; s.setreg(d, n)
            elif o[0].size == 8 and o[1].mem.base and o[1].mem.base == o[1].mem.index and ad.op == 'at' and len(ad.a) == 2: n = N('*', 8, [ad.a[0], const(ad.d[0] + 1, 8)]); s.setreg(d, N('+', 8, [n, const(ad.d[1], 8)]) if ad.d[1] else n)
            else:
                n = N('ao', 8, [ad]) if ad.op in ('sl', 'g') else tr(N('lea', 8, [ad]), o[0].size)
                if n.op == 'lea' and o[1].mem.index: n.x = 'wide'
                s.setreg(d, n)
            s.fresh[REG[d][0]] = len(s.items); return k + 1
        if m in ('xor', 'sub') and len(o) == 2 and o[0].type == o[1].type == X.X86_OP_REG and o[0].reg == o[1].reg:
            d = i.reg_name(o[0].reg); s.setreg(d, const(0, o[0].size)); s.fresh[REG[d][0]] = len(s.items)
            if k + 1 < len(I) and I[k+1].mnemonic == 'div': s.zero['rdx'] = True
            return k + 1
        if m in ('add', 'sub', 'and', 'or', 'xor', 'shl', 'sal', 'shr', 'sar', 'imul', 'bts', 'btr'):
            if o[0].type == X.X86_OP_MEM and i.reg_name(o[0].mem.base) == 'rsp' and not o[0].mem.index and o[0].mem.disp < s.fr: s.access(o[0].mem.disp, o[0].size, 'store')   # read and written: two uses
            if k > 1 and len(o) == 2 and o[0].type == X.X86_OP_REG and o[1].type == X.X86_OP_MEM and i.reg_name(o[1].mem.base) == 'rax' and not o[1].mem.index and I[k-2].mnemonic == 'call' and I[k-1].mnemonic == 'mov' and I[k-1].operands[0].type == X.X86_OP_REG and I[k-1].operands[0].reg == o[0].reg and I[k-1].operands[1].type == X.X86_OP_MEM and i.reg_name(I[k-1].operands[1].mem.base) == 'rsp':
                q = next((x for x in reversed(s.items) if x.k == 'S' and x.n.op == '=' and x.n.a[0].a[0].op == 'sl' and x.n.a[0].a[0].d == I[k-1].operands[1].mem.disp), None)   # what is taken away from was itself worked out before the call: a variable's turn would come after the load
                if q is not None: s.spill.add(q.e)
            if m == 'imul' and len(o) == 1: raise Bail('one operand imul')
            sy = {'add':'+','sub':'-','and':'&','or':'|','xor':'^','shl':'<<','sal':'<<','shr':'u>>','sar':'>>','imul':'*'}.get(m)
            if m in ('bts', 'btr') and o[1].type == X.X86_OP_IMM: x = s.val(i, o[0]); b = 1 << o[1].imm; y = const(b if m == 'bts' else ~b & ((1 << 8*x.sz) - 1), x.sz); sy = '|' if m == 'bts' else '&'
            elif not sy: raise Bail(m)
            elif len(o) == 3: x, y = s.val(i, o[1]), s.val(i, o[2])
            else:
                x = s.val(i, o[0]); y = s.val(i, o[1]) if len(o) > 1 else const(1, 1)
            if sy not in ('<<', 'u>>', '>>') and y.op == 'c' and y.sz != x.sz: y = const(sval(y), x.sz)
            if m == 'add' and len(o) == 2 and o[1].type == X.X86_OP_IMM and (o[1].imm < 0 or o[0].size == 4 and o[1].imm >= 1 << 31) and y.op == 'c': y.x = 'addneg'   # an unsigned constant is added as it is
            if sy == '+' and x is y: y = const(2, x.sz); sy = '*'   # add rax, rax: one load, doubled
            if sy in ('+', '*', '&', '|', '^') and len(o) == 2 and o[1].type == X.X86_OP_MEM and o[1].mem.index and y.op == 'ld' and y.a[0].op == 'at' and (x.a[0] if x.op == 'tr' else x).op in ('<<', '>>', 'u>>') and (x.a[0] if x.op == 'tr' else x).a[1].op != 'c':
                q = [z.q for z in s.walk(y.a[0].a[-1]) if z.op == 'ld']; w = [z.q for z in s.walk(x) if z.op == 'ld']
                if q and w and max(q) < min(w): x, y = y, x   # `p[i] + (x >> n)`: the index was there first
            n = N(sy, x.sz, [x, y], 'twice' if sy == '*' and m == 'add' else None)
            if m == 'add' and len(o) == 2 and o[0].type == o[1].type == X.X86_OP_REG and i.reg_name(o[0].reg) == 'rcx' and i.reg_name(o[1].reg) == 'rax' and k + 1 < len(I) and I[k+1].mnemonic == 'mov' and I[k+1].op_str == 'rax, rcx': n.x = 'rcx'   # the address of an element's first member
            if m == 'add' and len(o) == 2 and o[1].type == X.X86_OP_MEM and o[1].size == 8 and x.op in ('zx', 'sx') and y.op == 'ld': n.d = 'num'   # `n + (size_t)p`: a pointer would have gone into a register
            else: n = s.fold(n, len(o) == 2 and o[1].type == X.X86_OP_MEM)
            if m == 'add' and len(o) == 2 and o[1].type == X.X86_OP_MEM and o[1].size == 8 and o[0].type == X.X86_OP_REG and n.op == '+' and n.d is None: n.d = 'num'   # an address goes into a register first: this is a sum of numbers
            if o[0].type == X.X86_OP_MEM: s.flush(i.address); ad = s.addr(i, o[0]); s.emit('S', end, N('=', o[0].size, [N('ld', o[0].size, [ad]), n]))
            else:
                d = i.reg_name(o[0].reg)
                if m in ('add', 'sub') and d in ('rcx', 'rdx') and o[1].type == X.X86_OP_IMM and k and I[k-1].mnemonic == 'mov' and I[k-1].op_str.startswith(d + ', qword ptr [rsp + 0x') and s.items and s.items[-1].e == I[k-1].address: s.spill.add(I[k-1].address)
                s.setreg(d, n); s.fresh[REG[d][0]] = len(s.items)
            s.cmp = None; return k + 1
        if m in ('inc', 'dec', 'neg', 'not'):
            x = s.val(i, o[0]); n = N('+', x.sz, [x, const(1, x.sz)], 'inc') if m == 'inc' else N('-', x.sz, [x, const(1, x.sz)], 'inc') if m == 'dec' else N(m, x.sz, [x])
            if o[0].type == X.X86_OP_MEM: s.flush(i.address); s.emit('S', end, N('=', o[0].size, [N('ld', o[0].size, [s.addr(i, o[0])]), n]))
            else: d = i.reg_name(o[0].reg); s.setreg(d, n); s.fresh[REG[d][0]] = len(s.items)
            return k + 1
        if m == 'cdqe': w = s.reg('eax'); w = N('+', 4, [w, const(0, 4)], 'keep') if w.op == 'ld' and w.sz == 4 else w; s.setreg('rax', sx(w, 8)); s.fresh['rax'] = len(s.items); return k + 1
        if m in ('cdq', 'cqo'): z = 4 if m == 'cdq' else 8; s.setreg('edx' if z == 4 else 'rdx', N('sgn', z, [s.reg('eax' if z == 4 else 'rax')])); return k + 1
        if m == 'cwde': s.setreg('eax', sx(s.reg('ax'), 4)); return k + 1
        if m in ('idiv', 'div'):
            y = s.val(i, o[0]); z = y.sz; r = {4: ('eax', 'edx'), 8: ('rax', 'rdx')}.get(z)
            if not r: raise Bail(m)
            x = s.reg(r[0]); u = 'u' if m == 'div' else ''; s.setreg(r[0], N(u + '/', z, [x, y])); s.setreg(r[1], N(u + '%', z, [x, y])); s.fresh['rax'] = s.fresh['rdx'] = len(s.items); return k + 1
        if m in ('cmp', 'test'):
            x, y = s.val(i, o[0]), s.val(i, o[1])
            if m == 'test':
                if repr(x) == repr(y):
                    volatile(I, k, i, x); y = const(0, x.sz)
                else: x = N('&', x.sz, [x, y]); y = const(0, x.sz)
            elif y.op == 'c' and y.sz != x.sz: y = const(sval(y), x.sz)
            if m == 'cmp' and o[0].type == X.X86_OP_MEM and o[1].type == X.X86_OP_IMM and o[0].size < 4 and i.reg_name(o[0].mem.base) == 'rsp' and not o[0].mem.index and o[0].mem.disp < s.fr: s.__dict__.setdefault('swsm', set()).add(o[0].mem.disp)
            if m == 'cmp' and o[0].type == X.X86_OP_MEM and o[1].type == X.X86_OP_REG: x.f = True   # the left side stays in memory: written in this order
            s.cmp = (x, y, False); return k + 1
        if m in ('comiss', 'comisd', 'ucomiss', 'ucomisd'):
            s.fall(0)
            z = 4 if m.endswith('ss') else 8; x = s.val(i, o[0], True) if o[0].type == X.X86_OP_REG else s.load(i, o[0], z, True); y = s.val(i, o[1]) if o[1].type == X.X86_OP_REG else s.fload(i, o[1], z); s.cmp = (s.fval(x, z), s.fval(y, z), m)
            if o[0].type == o[1].type == X.X86_OP_REG and s.cmp[1].op == 'ld' and s.cmp[1].a[0].op != 'sl' and k > 1 and (I[k-1].mnemonic in ('xorps', 'movss', 'movsd')) and I[k-1].operands[0].reg == o[0].reg: s.cmp[1].early = True   # `(double)(p->x) < 0`: into a register before the other one
            return k + 1
        if m.startswith('set'):
            c = CC.get('j' + m[3:]); 
            if not c or not s.cmp: raise Bail(m)
            s.setreg(i.reg_name(o[0].reg), s.compare(c)); s.fresh[REG[i.reg_name(o[0].reg)][0]] = len(s.items); return k + 1
        if m == 'jmp':
            if o[0].type != X.X86_OP_IMM: return s.table(I, k)
            t = o[0].imm
            if t == s.END:
                if s.pend is not None and s.pend.u: s.pend = None
                s.ret(end, t); s.pend = None; return k + 1
            if not (s.P.code(s.rva)[0] <= t < s.tail): raise Bail('tail call')
            s.flush(i.address); s.emit('J', end, None, t); return k + 1
        if m in CC:
            if not s.cmp: raise Bail('jump without a comparison')
            if s.pend is not None and s.pend.u: s.pend = None
            s.flush(i.address); s.emit('C', end, s.compare(CC[m]), o[0].imm); return k + 1
        if m in ('lock xadd', 'lock cmpxchg') and o[0].type == X.X86_OP_MEM and o[1].type == X.X86_OP_REG and (m == 'lock xadd' or 'cmpxchg16' not in m):   # what the compiler makes of _InterlockedExchangeAdd and _InterlockedCompareExchange
            z = o[1].size; r = REG[i.reg_name(o[1].reg)][0]; ad = s.addr(i, o[0]); ad = N('ao', 8, [ad]) if ad.op in ('sl', 'g') else N('lea', 8, [ad]) if ad.op == 'at' else ad; low = {1: 'al', 2: 'ax', 4: 'eax', 8: 'rax'}[z]
            A = [ad, s.reg(i.reg_name(o[1].reg))] + ([s.reg(low)] if m == 'lock cmpxchg' else []); nm = ('_InterlockedExchangeAdd' if m == 'lock xadd' else '_InterlockedCompareExchange') + {1: '8', 2: '16', 4: '', 8: '64'}[z]
            if m == 'lock xadd' and r != 'rax': raise Bail(m)
            for w in A: s.use(w)
            if s.pend is not None and s.pend.u: s.pend = None
            n = N('call', z, [N('intr', 8, d=nm)] + A, None); n.x = z; s.pendend = end; s.pend = n; s.R = {'rax': n}; s.fresh['rax'] = len(s.items); return k + 1
        if m == 'pause': s.flush(i.address); s.emit('S', end, N('do', 0, [N('call', 4, [N('intr', 8, d='_mm_pause')])])); return k + 1
        if m == 'call': s.unread(); return s.call(I, k)
        if m == 'alloca': s.setreg(i.reg_name(o[0].reg), N('alloca', 8, [s.reg(i.src)])); s.fresh[REG[i.reg_name(o[0].reg)][0]] = len(s.items); return k + 1
        if m == 'mul' and [z.mnemonic for z in I[k+1:k+3]] == ['mov', 'cmovo'] and s.R.get('rax') is not None and s.R['rax'].op == 'c':
            n = s.val(i, o[0]); s.setreg('rax', N('many', 8, [n], s.R['rax'].d)); return k + 3   # new T[n]: the size, or all ones when it doesn't fit
        if m in ('nop', 'fnop'): return k + 1
        if m == 'int3': s.flush(i.address); s.emit('B', end); return k + 1
        if m.startswith('rep'):
            if 'stosb' in i.op_str or 'stosb' in m: d, v, c = s.reg('rdi'), s.reg('al') if 'rax' in s.R else const(0, 1), s.reg('rcx'); n = N('zero', 0, [d, v, c], 'member' if k > 3 and I[k-4].mnemonic == I[k-3].mnemonic == 'mov' and I[k-4].op_str.startswith('rax, qword ptr [rsp') and I[k-3].op_str.startswith('rdi, ') and I[k-4].op_str[5:] == I[k-3].op_str[5:] and v.op == 'c' and v.d == 0 else None)
            elif 'movsb' in i.op_str or 'movsb' in m: s.busy(I, k, i); d, v, c = s.reg('rdi'), s.reg('rsi'), s.reg('rcx'); n = N('copy', 0, [d, v, c])
            else: raise Bail(m + ' ' + i.op_str)
            if s.pend is not None and s.pend.u: s.pend = None
            s.flush(i.address); s.emit('S', end, n); return k + 1
        return s.floats(I, k)
    def compare(s, c):
        """floats: below and not above also mean "not a number", so the source says the opposite and negates"""
        if s.cmp[2] and c in ('u<', 'u<='): return N('!', 1, [N('cmp', 1, s.cmp[:2], ('u>=' if c == 'u<' else 'u>', s.cmp[2]))])
        return N('cmp', 1, s.cmp[:2], (c, s.cmp[2]))
    def fold(s, n, mem=False):
        x, y = n.a
        if n.op == '+' and n.sz == 8 and n.d is None and x.op in ('ld', 'call') and y.op in ('sx', '*', '<<') and n.x == 'rcx' and (y.op != 'sx'): n.d = 'first'
        if n.op == '+' and n.sz == 8 and n.d is None and x.op == 'ld' and y.op in ('zx', 'sx', '*', '<<'): n.d = 'arr0' if x.a[0].op != 'sl' and 0 < min((z.q for z in s.walk(x)), default=0) < min((z.q for z in s.walk(y) if z.op in ('ld', 'call', 'g')), default=0) else 'ptr'
        if n.op == '+' and n.sz == 8 and n.d is None and y.op == 'ld' and mem and x.op in ('zx', 'sx', '*', '<<'): return N('+', 8, [y, x], 'plus')
        if y.op == 'c' and x.op == 'c' and n.op in ('+', '-', '&', '|', '<<') and not (n.op == '<<' and x.d): return const({'+': x.d + y.d, '-': x.d - y.d, '&': x.d & y.d, '|': x.d | y.d, '<<': 0}[n.op], n.sz)
        return n
    def fload(s, i, op, z):
        if op.type == X.X86_OP_MEM and i.reg_name(op.mem.base) == 'rip':
            a = i.address + i.size + op.mem.disp
            if s.P.img.section(a) == '.rdata': return N('fc', z, d=struct.unpack('<f' if z == 4 else '<d', s.img.read(a, z))[0])
        return s.load(i, op, z, True)
    def floats(s, I, k):
        i = I[k]; m = i.mnemonic; o = i.operands; z = 8 if m.endswith('sd') else 4; end = i.address + i.size
        def src(q, z):
            n = s.val(i, o[q]) if o[q].type == X.X86_OP_REG else s.fload(i, o[q], z)
            if n.op == 'call' and n.x == 'f': n.x = n.sz = z; n.d = 'f'
            return n
        def put(n): d = i.reg_name(o[0].reg); s.F[d] = n; s.fresh[d] = len(s.items); return k + 1
        if m == 'movq' and o[0].type == X.X86_OP_REG and o[1].type == X.X86_OP_REG and i.reg_name(o[0].reg) in ARG and i.reg_name(o[1].reg) == 'xmm%d' % ARG.index(i.reg_name(o[0].reg)):
            s.R.pop(i.reg_name(o[0].reg), None); return k + 1   # a double for a function that takes any number of arguments goes in both
        if m in ('movups', 'movaps', 'movapd', 'movupd') and X.X86_OP_MEM in (o[0].type, o[1].type):
            if o[1].type == X.X86_OP_MEM:
                if i.reg_name(o[0].reg) == 'xmm1' and getattr(s, 'fstore', (0, 0))[0] == i.address: s.spill.add(i.address)   # the first float of a sum put away for the second call
                n = s.load(i, o[1], 16)
                if m == 'movaps' and n.op == 'ld' and n.a[0].op == 'g': s.__dict__.setdefault('gvec', set()).add(n.a[0].d)   # a constant __m128, not the bytes of a struct
                return put(n)
            n = s.val(i, o[1])
            if n.op == 'call' and n.x == 'f': n.x = n.sz = 16
            if n.sz != 16: raise Bail('part of a vector')
            if i.reg_name(o[1].reg) != 'xmm0': s.byv.add(i.address + i.size)   # xmm0 is in use: the copy is made inside an expression
            s.store(i, o[0], n); return k + 1
        if m in ('movss', 'movsd') and o[0].type == o[1].type == X.X86_OP_REG:   # _mm_set_ss and _mm_move_ss
            x, y = s.F.get(i.reg_name(o[0].reg)), s.F.get(i.reg_name(o[1].reg))
            if x is not None and y is not None:
                if x.op == 'fc' and x.d == 0.0 and y.sz == z and y.op != 'call': return put(N('sse', 16, [y], '_mm_set_ss' if z == 4 else '_mm_set_sd'))
                if x.sz == y.sz == 16 and z == 4: return put(N('sse', 16, [x, y], '_mm_move_ss'))
        if m in ('addss', 'subss', 'mulss', 'divss', 'minss', 'maxss') and (s.F.get(i.reg_name(o[0].reg)) or const(0, 4)).sz == 16 and s.F[i.reg_name(o[0].reg)].op != 'call':
            x = s.F[i.reg_name(o[0].reg)]; y = s.val(i, o[1]) if o[1].type == X.X86_OP_REG else s.load(i, o[1], 16)
            if y.sz == 16: return put(N('sse', 16, [x, y], '_mm_%s_ss' % m[:3]))
        if m in ('sqrtss', 'rsqrtss', 'rcpss'):
            y = s.val(i, o[1]) if o[1].type == X.X86_OP_REG else s.load(i, o[1], 16)
            if y.sz == 16: return put(N('sse', 16, [y], {'sqrtss': '_mm_sqrt_ss', 'rsqrtss': '_mm_rsqrt_ss', 'rcpss': '_mm_rcp_ss'}[m]))
        if m in ('movss', 'movsd', 'movaps', 'movapd'):
            n = src(1, z)
            if n.op == 'call' and n.x == 'f': n.x = n.sz = z; n.d = 'f'
            if o[0].type == X.X86_OP_MEM: s.store(i, o[0], n, True); return k + 1
            if o[1].type == X.X86_OP_REG and n.op != 'call': n = N(n.op, n.sz, n.a, n.d)
            return put(n)
        if m in ('xorps', 'xorpd') and o[1].type == X.X86_OP_REG and o[0].reg == o[1].reg: return put(N('fc', 4 if m == 'xorps' else 8, d=0.0))
        if m in ('addss','subss','mulss','divss','addsd','subsd','mulsd','divsd'):
            x = s.val(i, o[0])
            if x.op == 'call' and x.x == 'f': x.x = x.sz = z; x.d = 'f'
            return put(N({'add':'+','sub':'-','mul':'*','div':'/'}[m[:3]], z, [x, src(1, z)], 'f'))
        if m in ('cvtsi2ss', 'cvtsi2sd'): return put(N('i2f', z, [s.val(i, o[1])]))
        if m in ('cvttss2si', 'cvttsd2si'): d = i.reg_name(o[0].reg); s.setreg(d, N('f2i', o[0].size, [src(1, 4 if 'ss2' in m else 8)])); s.fresh[REG[d][0]] = len(s.items); return k + 1
        if m == 'cvtss2sd': return put(N('f2f', 8, [src(1, 4)]))
        if m == 'cvtsd2ss': return put(N('f2f', 4, [src(1, 8)]))
        if m == 'xorps' and o[1].type == X.X86_OP_MEM and o[0].type == X.X86_OP_REG and (s.F.get(i.reg_name(o[0].reg)) or const(0, 4)).sz < 16: return put(N('neg', 4, [s.val(i, o[0])], 'f'))
        if m in SSE and not (m == 'xorps' and o[1].type == X.X86_OP_REG and o[0].reg == o[1].reg):
            x = s.val(i, o[0]); y = s.val(i, o[1]) if o[1].type == X.X86_OP_REG else s.load(i, o[1], 16)
            for q in (x, y):
                if q.op == 'call' and q.x == 'f': q.x = q.sz = 16
            if x.sz == y.sz == 16: return put(N('sse', 16, [x, y], SSE[m]))
        if m in ('sqrtps', 'rsqrtps', 'rcpps'):
            y = s.val(i, o[1]) if o[1].type == X.X86_OP_REG else s.load(i, o[1], 16)
            if y.op == 'call' and y.x == 'f': y.x = y.sz = 16
            if y.sz == 16: return put(N('sse', 16, [y], {'sqrtps': '_mm_sqrt_ps', 'rsqrtps': '_mm_rsqrt_ps', 'rcpps': '_mm_rcp_ps'}[m]))
        if m[:3] == 'cmp' and m[-2:] == 'ps' and len(o) == 2:
            x = s.val(i, o[0]); y = s.val(i, o[1]) if o[1].type == X.X86_OP_REG else s.load(i, o[1], 16)
            for q in (x, y):
                if q.op == 'call' and q.x == 'f': q.x = q.sz = 16
            if x.sz == y.sz == 16: return put(N('sse', 16, [x, y], '_mm_cmp%s_ps' % m[3:-2]))
        if m == 'movmskps' and o[1].type == X.X86_OP_REG:
            y = s.val(i, o[1])
            if y.op == 'call' and y.x == 'f': y.x = y.sz = 16
            if y.sz == 16: s.setreg(i.reg_name(o[0].reg), N('sse', 4, [y], '_mm_movemask_ps')); s.fresh[REG[i.reg_name(o[0].reg)][0]] = len(s.items); return k + 1
        if m == 'shufps' and o[1].type == X.X86_OP_REG and o[0].reg == o[1].reg and o[2].imm == 0 and s.val(i, o[0]).sz == 4 and s.val(i, o[0]).op != 'call': return put(N('sse', 16, [s.val(i, o[0])], '_mm_set1_ps'))
        if m == 'shufps':
            x = s.val(i, o[0]); y = s.val(i, o[1]) if o[1].type == X.X86_OP_REG else s.load(i, o[1], 16)
            for q in (x, y):
                if q.op == 'call' and q.x == 'f': q.x = q.sz = 16
            if x.sz == y.sz == 16: return put(N('sse', 16, [x, y, const(o[2].imm, 4)], '_mm_shuffle_ps'))
        raise Bail(m)
    def beside(s, I, k):
        """`p[i] + f(q[i])`: after the left side is put away the arguments are worked out in rcx and rdx, for rax still counts as taken; after a statement they would be in rax"""
        calc = ptr = False
        for x in I[k+1:k+45]:
            if x.mnemonic == 'call':
                if calc: s.till = x.address   # an int may come straight into its register here
                return calc
            if x.mnemonic[0] == 'j' or not x.operands: return False
            o = x.operands[0]
            if o.type == X.X86_OP_REG and x.mnemonic in ('mov', 'movzx', 'movsx', 'movsxd') and REG.get(x.reg_name(o.reg), ('',))[0] == 'rax' and x.operands[1].type == X.X86_OP_MEM and x.operands[1].mem.base and x.reg_name(x.operands[1].mem.base) == 'rcx' and not x.operands[1].mem.index and ptr: return True   # the pointer went through rcx: rax was taken
            ptr = x.mnemonic == 'mov' and x.op_str.startswith('rcx, qword ptr [rsp + 0x') and '*' not in x.op_str
            if o.type == X.X86_OP_REG and x.mnemonic != 'cmp' and REG.get(x.reg_name(o.reg), ('',))[0] == 'rax': return False
            if x.mnemonic in ('movzx', 'movsx') and x.operands[1].type == X.X86_OP_MEM and x.operands[1].mem.base and x.reg_name(x.operands[1].mem.base) not in ('rsp', 'rip') and not x.operands[1].mem.index and REG[x.reg_name(x.operands[1].mem.base)][0] == REG[x.reg_name(o.reg)][0]: calc = True   # `f() + g(p->b)`
            if x.mnemonic in ('movsxd', 'sub', 'add', 'imul') and o.type == X.X86_OP_REG and REG.get(x.reg_name(o.reg), ('',))[0] in ('rcx', 'rdx'): calc = True
        return False
    def busy(s, I, k, i):
        """a copy whose place goes through rcx though the source isn't in rax: rax is in use, so the copy is made inside an expression"""
        J = I[max(0, k - 5):k]; T = [x.op_str for x in J if x.mnemonic == 'mov']
        if 'rdi, rcx' in T and 'rsi, rax' not in T: s.byv.add(i.address + i.size)
    def table(s, I, k):
        """jmp rax through a table of offsets from the image's base: mov eax,[rcx+rax*4+T]; add rax,rcx"""
        i = I[k]; j = k - 1; T = B = None; lo = max(0, k - 8)
        for q in range(k - 1, lo - 1, -1):
            x = I[q]
            if x.mnemonic == 'mov' and x.operands[1].type == X.X86_OP_MEM and x.operands[1].mem.scale == 4 and T is None: T = x.operands[1].mem.disp
            if x.mnemonic == 'movzx' and x.operands[1].type == X.X86_OP_MEM and x.operands[1].mem.index: B = x.operands[1].mem.disp
            if x.mnemonic in ('movsxd', 'mov') and x.operands[1].type == X.X86_OP_MEM and x.reg_name(x.operands[1].mem.base) == 'rsp': sl = x.operands[1].mem.disp; uns = x.mnemonic == 'mov'; break
        else: raise Bail('indirect jump')
        if T is None: raise Bail('indirect jump')
        s.emit('T', i.address + i.size, None, None, (sl, T, B, uns)); s.R = {}; return k + 1
    def call(s, I, k):
        i = I[k]; o = i.operands[0]; end = i.address + i.size; f = None
        if o.type == X.X86_OP_IMM:
            t = s.img.thunk(o.imm); r = s.P.assert_of(t)
            if r:
                if r[2]:
                    c = s.R.get('rcx'); r = tuple(r) + (s.P.reporter(t), c.a[2:] if c is not None and c.op == 'call' else [], s.P.handed(t) or ('lambda', t))
                    if len(r[5]) > 1 and not r[2].startswith('"'):
                        nm = s.P.names(t, len(r[5]))
                        if nm and nm[0] == r[2]: r = r[:2] + ('\0'.join(nm),) + r[3:]   # what the check hands on besides its text
                s.pend = None; s.emit('A', end, None, None, r); s.R = {'rax': N('as', 1)}; return k + 1
            lb = s.P.lib.get(t, '')
            if lb == '_CxxThrowException' and s.P.throws:
                x, y = s.reg('rcx'), s.reg('rdx'); s.flush(I[k-1].address)
                if x.op != 'ao' or x.a[0].op != 'sl' or y.op != 'ao' or y.a[0].op != 'g': raise Bail('throw of something else')
                s.emit('S', end, N('throw', 0, [x], y.a[0].d)); s.R = {}; s.F = {}; s.out = {}; return k + 1
            if lb == '_Init_thread_footer': s.flush(I[k-1].address); s.emit('H', end); s.R = {}; s.F = {}; return k + 1
            if lb == 'atexit':
                x = s.reg('rcx'); s.flush(I[k-1].address); d = None
                if x.op == 'ao' and x.a[0].op == 'g':
                    z0, z1 = s.P.code(s.img.thunk(x.a[0].d))
                    for z in MD.disasm(s.img.read(z0, z1 - z0), z0):
                        if z.mnemonic == 'call' and z.operands[0].type == X.X86_OP_IMM: d = s.img.thunk(z.operands[0].imm)
                if d is None: raise Bail('atexit of something')
                s.emit('S', end, N('atexit', 0, [N('fn', 8, d=s.img.thunk(x.a[0].d))], d)); s.R = {}; return k + 1
            ps, vararg = s.proto_of(t); f = N('fn', 8, d=t)
        elif o.type == X.X86_OP_MEM and i.reg_name(o.mem.base) == 'rip': q = i.address + i.size + o.mem.disp; f = N('imp', 8, d=q) if s.P.img.imports().get(q) else N('ld', 8, [N('g', 8, d=q)]); ps = None; vararg = False
        else: f = s.val(i, o); ps = None; vararg = False
        a = []
        def live(r, x): n = s.R.get(r); q = s.F.get(x) if not (f.op == 'imp' and s.F.get(x) is s.pend) else None; fr = n is not None and (not n.u or n.op == 'call' and s.argcall.get(r) is n); ff = q is not None and not q.u and not (q.op == 'call' and q is not s.pend); return q if ff and not fr else n if fr else None
        if ps is not None and not vararg:
            for q, (sz, fl) in enumerate(ps):
                if q < 4:
                    n = s.F.get('xmm%d' % q) if fl else s.R.get(ARG[q])
                    if n is None: raise Bail('argument %d missing for %X' % (q + 1, t))
                    if not fl: n = s.reg({8: ARG[q], 4: ARG[q] if (getattr(s, 'wide', None) or {}).get(ARG[q]) and n.sz == 8 else {'rcx':'ecx','rdx':'edx','r8':'r8d','r9':'r9d'}[ARG[q]], 2: {'rcx':'cx','rdx':'dx','r8':'r8w','r9':'r9w'}[ARG[q]], 1: {'rcx':'cl','rdx':'dl','r8':'r8b','r9':'r9b'}[ARG[q]]}[sz])
                    w = s.R.get(ARG[q]) if not fl else None
                    if w is not None and w.op == 'zx' and w.x == 'dr' and n.op == 'ld' and sz < 4: n.x = 'dr1'
                    a.append(s.use(n))
                else:
                    n = s.out.get(8*q)
                    if n is None: raise Bail('stack argument %d missing for %X' % (q + 1, t))
                    a.append(n)   # the caller's own store says how large it is
            for r_ in ARG[len(ps):] if len(ps) < 4 else ():   # one more than known: a constant nobody else takes
                n = s.R.get(r_)
                if n is None or n.u or n.op != 'c': break
                a.append(s.use(n))
            q = max(len(ps), 4)
            while len(ps) >= 4 and 8*q in s.out: a.append(s.out[8*q]); q += 1
        else:
            for q in range(4):
                n = live(ARG[q], 'xmm%d' % q)
                if n is None: break
                w = (getattr(s, 'direct', None) or {}).get(ARG[q])   # loaded straight into the register: the parameter is that small
                if w is not None and n.op == 'zx' and n.sz == 4 and n.a[0] is w: n.u = True; n = w
                a.append(s.use(n))
            if len(a) == 4:
                q = 4
                while 8*q in s.out: a.append(s.out[8*q]); q += 1
        if s.pend is not None and not s.pend.u: s.flush(s.at if s.at else i.address)
        if f.op == 'fn' and any(z.sz == 16 and z.op in ('ld', 'call') for z in a): s.__dict__.setdefault('vect', set()).add(f.d)   # in xmm0 to xmm3 themselves: __vectorcall
        n = N('call', 8, [f] + a, vararg); s.pendend = end; s.pend = n; s.R = {'rax': n}; s.F = {'xmm0': n}; s.out = {}; s.argcall = {}; s.fresh['rax'] = s.fresh['xmm0'] = len(s.items); s.cmp = None; return k + 1
    argcall = {}
