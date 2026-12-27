"""One function's machine code to C++: ties the reader, the structure and the writer to this repository's tables."""
import os, sys, re, json, csv, collections, struct
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT_ = os.path.dirname(os.path.dirname(HERE)); sys.path[:0] = [HERE, os.path.join(ROOT_, 'tools')]
_argv, sys.argv = sys.argv, sys.argv[:1]
from common import *; import brief, match
sys.argv = _argv
from front import *; from flow import Flow; from back import Writer, isp, SIZE
img = Image(settings()['image'])
FS = {int(v, 16) - BASE: f['size'] for v, f in functions().items()}
COPY = {int(x, 16) - BASE for v in copies().values() for x in v}
_AS = {}
def site(t):
    if t not in _AS: _AS[t] = brief.assert_site(img, t + BASE)
    return _AS[t]
REGI = json.load(open('build/registry.json')); RF = REGI['functions']; RD = REGI.get('data', {})
NM = {int(r['address'], 16): r for r in csv.DictReader(open('names.csv'))}
SKIPW = set('void const unsigned signed char short int long float double bool __int64 wchar_t struct'.split())
def splitargs(t):
    o = []; d = 0; c = ''
    for ch in t:
        if ch in '(<': d += 1
        if ch in ')>': d -= 1
        if ch == ',' and d == 0: o.append(c); c = ''
        else: c += ch
    return [x.strip() for x in o + [c] if x.strip() and x.strip() != 'void']
ENUMS = {}
def parse_proto(p, sizes=None):
    if p and p[0] == '(': p = 'void ' + p   # a constructor
    m = re.fullmatch(r'([\w\s\*&:]+?)\s*\((.*)\)', p or '', re.S)
    if not m: return None
    r, a = m[1].strip(), splitargs(m[2])
    if any(re.search(r'[<>:\[]', x) or '(' in x and not re.fullmatch(r'[\w\s\*]+\(\*\)\([\w\s\*,]*\)', x) for x in [r] + a): return 'complex'
    r = r.replace(' *', '*')
    c = lambda x: x.replace('const ', '').replace(' const', '').strip()
    bad = [q for q, x in enumerate(a) if not isp(x) and not x.endswith('&') and x != '...' and c(x) not in SIZE]
    if not isp(r) and not r.endswith('&') and r != 'void' and c(r) not in SIZE: return 'complex'
    for q in bad:
        if not sizes or q >= len(sizes) or sizes[q][0] == 8 or sizes[q][1] or not re.fullmatch(r'\w+', a[q]): return 'complex'
        ENUMS[a[q]] = sizes[q][0]
    return r, a
class Prog(Program):
    pass
Prog.open = lambda s, t: not (lambda e: e and parse_proto(e.get('proto')) not in (None, 'complex'))(RF.get('0x%016X' % (t + BASE)))
P = Prog(img, FS, site, brief.table_start, None, BASE)
def ctype(z, f): return ('float' if z == 4 else 'double') if f else {8: 'void*', 4: 'int', 2: 'unsigned short', 1: 'unsigned char'}[z]
KEYWORD = set('while for if else do switch case default break continue return goto new delete this throw try catch class struct union enum typedef static extern const void int char short long float double bool true false signed unsigned template operator'.split())
def fname(t):
    n = fname_(t); return n if n.split('::')[-1] not in KEYWORD else 'sub_%016X' % (t + BASE)
def fname_(t):
    k = '0x%016X' % (t + BASE); e = RF.get(k); n = NM.get(t + BASE)
    if e and e.get('name') and ('definition' in str(e.get('source')) or not e['name'].startswith('sub_')): return e['name']   # the verified tree's name first
    if n and n['source'] != 'placeholder': return n['name']
    return e['name'] if e and e.get('name') else 'sub_%016X' % (t + BASE)
COMPLEX = set(); MANY = set()
_EH = {}
def eh(rva):
    """does the function have C++ exception tables? Without a try block or an object it is a noexcept function that calls something that may throw"""
    if rva not in _EH:
        h = img.handler(rva); n = LIB.get(h[0], '') if h else ''; _EH[rva] = 'CxxFrameHandler' in n or 'EH4' in n
    return _EH[rva]
