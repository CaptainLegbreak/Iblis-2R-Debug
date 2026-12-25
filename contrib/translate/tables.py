"""Reflection tables: a function that sets up `static TypeField s_aFields[]` (one entry a member: name, kind, offset, type) and the type
object made from it. /Od writes such a table member by member, so it can be read back; what is constant from the start is in .data."""
import re, struct
from front import Bail
from flow import walk, slot_of
ESC = {'\\': '\\\\', '"': '\\"', '\n': '\\n', '\r': '\\r', '\t': '\\t'}


def text(rd, info):
    it = [x for x in rd.items]; B = rd.P.BASE; img = rd.P.img
    ret = None; esc = lambda z: ''.join(ESC.get(ch, ch) for ch in z)
    if it and it[-1].k == 'R': ret = it.pop().n
    front = None
    if len(it) > 6 and [x.k for x in it[:6]] == ['C', 'C', 'S', 'A', 'C', 'B']:
        # the check that the base type is described already
        f, line, msg, ex, rp = (tuple(it[3].d) + (None,))[:5]; m = re.fullmatch(r'BC_ASSERT: \("(\w*)"\)\[0\] == \'\\0\' \|\| TypeDesc::GetTypeDesc\("\1"\)', ex)
        if not m or rp is None or it[1].n.op != 'cmp' or it[1].n.a[0].op != 'call' or it[1].n.a[0].a[0].op != 'fn': raise Bail('table: another check in front')
        front = (f, line, msg, ex[11:], rp, m[1], it[1].n.a[0].a[0].d); it = it[6:]
    if not it or it[0].k != 'G': raise Bail('table: something in front')
    h = next(k for k, x in enumerate(it) if x.k == 'H'); body, rest = it[1:h], it[h+1:]
    if len(rest) < 3 or rest[0].k != 'G' or rest[-1].k != 'H': raise Bail('table: another end')
    c = rest[1:-1]; at = c.pop() if c[-1].n is not None and c[-1].n.op == 'atexit' else None
    if len(c) != 1 or c[0].n is None or c[0].n.op != 'do' or c[0].n.a[0].op != 'call' or c[0].n.a[0].a[0].op != 'fn': raise Bail('table: another end')
    call = c[0].n.a[0]; a = call.a[1:]
    if len(a) not in (2, 4) or a[-1].op != 'ao' or a[-1].a[0].op != 'g' or a[0].op != 'ao' or a[0].a[0].op != 'g': raise Bail('table: another constructor')
    if ret is not None and repr(ret) != repr(a[0]): raise Bail('table: another result')
    base = a[-1].a[0].d; V = {}; order = []; trick = False; k = 0; owed = set(); end = base
    while k < len(body):
        x = body[k]
        if x.k == 'C' and x.n.op == 'cmp' and x.n.a[0].op == x.n.a[1].op == 'c' and k + 2 < len(body) and body[k+1].n.op == 'zero' and body[k+2].n.op == 'do': trick = True; k += 3; continue
        if x.k != 'S': raise Bail('table: item ' + x.k)
        n = x.n
        if n.op == '=' and n.a[0].op == 'ld' and n.a[0].a[0].op == 'g': d = n.a[0].a[0].d; V[d] = (n.a[1], n.a[0].sz); end = max(end, d + n.a[0].sz)
        elif n.op == 'zero' and n.a[0].op == 'ao' and n.a[0].a[0].op == 'g' and n.a[2].op == 'c': d = n.a[0].a[0].d; V[d] = (None, n.a[2].d); end = max(end, d + n.a[2].d)
        else: raise Bail('table: another step')
        if trick: owed.add(d); trick = False
        k += 1
    if (end - base) % 48: raise Bail('table: another size')
    F = ((0, 8, 'p'), (8, 4, 'i'), (16, 8, 'q'), (24, 8, 't'), (32, 4, 'i'), (36, 4, 'i'), (40, 8, 'l')); rows = []; types = set()

    def value(d, sz, kind, i):
        if d in V:
            v, z = V[d]
            if v is None: return None
            if z != sz: raise Bail('table: another member')
            if v.op == 'c': n = v.d - (1 << 8*sz) if v.d >> (8*sz - 1) else v.d; return 'nullptr' if kind in 'pt' and n == 0 else str(n)
            if v.op == 'ao' and v.a[0].op == 'g':
                w = info['what'](v.a[0].d + B)
                if w[0] == 'str': return '"%s"' % ''.join(ESC.get(ch, ch) for ch in w[1])
            if v.op == 'call' and v.a[0].op == 'fn' and len(v.a) == 2 and v.a[1].op == 'ao' and v.a[1].a[0].op == 'g':
                w = info['what'](v.a[1].a[0].d + B)
                if w[0] == 'str': types.add(v.a[0].d); return 'GET("%s")' % ''.join(ESC.get(ch, ch) for ch in w[1])
            raise Bail('table: a value')
        n = int.from_bytes(img.read(d, sz), 'little')
        if kind == 'p' and n:
            w = info['what'](n)
            if w[0] != 'str': raise Bail('table: a name')
            return '"%s"' % ''.join(ESC.get(ch, ch) for ch in w[1])
        if kind == 't' and n: raise Bail('table: a type')
        n = n - (1 << 8*sz) if n >> (8*sz - 1) else n; return 'nullptr' if kind in 'pt' and n == 0 else str(n)
    for i in range((end - base) // 48):
        r = []
        for o, sz, kind in F:
            v = value(base + 48*i + o, sz, kind, i)
            if v is None: break
            if base + 48*i + o in owed: v = 'TYPE_OF(%s' % v[4:] if v.startswith('GET(') else 'TYPE_NONE(%s)' % v
            r.append(v)
        rows.append('        { %s },' % ', '.join(r))
    if len(types) > 1: raise Bail('table: two sources of types')
    T = ['// Written from the Debug code by contrib/translate; the names of the table and its members are placeholders.']
    pc = info['proto'](call.a[0].d); cls = pc[0].split('::')[-1]; self = info['self'][0]; nm = info['what'](a[1].a[0].d + B) if len(a) == 4 and a[1].op == 'ao' and a[1].a[0].op == 'g' else ('', '')
    if len(a) == 4 and nm[0] != 'str': raise Bail('table: the name of the type')
    z = a[2] if len(a) == 4 else None; second = '0'
    if z is None: pass
    elif z.op == 'c': second = str(z.d)
    else: raise Bail('table: the second argument')
    if front: types.add(front[6])
    if len(types) > 1: raise Bail('table: two sources of types')
    if types:
        t = types.pop(); g = info['proto'](t); gn = g[0]; q = gn.split('::')
        T += (['namespace %s { ' % q[0]] if len(q) > 1 else []) + ['void* %s(%s);   // 0x%016X' % (q[-1], (g[2] or ['const char*'])[0], t + B)] + (['}'] if len(q) > 1 else []); arg = '(void*)' if (g[2] or [''])[0] == 'void*' else ''
    T += ['', '// A member of a described struct.', 'struct TypeField', '{', '    const char* szName;             // 0x00', '    int nType;                      // 0x08', '    unsigned long long nOffset;     // 0x10',
          '    void* pType;                    // 0x18', '    int nKind;                      // 0x20', '    int nIndex;                     // 0x24', '    long long nExtra;               // 0x28', '};',
          'struct %s' % cls, '{', '    %s(%s);   // 0x%016X' % (cls, ', '.join((pc[2] or ['void*'] * 4)[1:len(a)]), call.a[0].d + B)]
    if at is not None: T.append('    ~%s();   // 0x%016X' % (cls, at.n.d + B))
    T += ['    void* _unk0x00[1];', '};']
    if types is not None and any('GET(' in r for r in rows): T.append('#define GET(text) %s(%stext)' % (gn, arg))
    if any('TYPE_OF(' in r for r in rows): T.append('// the table\'s macro checks the member\'s type in a lambda that never runs\n#define TYPE_OF(text) ((false ? [] {}() : (void)0), %s(%stext))' % (gn, arg))
    if any('TYPE_NONE(' in r for r in rows): T.append('#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)')
    P = (pc[2] or ['void*'] * 4)[1:len(a)]
    if front:
        T.insert(1, '#include "D2Assert.h"'); pr = info['proto'](front[4]); r = pr[0]
        if r != 'D2_ReportAssertMessage': T.append('bool %s(D2AssertSite*, const char*%s);   // 0x%016X' % (r, '' if len(pr[2] or []) == 2 and not pr[3] and not pr[4] else ', ...', front[4] + B))
        T += ['#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \\', '    ((void)((expr) || ([](...) -> bool { \\', '        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \\', '        return %s(&site, message); }() && (__debugbreak(), 0))))' % r]
    T += ['', '// 0x%016X' % (rd.rva + B), '%s %s()' % ('void*' if ret is not None else 'void', self), '{'] + (['#line %d "%s"' % (front[1], esc(front[0])), '    D2_ASSERT_TEXT_MESSAGE(("%s")[0] == \'\\0\' || %s(%s"%s"), "%s", %s);' % (front[5], gn, arg, front[5], esc(front[3]), front[2])] if front else []) + ['    static TypeField s_aFields[] = {'] + rows + ['    };',
          '    static %s s_tType(%s%s);' % (cls, '(%s)' % P[0] if P[0].endswith('*') else '', 's_aFields') if len(a) == 2 else '    static %s s_tType(%s"%s", %s%s, %ss_aFields);' % (cls, '(%s)' % P[0] if 'char' not in P[0] else '', ''.join(ESC.get(ch, ch) for ch in nm[1]), '(%s)' % P[1] if P[1].endswith('*') and second != '0' else '', second, '(%s)' % P[2] if P[2].endswith('*') else '')] + (['    return &s_tType;'] if ret is not None else []) + ['}', '']
    return '\n'.join(T)
