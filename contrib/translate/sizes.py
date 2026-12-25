"""How large the objects are that functions are handed: read from the verified sources and kept in sizes.json.

A local whose address is only passed on shows no size in its own function, only the room it stands in. Another function that hands the same callee an object of the same kind,
and matched, had it right (or within its padding), so the sizes most of them used are the best guess. `python contrib/translate/sizes.py` reads queue/matched and writes the table:
callee -> argument -> {size: how many sources}."""
import collections, json, os, re, sys

HERE = os.path.dirname(os.path.abspath(__file__))
BASIC = {'bool': 1, 'char': 1, 'signed char': 1, 'unsigned char': 1, 'E8': 1, 'short': 2, 'unsigned short': 2, 'wchar_t': 2, 'E16': 2, 'int': 4, 'unsigned int': 4, 'unsigned': 4, 'long': 4, 'unsigned long': 4, 'float': 4,
         'long long': 8, 'unsigned long long': 8, 'double': 8, '__int64': 8, 'unsigned __int64': 8, 'size_t': 8, '__m128': 16, 'DWORD': 4}
STRUCT = re.compile(r'^(?:struct|class)(?: __declspec\([^)]*\))? (\w+)(?: : (?:public )?(\w+))?\s*\{(.*?)^\};', re.S | re.M)
MEMBER = re.compile(r'^\s+(?:const )?((?:unsigned |signed )?(?:long long|[A-Za-z_]\w*)(?:\s*\*+)?|[\w:]+\s*\*+)\s*(\w+)((?:\[\w+\])*);')
CALLEE = re.compile(r'(~?\w+)\([^;\n]*\)[^;\n]*;\s*// 0x([0-9A-Fa-f]{16})')
LOCAL = re.compile(r'^\s+(?:const )?((?:unsigned |signed )?(?:long long|[A-Za-z_]\w*)(?:\s*\*+)?)\s+(\w+)((?:\[\w+\])*)(?: = [^;]*)?;', re.M)


def number(t):
    try: return int(t, 0)
    except ValueError: return None


def structs(text):
    out = {}
    def size(t):
        t = t.strip()
        if t.endswith('*'): return 8, 8
        if t in BASIC: return BASIC[t], BASIC[t]
        return out.get(t)
    for name, base, body in STRUCT.findall(text):
        at = 0; al = 1; ok = 'union' not in body and '#' not in body
        if base:
            b = size(base)
            if not b: ok = False
            else: at, al = b
        virt = re.search(r'\bvirtual\b', body)
        if virt and not base: at = 8; al = 8
        for l in body.split('\n'):
            x = l.split('//')[0].rstrip()
            if not x.strip() or x.strip() in '{}' or '(' in x or 'static ' in x or 'typedef' in x or 'friend' in x: continue
            m = MEMBER.match(x)
            z = m and size(m[1])
            if not z: ok = False; break
            n = 1
            for d in re.findall(r'\[(\w+)\]', m[3]):
                d = number(d)
                if d is None: ok = False; d = 1
                n *= d
            at = -(-at // z[1]) * z[1] + z[0] * n; al = max(al, z[1])
        if ok: out[name] = (max(-(-at // al) * al, 1), al)
    return out


def uses(text, own):
    """(callee, argument, size) for every local whose address goes to a function"""
    k = text.find('// 0x%s\n' % own)
    if k < 0: return
    head, body = text[:k], text[k:]; st = structs(head); names = {}
    for n, a in CALLEE.findall(head): names[n] = None if n in names and names[n] != a.upper() else a.upper()
    loc = {}
    for t, n, d in LOCAL.findall(body):
        z = st.get(t.strip()) or ((8, 8) if t.strip().endswith('*') else (BASIC.get(t.strip()), 0))
        if t.strip() in ('return', 'goto', 'delete', 'case', 'else') or not z[0]: continue
        c = 1
        for q in re.findall(r'\[(\w+)\]', d): c *= number(q) or 0
        if c: loc[n] = None if n in loc and loc[n] != z[0] * c else z[0] * c
    for m in re.finditer(r'&(\w+)\b(?!\s*(?:\.|->|\[))', body):
        z = loc.get(m[1])
        if not z: continue
        p = m.start() - 1; depth = 0; arg = 0
        while p > 0:
            c = body[p]
            if c == ')': depth += 1
            elif c == '(':
                if depth: depth -= 1
                else:
                    f = re.search(r'(~?\w+)$', body[max(0, p - 80):p])
                    if f and f[1] not in ('if', 'while', 'switch', 'return', 'sizeof', 'for'):
                        if names.get(f[1]): yield names[f[1]], arg, z
                        break
                    if not f and body[p-1] in '=;{}&|': break
                    if arg: break   # a comma expression or a condition
            elif c == ',' and not depth: arg += 1
            elif c in ';{}' and not depth: break
            p -= 1


def build(root):
    T = collections.defaultdict(lambda: collections.defaultdict(collections.Counter)); d = os.path.join(root, 'queue', 'matched')
    for v in os.listdir(d):
        p = os.path.join(d, v, 'candidate.cpp')
        try: text = open(p, encoding='utf-8', errors='replace').read()
        except OSError: continue
        for f, a, z in uses(text, v.upper().zfill(16)): T[f][a][z] += 1
    return {f[-9:]: {str(a): {str(z): n for z, n in c.most_common(4)} for a, c in x.items()} for f, x in sorted(T.items())}


if __name__ == '__main__':
    T = build(os.path.dirname(os.path.dirname(HERE))); json.dump(T, open(os.path.join(HERE, 'sizes.json'), 'w'), separators=(',', ':'), sort_keys=True)
    print(len(T), 'callees')