def proto(t):
    c = libname(t)
    if c: return c, CRT[c][0], list(CRT[c][1]), False, False
    k = '0x%016X' % (t + BASE); e = RF.get(k); sg, va = P.signature(t); r = None
    if e:
        pt = (e.get('proto') or '').replace('[[noreturn]]', '').replace('[[noreturn]', '').strip() or None
        m_ = re.match(r'[\w:]+\((.*?)\) ?: ?\w', e.get('text') or '') if pt and 'definition' in str(e.get('source')) else None
        if m_ and '(' not in m_[1]: pt = '(%s)' % ','.join(re.sub(r'(?<=[\w*&]) ?\b[A-Za-z_]\w*$', '', z.strip()).strip() if ' ' in z.strip() else z.strip() for z in splitargs(m_[1]))   # a constructor: what follows the colon is no parameter
        if pt and '&*' in pt and e.get('text'):   # a reference to an array: its size is in the text
            w = splitargs(e['text'][e['text'].index('(') + 1:e['text'].rindex(')')]); q = splitargs(pt[pt.index('(') + 1:pt.rindex(')')])
            if len(w) == len(q):
                r = parse_proto(re.sub(r'\w+&\*', 'void*', pt), sg)
                if r and r != 'complex':
                    for z, x in enumerate(q):
                        m_ = re.fullmatch(r'([\w ]+?)\s*\(&\w*\)\[(\w+)\]', w[z])
                        if x.endswith('&*') and m_: r[1][z] = '%s(&)[%s]' % (m_[1], m_[2])
                        elif x.endswith('&*'): r = 'complex'; break
            else: r = 'complex'
        else: r = parse_proto(pt, sg)
    n = fname(t)
    if (t + BASE in LIB) and re.search(r'[?$<~ ]|operator', n):   # a member of the C++ library: a plain name
        m_ = re.match(r'\?\??\$?([A-Za-z_]\w+)@', LIB[t + BASE]); n = '%s_%09X' % (m_[1] if m_ else 'Library', t + BASE)
        if r == 'complex': r = None
    if r == 'complex':
        if sg is None and not va and not ('::' in n or '~' in n or 'operator' in n): COMPLEX.add(t); return n, None, None, False, False   # a class handed back: the caller's arguments say the rest
        if sg is not None and not va and '::' in n and '~' not in n and 'operator' not in n and '<' not in n:   # a member that hands back a class: `this`, then where it goes
            pt_ = (e.get('proto') or ''); w_ = splitargs(pt_[pt_.index('(') + 1:pt_.rindex(')')]) if '(' in pt_ else None
            if w_ is not None and len([z for z in w_ if z.strip() not in ('', 'void')]) == len(sg) - 2: COMPLEX.add(t); return '@' + n, 'void*', [ctype(*x) for x in sg], False, False
        if sg and not va and sg[0] == (8, False) and '::' in n and '<' not in n and '~' not in n and 'operator' not in n: COMPLEX.add(t); return '@' + n, None if n.split('::')[-1] != n.split('::')[-2] else 'void*', [ctype(*x) for x in sg], False, False
        if sg is None or va or '::' in n or '~' in n or 'operator' in n: raise Bail('complex prototype ' + str(e.get('proto'))[:60])
        COMPLEX.add(t); r = None
    if n == 'operator new[]' and sg and len(sg) == 1: return n, 'void*', ['unsigned long long'], False, False
    if n == 'operator new[]' and sg and len(sg) == 2: return n, 'void*', ['unsigned long long', 'void*'], False, False
    if n == 'operator delete[]' and sg and len(sg) == 1: return n, 'void', ['void*'], False, False
    if '<' in n or re.search(r'operator \W?\w+\W*$', n) and not re.search(r'operator (new|delete)(\[\])?$', n): raise Bail('special name ' + n[:30])
    if ('~' in n or 'operator' in n) and not re.search(r'operator (new|delete)(\[\])?$', n):
        if va or sg is None: raise Bail('special name ' + n[:30])
        if '~' in n: r = ('void', ['void*'])
        if r and len(r[1]) == len(sg) - 1: r = (r[0], ['void*'] + r[1])
        if not r or len(r[1]) != len(sg) or '...' in r[1]: r = ('void*' if 'operator=' in n else None, [ctype(*x) for x in sg])
        return '@' + n, r[0], r[1], False, False
    if n == 'operator new' and sg: return n, 'void*', ['unsigned long long'] + [ctype(*x) for x in sg[1:]], False, False
    p = n.split('::')
    if r and sg and not va and '...' not in r[1] and len(p) > 1 and len(r[1]) == len(sg) - 1 and (r[0] or p[-1] == p[-2]): return '@' + n, r[0] or 'void*', ['void*'] + r[1], False, False
    if sg is None and not (r and r[1] and False): return n, r[0] if r else None, r[1] if r and '...' not in r[1] else None, False, False
    if r and (len(r[1]) == len(sg) or r[1] and r[1][-1] == '...'):
        a = r[1]; v = bool(a) and a[-1] == '...'; return n, r[0], a[:-1] if v else a, v, False
    if va and r and len(r[1]) == len(sg) + 1: MANY.add(t); return n, r[0], r[1][:-1], True, False
    if va: return n, r[0] if r else None, [ctype(*x) for x in sg], True, False
    return n, None, [ctype(*x) for x in sg], False, True
