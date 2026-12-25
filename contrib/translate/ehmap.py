"""What the exception tables (__CxxFrameHandler4) say about a function's objects: which destructor runs on what, and from where on."""
import struct
import capstone
from capstone import x86 as X
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64); MD.detail = True


def funclet(img, f):
    """an unwind funclet: (destructor, 'frame', offset, 0), or (destructor, 'pointer', offset of the pointer, added), None when it does something else"""
    R = {}; out = []
    try: b = img.read(f, 160)
    except ValueError: return None
    for i in MD.disasm(b, f):
        m, o = i.mnemonic, i.operands
        if m == 'ret': break
        if m == 'call':
            if o[0].type != X.X86_OP_IMM: return None
            out.append((img.thunk(o[0].imm), R.get('rcx'))); R = {}
        elif m in ('lea', 'mov') and o[1].type == X.X86_OP_MEM and i.reg_name(o[1].mem.base) == 'rbp' and not o[1].mem.index and o[0].type == X.X86_OP_REG:
            R[i.reg_name(o[0].reg)] = ('frame' if m == 'lea' else 'pointer', o[1].mem.disp, 0)
        elif m == 'add' and o[0].type == X.X86_OP_REG and o[1].type == X.X86_OP_IMM and i.reg_name(o[0].reg) in R:
            k, d, a = R[i.reg_name(o[0].reg)]; R[i.reg_name(o[0].reg)] = (k, d, a + o[1].imm)
        elif m == 'mov' and o[0].type == o[1].type == X.X86_OP_REG and i.reg_name(o[0].reg) != 'rbp' and i.reg_name(o[1].reg) in R: R[i.reg_name(o[0].reg)] = R[i.reg_name(o[1].reg)]
        elif m in ('push', 'pop', 'sub') or m == 'mov' and i.op_str in ('rbp, rdx', 'qword ptr [rsp + 0x10], rdx') or m == 'add' and i.op_str.startswith('rsp'): pass
        else: return None
    return (out[0][0],) + out[0][1] if len(out) == 1 and out[0][1] else None


def read(img, rva):
    """(actions, ip2state, has a try block): actions[state] = (state it leaves for, destructor, kind, offset, added) or (state, None); None without such tables"""
    h = img.handler(rva)
    if not h: return None
    U = img._fh4_unsigned
    try:
        fi = struct.unpack('<I', img.read(h[1], 4))[0]; b = img.read(fi, 64); hdr, p = b[0], 1
        if hdr & 4: _, p = U(b, p)
        un = tr = None
        if hdr & 8: un = struct.unpack_from('<i', b, p)[0]; p += 4
        if hdr & 16: tr = struct.unpack_from('<i', b, p)[0]; p += 4
        if hdr & 2: return None
        ips = struct.unpack_from('<i', b, p)[0]; p += 4
        A = []
        if un:
            m = img.read(un, 4096); n, q = U(m, 0); at = {}
            for k in range(n):
                s = q; at[s] = k; x, q = U(m, q); kind = x & 3; to = at.get(s - (x >> 2), -1) if x >> 2 else -1; e = None
                if kind in (1, 2): d = struct.unpack_from('<i', m, q)[0]; q += 4; o, q = U(m, q); e = (img.thunk(d), 'frame' if kind == 1 else 'pointer', o, 0)
                elif kind == 3: f = struct.unpack_from('<i', m, q)[0]; q += 4; e = funclet(img, f)
                A.append((to,) + (e or (None,)))
        m = img.read(ips, 4096); n, q = U(m, 0); ip = rva; S = []
        for _ in range(n): d, q = U(m, q); st, q = U(m, q); ip += d; S.append((ip, st - 1))
        return A, S, bool(tr)
    except (ValueError, struct.error, IndexError): return None