CRT = {'__RTDynamicCast': ('void*', ['void*', 'int', 'void*', 'void*', 'int']), '_invalid_parameter': ('void', ['const wchar_t*', 'const wchar_t*', 'const wchar_t*', 'unsigned int', 'unsigned long long']), 'frexp': ('double', ['double', 'int*']), 'log10': ('double', ['double']), 'log2': ('double', ['double']), 'log2f': ('float', ['float']),
 'wcscat': ('wchar_t*', ['wchar_t*', 'const wchar_t*']), 'wcscpy': ('wchar_t*', ['wchar_t*', 'const wchar_t*']), 'wcschr': ('wchar_t*', ['const wchar_t*', 'wchar_t']), 'wcsstr': ('wchar_t*', ['const wchar_t*', 'const wchar_t*']), 'ferror': ('int', ['void*']), 'fgetc': ('int', ['void*']),
 'ungetc': ('int', ['int', 'void*']), 'isalnum': ('int', ['int']), 'strspn': ('unsigned long long', ['const char*', 'const char*']), '_wcsicmp': ('int', ['const wchar_t*', 'const wchar_t*']), 'modf': ('double', ['double', 'double*']), 'modff': ('float', ['float', 'float*']),
 '_Mtx_init_in_situ': ('void', ['void*', 'int']), '_Mtx_unlock': ('int', ['void*']), '_Mtx_lock': ('int', ['void*']), '_beginthreadex': ('unsigned long long', ['void*', 'unsigned int', 'void*', 'void*', 'unsigned int', 'unsigned int*']), '_beginthread': ('unsigned long long', ['void*', 'unsigned int', 'void*']),
 'localeconv': ('void*', []), '_invoke_watson': ('void', ['const wchar_t*', 'const wchar_t*', 'const wchar_t*', 'unsigned int', 'unsigned long long']), '_fdtest': ('short', ['float*']), '_dtest': ('short', ['double*']), '_read': ('int', ['int', 'void*', 'unsigned int']), 'signal': ('void*', ['int', 'void*']),
 '_Query_perf_frequency': ('long long', []), '_Query_perf_counter': ('long long', []), '_Xtime_get_ticks': ('long long', []), '_Thrd_detach': ('int', ['long long']), '_Thrd_sleep': ('void', ['const void*']), '_invalid_parameter_noinfo': ('void', []), 'mbstowcs': ('unsigned long long', ['wchar_t*', 'const char*', 'unsigned long long']),
 '_Cnd_do_broadcast_at_thread_exit': ('void', []), '_setmode': ('int', ['int', 'int']), '_clearfp': ('unsigned int', []), 'qsort': ('void', ['void*', 'unsigned long long', 'unsigned long long', 'QsortCompare*']), '_errno': ('int*', []), 'fclose': ('int', ['void*']), 'strtok': ('char*', ['char*', 'const char*']), 'fwrite': ('unsigned long long', ['const void*', 'unsigned long long', 'unsigned long long', 'void*']), 'fflush': ('int', ['void*']),
 'memchr': ('void*', ['const void*', 'int', 'unsigned long long']), 'log': ('double', ['double']), 'isprint': ('int', ['int']), 'roundf': ('float', ['float']), 'strcspn': ('unsigned long long', ['const char*', 'const char*']), 'fputs': ('int', ['const char*', 'void*']),
 'wcsrchr': ('wchar_t*', ['const wchar_t*', 'wchar_t']), 'ldexp': ('double', ['double', 'int']), 'atanf': ('float', ['float']), '_close': ('int', ['int']), 'lroundf': ('long', ['float']), 'wcscmp': ('int', ['const wchar_t*', 'const wchar_t*']), 'feof': ('int', ['void*']),
 'strpbrk': ('char*', ['const char*', 'const char*']), '__acrt_iob_func': ('void*', ['unsigned int']), 'cbrtf': ('float', ['float']), '_strrev': ('char*', ['char*']), '_wcsnicmp': ('int', ['const wchar_t*', 'const wchar_t*', 'unsigned long long']), '_fileno': ('int', ['void*']),
 'memcpy': ('void*', ['void*', 'const void*', 'unsigned long long']), 'memmove': ('void*', ['void*', 'const void*', 'unsigned long long']), 'memset': ('void*', ['void*', 'int', 'unsigned long long']), 'memcmp': ('int', ['const void*', 'const void*', 'unsigned long long']),
 'strlen': ('unsigned long long', ['const char*']), 'strcmp': ('int', ['const char*', 'const char*']), 'strncmp': ('int', ['const char*', 'const char*', 'unsigned long long']), 'strcpy': ('char*', ['char*', 'const char*']), 'strncpy': ('char*', ['char*', 'const char*', 'unsigned long long']), 'strcat': ('char*', ['char*', 'const char*']), 'strchr': ('char*', ['const char*', 'int']), 'strstr': ('char*', ['const char*', 'const char*']), 'strrchr': ('char*', ['const char*', 'int']),
 'wcslen': ('unsigned long long', ['const wchar_t*']), 'free': ('void', ['void*']), 'malloc': ('void*', ['unsigned long long']), 'atoi': ('int', ['const char*']), 'atof': ('double', ['const char*']), 'abs': ('int', ['int']), 'tolower': ('int', ['int']), 'toupper': ('int', ['int']), 'isalpha': ('int', ['int']), 'isdigit': ('int', ['int']), 'isspace': ('int', ['int']), 'rand': ('int', []), 'srand': ('void', ['unsigned int']), 'exit': ('void', ['int']), 'abort': ('void', []),
 'sqrt': ('double', ['double']), 'sin': ('double', ['double']), 'cos': ('double', ['double']), 'pow': ('double', ['double', 'double']), 'floor': ('double', ['double']), 'ceil': ('double', ['double']), 'sqrtf': ('float', ['float']), 'sinf': ('float', ['float']), 'cosf': ('float', ['float']), 'tanf': ('float', ['float']), 'powf': ('float', ['float', 'float']), 'floorf': ('float', ['float']), 'ceilf': ('float', ['float']), 'fmodf': ('float', ['float', 'float']), 'atan2f': ('float', ['float', 'float']), 'acosf': ('float', ['float']), 'asinf': ('float', ['float']), 'fabsf': ('float', ['float']), 'expf': ('float', ['float']), 'logf': ('float', ['float']), '_stricmp': ('int', ['const char*', 'const char*']), '_strnicmp': ('int', ['const char*', 'const char*', 'unsigned long long'])}
LIB = {int(f['va'], 16): f['symbol'] for f in json.load(open('build/library_functions.json'))['functions']}
def libname(t):
    n = LIB.get(t + BASE); return n if n in CRT else None
Program.lib = {f - BASE: n for f, n in LIB.items()}
def psig(t):
    if LIB.get(t + BASE) in ('_Init_thread_header', '_Init_thread_footer', 'atexit'): return [(8, False)], False
    c = libname(t)
    if c: return [({'float': 4, 'double': 8, 'int': 4, 'unsigned int': 4}.get(x, 8), x in ('float', 'double')) for x in CRT[c][1]], False
    if P.throws and LIB.get(t + BASE) == '_CxxThrowException': return [(8, False), (8, False)], False
    if t + BASE in LIB and not str(LIB[t + BASE]).startswith('?'): raise Bail('runtime function ' + str(LIB[t + BASE])[:40])   # a member of the C++ library is declared like any other function
    sg, va = P.signature(t); e = RF.get('0x%016X' % (t + BASE)); r = parse_proto(e.get('proto')) if e else None
    if r and r != 'complex' and r[1] and r[1][-1] == '...': return sg[:0], True
    return sg, va
def isfn(u): return u in FS or u in COPY or img.unwind(u) is not None
def what(va):
    t = va - BASE; u = img.thunk(t)
    if img.section(u) == '.text' and isfn(u): return 'fn', u
    if img.section(t) == '.rdata':
        b = img.read(t, 2000).split(b'\0')[0]
        if all(31 < c < 127 or c in (9, 10, 13) for c in b) and (len(b) or True) and len(b) < 1990: 
            if len(b) < 2 and match.goes_on(b + b'\0', va, img.read(t + len(b) + 1, 32)): return 'data', t   # a table or a wide text, no text of one letter
            if len(b) >= 1 or img.read(t, 1) == b'\0' and t % 8 == 0: return 'str', b.decode('latin1')
    return 'data', t
def dname(va):
    e = RD.get('0x%016X' % va); return e['name'] if e and e.get('name') and '::' not in e['name'] else 'g_%016X' % va
NAMESAKES = {e['name']: k for k, e in RF.items() if e.get('name') and '::' not in e['name']}
def oddproto(rva):
    """why a verified prototype isn't used as it stands"""
    q = str((RF.get('0x%016X' % (rva + BASE)) or {}).get('proto') or '')
    return 'a constructor, called with its object' if q.startswith('()') else 'the caller goes on after it' if q.startswith('[[noreturn') else None
def selfinfo(rva):
    k = '0x%016X' % (rva + BASE); e = RF.get(k); n = NM.get(rva + BASE); nm = e['name'] if e and e.get('name') and not e['name'].startswith('sub_') else n['name'] if n and n['source'] != 'placeholder' else (e or {}).get('name') or 'sub_%016X' % (rva + BASE)
    if e and str(e.get('source')) == 'declarations in 0 unit(s)' and ('~' in nm or nm.startswith('operator')) and '::' not in nm: nm = 'sub_%016X' % (rva + BASE); e = None   # nobody says what it belongs to
    if re.fullmatch(r'~[A-Za-z_]+(_[0-9A-F]+)+(_\d+)?', nm) and str((e or {}).get('source')).startswith('declarations'): nm = 'sub_%016X' % (rva + BASE)   # a class made up for a call: nobody knows its name
    if '<' in nm or '~' in nm or 'operator' in nm or '`' in nm: raise Bail('special name')
    if '::' not in nm and NAMESAKES.get(nm, k) != k: nm = 'sub_%016X_%s' % (rva + BASE, nm)   # another function has the name already
    r = parse_proto((e or {}).get('proto')) if e else None
    return nm, r[0] if r and r != 'complex' and not re.search(r'^\W*$', r[0]) else None
def wide(t):
    b = img.read(t, 1200); o = ''
    for q in range(0, 1200, 2):
        c = b[q] | b[q+1] << 8
        if c == 0: return o
        if not (31 < c < 127 or c in (9, 10, 13)): return None
        o += chr(c)
def gtype(rva):
    e = RD.get('0x%016X' % (rva + BASE)); t = (e or {}).get('proto') or None
    return t.replace(' *', '*') if t else None
class _Wassert:
    def __contains__(s, t): return fname(t) == '_wassert' or LIB.get(t + BASE) == '_wassert'
Program.wassert = _Wassert()
def thrown(rva):
    """[(class, size, copy constructor, destructor, [bases], ...)] of what a throw names"""
    u = lambda r: struct.unpack('<I', img.read(r, 4))[0]
    def cls(td):
        b = img.read(td + 16, 200); n = b[:b.index(0)].decode('latin1')
        if n == '.?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@': return 'std::string'
        m = re.fullmatch(r'\.\?A[VU]((?:\w+@)+)@', n)
        if not m: raise Bail('throw of ' + n[:40])
        return '::'.join(reversed(m[1][:-1].split('@')))
    d = u(rva + 4); c = u(rva + 12); C = []
    for k in range(u(c)):
        t = u(c + 4 + 4 * k); C.append((cls(u(t + 4)), struct.unpack('<i', img.read(t + 8, 4))[0], u(t + 20), img.thunk(u(t + 24)) if u(t + 24) else 0))
    chain = [x for x in C if x[1] == 0]; side = [x for x in C if x[1]]; last = None
    if any(x[0] != 'std::string' for x in side) or len(side) > 1 or len(chain) < 1: raise Bail('throw with other bases')
    for i, x in enumerate(reversed(chain)):
        b = [last] if last else []
        if i == 1 and side: b = [('std::string', side[0][2], side[0][3], 0, [], 0)] + b
        last = (x[0], x[2], x[3], img.thunk(d) if x is chain[0] and d else 0, b, bool(side) and i >= 1)
    return [last]
Program.throws = '??_7type_info@@6B@' in json.load(open('build/config.json')).get('known_symbols', {})   # the judge can compare what a throw refers to
INFO = dict(many=MANY, oddproto=oddproto, thrown=thrown, known=lambda t: '0x%016X' % (t + BASE) in RF, eh=eh, complex=COMPLEX, gtype=gtype, wide=wide, lib=libname, proto=proto, what=what, data=dname)
_SIZES = {}
def sizes(f):
    if not _SIZES: _SIZES.update(json.load(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'sizes.json'))) or {'': {}})
    return _SIZES.get('%09X' % (f + BASE), {})
INFO['sizes'] = sizes; INFO['cpplib'] = lambda t: t + BASE in LIB and LIB[t + BASE].startswith('?') and bool(re.search(r'[?$<~ ]|operator', fname(t)))
INFO['import'] = lambda a: (lambda n: n.split('!')[1] if n and '#' not in n and '?' not in n else None)(img.imports().get(a)); INFO['enums'] = ENUMS
def _thread():
    d = img.dirs[9][0]; lo, hi = (x - BASE for x in struct.unpack('<2Q', img.read(d, 16))) if d else (0, 0); return lambda a: lo <= a < hi
INFO['thread'] = _thread()
def _lambda(t): rd = Reader(P, t, psig); rd.read(); return rd.items, rd.pb
INFO['lambda'] = _lambda
Flow.proto = staticmethod(proto)
def translate(rva, slots=False, **opt):
    rd = Reader(P, rva, psig); rd.read(); fl = Flow(rd, opt)
    try: tree = fl.run()
    except Bail as e:
        if 'several steps' not in str(e): raise
        import tables
        rd = Reader(P, rva, psig); rd.read(); t = tables.text(rd, dict(INFO, self=selfinfo(rva))); return (t, []) if slots else t
    h = img.handler(rva)
    w = Writer(rd, tree, dict(INFO, self=selfinfo(rva)), opt)
    try: t = w.write()
    except Bail as e:
        if str(e)[:10] in ('table decl', 'table used') and opt.get('table', 1): return translate(rva, slots, **dict(opt, table=0))   # filled in one place, used in another: no list of values
        raise
    return (t, rd.foldable) if slots else t


def big(rva):
    """functions of 6,000 bytes and more take the translator longer"""
    pd = img.unwind(rva); return bool(pd) and pd[1] - pd[0] > 6000
