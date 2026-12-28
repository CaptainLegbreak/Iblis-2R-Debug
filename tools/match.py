#!/usr/bin/env python3
"""Compile work/<VA>/candidate.cpp and compare it with the image.

  match.py 0x14048FF00          compile and compare (one attempt, logged in work/<VA>/attempts.json)
  match.py 0x14048FF00 --dry    check markers and forbidden constructs only, no compile
  match.py 0x14048FF00 --src F  compare another source file instead of work/<VA>/candidate.cpp
  match.py 0x14048FF00 --scratch   try an idea: same compile and compare, not logged as an attempt

What has to agree for EQUAL:
  * every byte of the function outside relocated fields, and its length (the original's .pdata length);
  * every relocated field: a callee or global with a trailing '// 0xVA' marker must be that address; an import
    (__imp_X) must be the same import; a lambda, static, string literal or other body the compiler makes for this
    file is compared at the address the original uses, recursively (bytes, length, its own relocations);
  * calls and pointers that go through the incremental linker's jump table are followed to the function itself;
  * the array constructor helper of `new T[n]` may be the copy of the other language standard, compared as strictly;
  * the unwind info (.xdata) the compiler made for the function, compared byte for byte with the original's.
"""
import argparse, collections, json, os, re, shutil, struct, sys, tempfile, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import *

FORBIDDEN = ['__asm', '_emit', '#pragma optimize', '__declspec(naked)', '#pragma code_seg', '#pragma section']
# the assembler's keyword as a word of its own: a name that has it inside, like sljit_emit_op2, is no assembler
EMIT = re.compile(r'(?<![A-Za-z0-9_])_+emit(?![A-Za-z0-9_])')


def forbidden(text):
    """The forbidden constructs a source has."""
    return [f for f in FORBIDDEN if (EMIT.search(text) if f == '_emit' else f in text)]


# comments and literals, so that a rule about code never reads the text inside one
_TOKEN = re.compile(r'//[^\n]*|/\*.*?\*/|(?:\b(?:L|u8?|U))?"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])+\'', re.S)
_TABLE_CAST = re.compile(r'\(\s*(?:const\s+)?([A-Za-z_][\w:]*(?:\s+(?!const\b)[A-Za-z_]\w*)*)(?:\s+const)?\s*\*\s*\)\s*'
                         r'((?:\(\s*(?:const\s+)?void(?:\s+const)?\s*\*\s*\)|\(|\s)*)$')
_TEXT_TYPES = {'char', 'signed char', 'unsigned char', 'void'}
_NO_CALL = {'return', 'case', 'else', 'do', 'throw'}


def text_tables(text):
    """(line, literal) of every narrow string literal the source reads as an array or struct of something else, like
    `((int*)(void*)"")[i]`: a data table of the program that a draft took for a text. Only the literal's own bytes would be
    compared, one zero byte for `""`, so nothing would check the table. A wide text indexed as such is left alone."""
    out = []
    for m in _TOKEN.finditer(text):
        if not m.group().startswith('"'):
            continue
        cast = _TABLE_CAST.search(text, max(0, text.rfind('\n', 0, m.start()) + 1), m.start())
        if not cast or ' '.join(cast.group(1).split()) in _TEXT_TYPES:
            continue
        inner = re.sub(r'\([^()]*\)', '', cast.group(2)).count('(')     # opened between the cast and the literal
        left, at = cast.start(), m.end()
        while True:
            at += len(text[at:]) - len(text[at:].lstrip()) if text[at:at + 1].isspace() else 0
            if text[at:at + 1] != ')':
                break
            if inner:
                inner -= 1
            else:                       # closes a group around the cast; a call's parenthesis ends the expression
                before = text[max(0, left - 200):left].rstrip()
                if not before.endswith('('):
                    break
                left -= len(text[max(0, left - 200):left]) - len(before) + 1
                word = re.search(r'(\w+|[\])>])\s*$', text[max(0, left - 200):left])
                if word and word.group(1) not in _NO_CALL:
                    break
            at += 1
        if (re.match(r'\[|->|\+(?!\+)|-(?![->])', text[at:at + 2])
                or m.group() == '""' and text[max(0, left - 200):left].rstrip().endswith('*')):
            # the last: `*(Object*)(void*)""`, a struct copied from data. With a text in it, it is `char s[] = "text"`
            out.append((text.count('\n', 0, m.start()) + 1, m.group()))
    return out


class Mismatch(Exception):
    pass


_TABLES = {}


def _of_files(make, name):
    """What `make` reads from build/<name>, read again only when that file changed: the verifier judges thousands of units in one run."""
    p = os.path.join(ROOT, 'build', name)
    st = os.stat(p) if os.path.exists(p) else None
    sig = st and (st.st_mtime_ns, st.st_size)
    if name not in _TABLES or _TABLES[name][0] != sig:
        _TABLES[name] = (sig, make())
    return _TABLES[name][1]


def _runtime_symbols():
    """Symbol -> address: the configured ones, and the Microsoft runtime found by identity (a call to memset or std:: code needs no marker)."""
    known = {k: int(v, 16) for k, v in CFG.get('known_symbols', {}).items()}
    lp = os.path.join(ROOT, 'build', 'library_functions.json')
    if os.path.exists(lp):
        by = collections.defaultdict(set)
        for r in json.load(open(lp))['functions']:
            by[r['symbol']].add(int(r['va'], 16))
        for sym, vas in by.items():
            if len(vas) == 1:
                known.setdefault(sym, vas.pop())
        if 'memcpy' in known:
            known.setdefault('memmove', known['memcpy'])      # memcpy.obj defines both at one address
    return known


# `vector constructor iterator': what `new T[n]` and `T a[n]` call for a T with a constructor and no destructor
ARRAY_HELPER = '??_H@YAXPEAX_K1P6APEAX0@Z@Z'
_ARRAY_UNITS = {}


def array_helper_unit(std):
    """The object of a small unit that needs the array constructor helper, compiled in one standard (once a run)."""
    if std not in _ARRAY_UNITS:
        with tempfile.TemporaryDirectory(prefix='iblis-array-') as d:
            src = os.path.join(d, 'array.cpp')
            with open(src, 'w') as f:
                f.write('%sstruct T { T(); int n; };\nT* Make(unsigned long long n) { return new T[n]; }\n'
                        % ('// iblis: std:c++17\n' if std == 'c++17' else ''))
            ok, out = compile_unit(src, src[:-4] + '.obj')
            if not ok:
                raise RuntimeError('the array helper unit does not compile: ' + out[-400:])
            _ARRAY_UNITS[std] = Obj(src[:-4] + '.obj')
    return _ARRAY_UNITS[std]


def text_length(raw):
    """How many bytes of a `$SG` symbol are its string literal, the terminator included; the rest, up to the next symbol, is
    alignment. A wide terminator is two bytes, at an even offset. (The zeros were once cut down to one byte for both, and
    L"ker" passed for L"kernel32.dll".) A text counts as wide when at least half of its characters have a zero high byte: a
    protobuf descriptor has zeros in it too and is narrow. Of a wide text with less ASCII than that, the last byte stays unread."""
    n = len(raw)
    while n > 1 and raw[n - 1] == 0 and raw[n - 2] == 0:
        n -= 1
    if n > 2 and raw[1:n:2].count(0) * 2 >= n // 2 and 0 in raw[1:n - 1:2]:
        n = min(len(raw), n // 2 * 2 + 2)       # up to and with the last character that isn't zero, and its terminator
    return n


_PRINTABLE = set(range(32, 127)) | {9, 10, 13}


def goes_on(text, S, after):
    """What the program has behind an empty or one-letter text of ours at S, when that shows the text is not what stands
    there: 'a wide text', 'data', or None. `after` is what follows the text's terminator. The compiler aligns a literal to 4, so
    zeros fill the first four bytes unless texts are packed, and then the next text follows."""
    if len(text) == 2 and after[0] and not after[1]:
        return 'a wide text'
    if S % 4 == 0 and any(after[:4 - len(text)]):
        if any(c not in _PRINTABLE for c in after.lstrip(b'\0').split(b'\0')[0]):
            return 'data'
    return None


class Comparer:
    def __init__(self, img, obj, defs, refs):
        self.img, self.obj, self.defs, self.refs = img, obj, defs, refs
        self.known = dict(_of_files(_runtime_symbols, 'library_functions.json'))
        # thread-local storage, for the thread-safe statics' guard (_tls_index, then _Init_thread_epoch by SECREL)
        self.tls_start = None
        tls_rva = self.img.dirs[9][0]
        if tls_rva:
            start, end, index = ((x) for x in struct.unpack('<QQQ', self.img.read(tls_rva, 24)))
            self.tls_start = start                  # SECREL fields are offsets into the TLS template
            self.known.setdefault('_tls_index', index)
        self._names = None     # undecorated names of the unit's symbols, once asked for
        self.done = {}         # (symbol idx, address) -> True
        self.places = collections.defaultdict(dict)     # variable the unit defines -> {its address: where that was read}
        self.import_bindings = {}   # import name -> slot VA, for slots build/imports.json does not name yet
        self.notes = []        # human-readable lines for the report
        self.problems = []
        self.starts = _of_files(lambda: frozenset(functions()), 'functions.json')

    # -- names and markers
    def other_class(self, base, key):
        """A class template's member ('...::?$RepeatedPtrField::Clear') that shares only its bare name with a marker, when the
        unit has the function the marker names (a message's own Clear): the marker is that one's."""
        if '?$' not in base or '::' not in base:
            return False
        if self._names is None:
            self._names = {undecorate_base(s['name']) for s in self.obj.symbols.values() if s['name'].startswith('?')}
        tail = key.split('::')[-1]
        owners = [key] if '::' in key else [k[5:] for k in self.refs if k.startswith('QUAL:') and k.endswith('::' + tail)]
        template = re.sub(r'^\?\$', '', base.split('::')[-2])
        if any(k.split('::')[-2:-1] == [template] for k in owners):
            return False                # marked inside the template itself
        return any(k != base and k in self._names for k in owners)

    def namesake(self, sym, mark):
        """True when a function the unit defines got `mark` only because a member of another class has the same bare name
        (String::swap's for std::swap<int>, a message's size() for RepeatedField<int>::size()): that marker says nothing
        about this function, whose body is compared as if it had none."""
        if sym['type'] != 0x20 or not sym['name'].startswith('?'):
            return False
        full = mangled_spec(sym['name'], True) if sym['name'].startswith('??$') else undecorate_base(sym['name'])
        if not full or '::' not in full:
            return False
        scope, name = re.sub(r'<.*>', '', full).replace('?$', '').split('::')[-2:]
        owners = {k.split('::')[-2] for k, v in self.refs.items()
                  if v == mark and k.startswith('QUAL:') and not k.startswith('QUAL:spec:') and k.split('::')[-1] == name and '::' in k}
        return bool(owners) and scope not in {re.sub(r'^QUAL:', '', o) for o in owners}

    def marker_for(self, sym):
        raw = sym['name']
        # a compiler-made thunk shares its method's undecorated name: it is never marked by that method's marker
        if raw.startswith('??_9'):
            return self.known.get(raw)
        if '@@' in raw and len(raw.split('@@', 1)[1]) >= 2 and raw.split('@@', 1)[1][0] in 'WOG':
            return self.known.get(raw)
        base = undecorate_base(raw)
        full = mangled_spec(raw, True)
        for spec in (full, full and re.sub(r'<.*>', '<*>', full), mangled_spec(raw)):
            if spec and 'QUAL:spec:' + spec in self.refs:
                return self.refs['QUAL:spec:' + spec]   # an explicit specialization: exactly this one
        exact = SIGNATURES[0].marker(raw) if self.refs or self.defs else None
        if exact is not None:
            return exact                         # its name has several addresses: the one whose whole signature this is
        if raw.startswith('??$?'):
            return self.known.get(raw)           # an operator template's instance has only that marker
        over = overload_marker(raw, base)
        if over is not None:
            return over                          # one of several overloads marked in the class: exactly this one
        if 'QUAL:' + base in self.refs:
            return self.refs['QUAL:' + base]     # a member marked inside its class: exactly this one
        for table in (self.defs, self.refs):
            if base in table:
                return table[base]
            tail = base.split('::')[-1]
            if tail in table and '::' not in tail and not self.other_class(base, tail):
                cands = [k for k in table if k.split('::')[-1] == tail and not k.startswith('QUAL:')]
                if len(cands) == 1:
                    return table[tail]
        if self.known.get(sym['name']) is not None:
            return self.known.get(sym['name'])
        for table in (self.defs, self.refs):
            # declared only under a qualified name ('WireFormatLite::MessageSizeNoVirtual<Foo>(...)', an explicit
            # specialization): that one, when it is the only declaration of the name
            tail = base.split('::')[-1]
            cands = [k for k in table if not k.startswith('QUAL:') and '::' in k and k.split('::')[-1] == tail]
            cands = [k for k in cands if not self.other_class(base, k)]
            if len(cands) == 1:
                return table[cands[0]]
        return self.known.get(sym['name'])

    # -- original-side arithmetic
    def resolve(self, at, kind, ours):
        """The symbol address S the original uses, given the relocated field at image address `at`
        and our stored addend (COFF stores the addend in the field)."""
        if kind.startswith('REL32'):
            x = 0 if kind == 'REL32' else int(kind[-1])
            disp = struct.unpack('<i', self.img.read(at - BASE, 4))[0]
            a = struct.unpack('<i', ours)[0]
            return at + 4 + x + disp - a, a
        if kind == 'ADDR64':
            v = (struct.unpack('<Q', self.img.read(at - BASE, 8))[0])
            return v - struct.unpack('<q', ours)[0], struct.unpack('<q', ours)[0]
        if kind == 'ADDR32NB':
            v = struct.unpack('<I', self.img.read(at - BASE, 4))[0]
            a = struct.unpack('<i', ours)[0]
            return BASE + v - a, a
        if kind == 'SECREL' and self.tls_start is not None:
            # an offset into the TLS template (the .tls section): S = template start + field - addend
            v = struct.unpack('<I', self.img.read(at - BASE, 4))[0]
            a = struct.unpack('<i', ours)[0]
            return self.tls_start + v - a, a
        raise Mismatch('relocation type %s is not supported yet' % kind)

    def misread(self, S):
        """The end of a mismatch message when S, the original's target, is no address in the image: we read the
        original's field at our own offset, so its code already differs before this point. Wording only."""
        if self.img.section(S - BASE) is not None:
            return ''
        return ('. That is outside the image: not a real target, but other bytes read at our offset. It usually means an '
                'earlier difference in block order (or a changed instruction before this one); look there first')

    # -- comparing a region of ours against the original at `va`
    def region(self, sec, start, end, va, what):
        data = sec['data'][start:end]
        try:
            orig = self.img.read(va - BASE, len(data))
        except ValueError:
            # a relocation of ours resolved through the original's bytes to no address in the image:
            # the code differs before this point
            raise Mismatch('%s would sit at %#x, outside the image: the original\'s instruction there is not ours. It usually '
                           'means an earlier difference in block order' % (what, va))
        covered = set()
        for off, idx, kind in sec['relocs']:
            if not (start <= off < end):
                continue
            n = REL_SIZE.get(kind, 4)
            covered.update(range(off - start, off - start + n))
            field = sec['data'][off:off + n]
            S, addend = self.resolve(va + off - start, kind, field)
            self.reference(self.obj.symbols[idx], S, addend, '%s+%#x' % (what, off - start))
        diff = [i for i in range(len(data)) if i not in covered and data[i] != orig[i]]
        if diff:
            i = diff[0]
            raise Mismatch('%s: %d byte(s) differ, first at +%#x: ours %s / original %s'
                           % (what, len(diff), i, data[i:i + 8].hex(' '), orig[i:i + 8].hex(' ')))

    def reference(self, sym, S, addend, where):
        name = sym['name']
        if name == '__ImageBase':
            if S != BASE:
                raise Mismatch('%s: __ImageBase resolves to %#x%s' % (where, S, self.misread(S)))
            return
        S = self.img.thunk(S - BASE) + BASE     # through the incremental linker's jump table, to the function itself
        if name.startswith('__imp_'):
            want = name[6:]
            got = self.img.imports().get(S - BASE)
            if got == '?!?':
                # an import slot nobody has named: the bytes cannot say which function it is, so the name is this
                # source's claim, recorded and written to build/imports.json when the function verifies
                taken = [k for k, v in self.img.imports().items() if v.split('!')[1] == want]
                if taken:
                    raise Mismatch('%s: import %s is already the slot at %#x, but the original calls the slot at %#x'
                                   % (where, want, taken[0] + BASE, S))
                prev = self.import_bindings.get(want)
                if prev is not None and prev != S:
                    raise Mismatch('%s: import %s is used for two slots here, %#x and %#x' % (where, want, prev, S))
                self.import_bindings[want] = S
                return
            if not got or got.split('!')[1] != want:
                raise Mismatch('%s: import %s, but the original uses %s%s' % (where, want, got or hex(S), '' if got else self.misread(S)))
            return
        mark = self.marker_for(sym)
        if not self.obj.defined(sym) and mark is None and sym.get('weak_default') in self.obj.symbols:
            # a weak external with no marker resolves, as at link time, to its default: the compiler-made scalar
            # deleting destructor behind a vtable's ??_E slot, compared like any body the compiler makes
            return self.reference(self.obj.symbols[sym['weak_default']], S, addend, where)
        if not self.obj.defined(sym):
            if mark is None and self.misread(S):
                raise Mismatch('%s: %s has no address marker, and the original\'s field here gives %#x%s'
                               % (where, undecorate_base(name), S, self.misread(S)))
            if mark is None:
                raise Mismatch('%s: %s has no address marker; the original uses %#x. Declare it with a trailing '
                               '"// %#018x"' % (where, undecorate_base(name), S, S))
            if mark != S:
                raise Mismatch('%s: %s is marked %#x but the original uses %#x%s'
                               % (where, undecorate_base(name), mark, S, self.misread(S)))
            return
        if mark is not None and mark != S and not self.namesake(sym, mark):
            raise Mismatch('%s: %s is marked %#x but the original uses %#x%s'
                               % (where, undecorate_base(name), mark, S, self.misread(S)))
        self.place(sym, S, addend, where)
        key = (sym['idx'], S + (addend if self.is_section_sym(sym) else 0))
        if key in self.done:
            return
        self.done[key] = True
        if sym['type'] == 0x20:
            self.function(sym, S)
        else:
            self.data(sym, S, addend)

    def place(self, sym, S, addend, where):
        """Note the address a reference gives for a variable the unit defines itself."""
        if sym['type'] == 0x20 or self.obj.sections[sym['sec'] - 1]['name'].startswith('.text'):
            return
        # a reference to an anonymous section names no variable: only the same byte of it is the same thing
        spot, at = ((sym['idx'], addend), S + addend) if self.is_section_sym(sym) else ((sym['idx'], None), S)
        self.places[spot].setdefault(at, where)

    def torn(self):
        """One line per variable of the unit that would start at more than one address. A marker settles this for what is
        declared elsewhere; a variable defined here has none, and each reference alone looks right: a member that
        only the destructor touches can be at a wrong offset, or a type have a wrong size, with every byte equal."""
        out = []
        for (idx, _), at in self.places.items():
            if len(at) > 1:
                near = min(b - a for a, b in zip(sorted(at), sorted(at)[1:]))
                out.append('%s would start at %s. One variable has one address: a member\'s offset or a type\'s size is %#x '
                           'bytes off, or these are two variables' % (undecorate_base(self.obj.symbols[idx]['name']),
                           ' and at '.join('%#x (%s)' % (a, w) for a, w in sorted(at.items())), near))
        return out

    def is_section_sym(self, sym):
        return sym['cls'] == 3 and sym['value'] == 0 and sym['name'].startswith('.')

    def data(self, sym, S, addend):
        sec, start, end = self.obj.extent(sym)
        if self.is_section_sym(sym):
            start, S = addend, S + addend   # a reference into an anonymous section: compare from the referenced byte
            later = [s['value'] for s in self.obj.symbols.values() if s['sec'] == sym['sec'] and s['value'] > start]
            end = min(later) if later else len(sec['data'])
        if not sec['data'] or sec['ch'] & 0x80:   # uninitialised (.bss): nothing to compare
            self.notes.append('  data %s -> %#x (uninitialised)' % (undecorate_base(sym['name']), S))
            return
        if sym['name'].startswith('$SG'):
            end = start + text_length(sec['data'][start:end])
        if sym['name'].startswith('??_C@') and self.toolset_path(sec['data'][start:end], S):
            return
        self.region(sec, start, end, S, 'data ' + undecorate_base(sym['name']))
        if sym['name'].startswith('$SG') and end - start <= 2:
            text = sec['data'][start:end]
            more = goes_on(text, S, self.img.read(S - BASE + len(text), 32))
            if more:
                raise Mismatch('data %s: our text ends after %r, but the original at %#x goes on as %s; %s'
                               % (sym['name'], text[:-1].decode('latin1'), S, more, 'write the whole L"..."' if more == 'a wide text'
                                  else 'declare it `extern` with its address marker'))
        self.notes.append('  data %s -> %#x (%d bytes equal)' % (undecorate_base(sym['name']), S, end - start))

    def toolset_path(self, ours, S):
        """A string that is the path of one of the compiler's own headers (std's debug checks hold their file): equal when the
        part from MSVC's version on is, wherever each machine keeps the toolset."""
        for step in (1, 2):
            text = ours[::step].split(b'\0')[0].replace(b'/', b'\\')
            i = text.lower().find(b'\\msvc\\14.')
            if i < 0:
                continue
            orig = self.img.read(S - BASE, 1200)[::step].split(b'\0')[0].replace(b'/', b'\\')
            j = orig.lower().find(b'\\msvc\\14.')
            if j >= 0 and orig[j:].lower() == text[i:].lower():
                self.notes.append('  the path of the toolset\'s own %s -> %#x' % (text.split(b'\\')[-1].decode('latin1'), S))
                return True
        return False

    def function(self, sym, va):
        if sym['name'] != ARRAY_HELPER:
            return self.body(sym, va)
        try:
            self.body(sym, va)
        except Mismatch as e:
            self.array_helper(va, e)

    def array_helper(self, va, why):
        """The array constructor helper of `new T[n]` (owner-approved 2026-12-26). The compiler makes it in every unit that
        needs it, one shape in C++14 and another in C++17, and the linker keeps one unit's copy for the whole program, so a
        unit can be right in every byte and still make the other shape. When this unit's copy differs, the copy the same
        compiler makes in the other standard is compared instead, just as strictly: every byte, relocation and unwind entry."""
        for std in ('c++14', 'c++17'):
            obj = array_helper_unit(std)
            sym = next((f for f in obj.functions() if f['name'] == ARRAY_HELPER), None)
            other = Comparer(self.img, obj, {}, {})
            try:
                other.body(sym, va)
            except Mismatch:
                continue
            self.notes += other.notes
            self.notes.append('  the program keeps the array constructor helper of a %s unit' % std.upper())
            return
        raise why

    def body(self, sym, va):
        sec = self.obj.sections[sym['sec'] - 1]
        later = [s['value'] for s in self.obj.symbols.values()
                 if s['sec'] == sym['sec'] and s['type'] == 0x20 and s['value'] > sym['value']
                 and not is_funclet_label(s['name'])]
        end = min(later) if later else len(sec['data'])
        size = end - sym['value']
        chain = self.img.unwind_chain(va - BASE)
        if chain and chain[-1][1] - chain[0][0] != size:
            raise Mismatch('%s: ours is %d bytes, the original is %d' % (undecorate_base(sym['name']), size,
                                                                         chain[-1][1] - chain[0][0]))
        if not chain:
            # a leaf has no unwind entry to give its length: after our last byte the original must have padding or
            # the start of another function
            try:
                after = self.img.read(va + size - BASE, 1)
            except ValueError:
                raise Mismatch('%s would sit at %#x, outside the image: the code that refers to it differs before this'
                               ' point, usually an earlier difference in block order' % (undecorate_base(sym['name']), va))
            if after not in (b'\xcc', b'\x90') and va_key(va + size) not in self.starts:
                raise Mismatch('%s: ours ends after %d bytes, but the original continues (next byte %s)'
                               % (undecorate_base(sym['name']), size, after.hex()))
        self.region(sec, sym['value'], end, va, undecorate_base(sym['name']))
        self.unwind(sym, va, end, chain)
        self.notes.append('  function %s -> %#x (%d bytes equal%s)' % (undecorate_base(sym['name']), va, size,
                          ', %d unwind entries' % len(chain) if len(chain) > 1 else ''))

    def unwind(self, sym, va, end, chain):
        """Every .pdata entry the compiler made for this function (the root and any chained continuations) must
        sit at the same offset as the original's, and its unwind info must compare equal."""
        ours = []
        for sec in self.obj.sections:
            if sec['name'] != '.pdata':
                continue
            for off, idx, kind in sec['relocs']:
                t = self.obj.symbols[idx]   # the compiler points .pdata at the function or at a $LN label in it
                if off % 12 == 0 and t['sec'] == sym['sec']:
                    begin = t['value'] + struct.unpack_from('<i', sec['data'], off)[0]
                    if sym['value'] <= begin < end:
                        ours.append((begin - sym['value'], sec, off))
        ours.sort(key=lambda x: x[0])
        name = undecorate_base(sym['name'])
        if not ours and not chain:
            return   # leaf on both sides
        if len(ours) == 1 and len(chain) > 1 and ours[0][0] == 0 and chain[0][0] == va - BASE:
            self.split_unwind(ours[0], chain, va, name)
            return
        if len(ours) != len(chain):
            raise Mismatch('%s: %d unwind entries on our side, %d on the original' % (name, len(ours), len(chain)))
        for (rel, sec, off), (b, e, u) in zip(ours, chain):
            if va + rel - BASE != b:
                raise Mismatch('%s: an unwind entry starts at +%#x on our side, +%#x on the original'
                               % (name, rel, b - (va - BASE)))
            self.xdata(sec, off, BASE + u, name if rel == 0 else '%s+%#x' % (name, rel))

    def our_xdata(self, sec, off):
        """The bytes of the unwind info our .pdata entry at off points at."""
        rel = [r for r in sec['relocs'] if r[0] == off + 8][0]
        xsym = self.obj.symbols[rel[1]]
        a = struct.unpack_from('<i', sec['data'], off + 8)[0]
        xsec = self.obj.sections[xsym['sec'] - 1]
        start = xsym['value'] + a
        return xsec['data'][start:]

    def split_unwind(self, entry, chain, va, name):
        """Profile-guided layout (owner-approved 2026-12-19): where the retail build shrink-wraps a register save into
        a block of its own, it splits the function's unwind data into a root entry and entries chained to it (one
        for the block with the save, one after it with no codes). A per-unit compile keeps one entry whose prolog
        reaches the save. Accept that when the two say the same thing: no handlers on either side, the same frame
        register, the root's codes equal to ours that lie inside the root's prolog (offsets included), every chained
        entry chained to the root and free of a frame register, and the rest of our codes equal, as a multiset, to
        the chained entries' codes. The code bytes themselves are compared as usual."""
        rel, sec, off = entry
        ov, oflags, oprolog, oframe, ocodes = parse_unwind(self.our_xdata(sec, off))
        root_b, root_e, root_u = chain[0]
        rv, rflags, rprolog, rframe, rcodes = parse_unwind(self.img.read(root_u, 260))
        if oflags or rflags:
            raise Mismatch('%s: split unwind data with a handler or chain flag on the root' % name)
        if (ov, oframe) != (rv, rframe):
            raise Mismatch('%s: unwind version or frame register differs from the original root' % name)
        inside = [c for c in ocodes if c[0] <= rprolog]
        rest = sorted(c[1:] for c in ocodes if c[0] > rprolog)
        if inside != rcodes:
            raise Mismatch('%s: our prolog unwind codes %s, the original root\'s %s' % (name, inside, rcodes))
        chained = []
        for b, e, u in chain[1:]:
            cv, cflags, cprolog, cframe, ccodes = parse_unwind(self.img.read(u, 260))
            if cflags != 4 or cframe != (0, 0):
                raise Mismatch('%s: chained unwind entry at %#x is not a plain chain' % (name, BASE + b))
            slots = sum(c[4] for c in ccodes)
            n = 4 + ((slots + 1) & ~1) * 2   # the parent's RUNTIME_FUNCTION follows the codes
            parent = struct.unpack_from('<I', self.img.read(u, n + 12), n)[0]
            if parent != root_b:
                raise Mismatch('%s: chained unwind entry at %#x does not chain to the root' % (name, BASE + b))
            chained += [c[1:] for c in ccodes]
        if rest != sorted(chained):
            raise Mismatch('%s: our shrink-wrapped unwind codes %s, the original\'s chained entries %s'
                           % (name, rest, sorted(chained)))
        self.notes.append('  %s: split unwind accepted (%d chained entries)' % (name, len(chain) - 1))

    def xdata(self, sec, off, orig_u, what):
        rel = [r for r in sec['relocs'] if r[0] == off + 8][0]
        xsym = self.obj.symbols[rel[1]]
        a = struct.unpack_from('<i', sec['data'], off + 8)[0]
        xsec = self.obj.sections[xsym['sec'] - 1]
        start = xsym['value'] + a
        if xsym['name'].startswith('$unwind$'):
            # /Gy gives each function its own .xdata section: compare all of it (unwind codes and any handler data)
            self.region(xsec, start, len(xsec['data']), orig_u, 'unwind info of ' + what)
            return
        hdr = xsec['data'][start:start + 4]
        ncodes = hdr[2]
        n = 4 + ((ncodes + 1) & ~1) * 2
        flags = hdr[0] >> 3
        if flags & 3:     # exception or termination handler: handler rva + its data
            n += 4
            handler_data = [r for r in xsec['relocs'] if r[0] > start + n - 4]
            n += 4 if handler_data and handler_data[0][0] == start + n else 0
        elif flags & 4:   # chained: the parent's RUNTIME_FUNCTION follows the codes
            n += 12
        self.region(xsec, start, start + n, orig_u, 'unwind info of ' + what)


UNWIND_SLOTS = {0: 1, 2: 1, 3: 1, 4: 2, 5: 3, 8: 2, 9: 3, 10: 1}


def parse_unwind(b):
    """UNWIND_INFO: (version, flags, prolog size, (frame register, frame offset), codes), each code
    (prolog offset, operation, op info, extra slot bytes, slot count)."""
    version, flags = b[0] & 7, b[0] >> 3
    prolog, count, frame = b[1], b[2], (b[3] & 15, b[3] >> 4)
    codes, i = [], 0
    while i < count:
        o, op, info = b[4 + 2 * i], b[5 + 2 * i] & 15, b[5 + 2 * i] >> 4
        n = (2 if info == 0 else 3) if op == 1 else UNWIND_SLOTS.get(op, 1)
        codes.append((o, op, info, bytes(b[6 + 2 * i:4 + 2 * (i + n)]), n))
        i += n
    return version, flags, prolog, frame, codes


def dry_check(src, va):
    text = open(src, errors='replace').read()
    bad = forbidden(text)
    if bad:
        return 'forbidden construct(s): ' + ', '.join(bad)
    tables = text_tables(text)
    if tables:
        return ('line %d: the literal %s is read as a table. It is data of the program: declare it `extern` with its address marker'
                % tables[0])
    defs, refs = markers(src)
    if va_key(va) not in {va_key(v) for v in defs.values()}:
        return 'no "// %s" line directly above the definition of the function' % va_key(va)
    return None


def run(va, src, img, log=True):
    """Compile the unit and compare."""
    return run_build(va, src, img, log, 'unit')


def run_verifier(va, src, img):
    """run() as the verifier's judgement: nothing is logged."""
    return run(va, src, img, log=False)


ACCEPTED = {}    # the last EQUAL compare's address, object (with any adjustment applied) and symbol: tools/build.py places it


def run_build(va, src, img, log, build):
    """The unit `src` compiled and compared."""
    va = va_key(va)
    err = dry_check(src, va)
    if err:
        return dict(status='REJECTED', problems=[err])
    defs, refs = markers(src)
    marker_warnings = list(MARKER_WARNINGS)
    target = [k for k, v in defs.items() if va_key(v) == va][0]
    wd = os.path.dirname(os.path.abspath(src))
    obj_path = os.path.join(wd, os.path.splitext(os.path.basename(src))[0] + '.obj')
    if os.path.exists(obj_path):
        os.remove(obj_path)
    ok, out = compile_unit(src, obj_path)
    if not ok:
        return dict(status='COMPILE_ERROR', problems=[l for l in out.splitlines() if 'error' in l.lower()][:10] or [out[-800:]])
    obj = Obj(obj_path)
    c = Comparer(img, obj, defs, refs)
    funcs = obj.functions()
    if target.startswith('thunk:'):
        # a compiler-made thunk, named by its kind and source class/method
        _, kind, spec = target.split(':', 2)
        if kind == 'vcall':
            prefix = '??_9' + spec + '@@'
            tsym = [s for s in funcs if s['name'].startswith(prefix)]
        elif kind == 'vdtor':
            # the scalar deleting destructor the compiler makes for a class with a virtual destructor
            # (Class or A::B, or a mangled class name for a template: ?$_Ref_count_obj2@H@std)
            prefix = '??_G' + (spec if spec.startswith('?') else '@'.join(reversed(spec.split('::')))) + '@@'
            tsym = [s for s in funcs if s['name'].startswith(prefix)]
        elif kind == 'ctor':
            # a constructor template's instance ('??$?0...@?$tuple@...', or '??@<hash>@' when the name is too long): the one the
            # unit instantiates, which is the one no other function of the unit calls
            cls, called = spec.split('::')[-1], set()
            for f in funcs:
                sec, a, e = obj.function_extent(f)
                called |= {i for off, i, _ in sec['relocs'] if a <= off < e and i != f['idx']}
            tsym = [s for s in funcs if s['idx'] not in called
                    and (s['name'].startswith('??$?0') and '@?$%s@' % cls in s['name'] or re.match(r'\?\?@[0-9a-f]{32}@$', s['name']))]
        else:
            def is_adjustor(name):
                if '@@' not in name:
                    return False
                tail = name.split('@@', 1)[1]
                return len(tail) >= 2 and tail[0] in 'WOG'
            tsym = [s for s in funcs if is_adjustor(s['name']) and undecorate_base(s['name']) == spec]
        if len(tsym) != 1:
            return dict(status='REJECTED', problems=['thunk target %s matched %d compiler thunk symbol(s) in the object'
                                                     % (spec, len(tsym))])
    else:
        if target.startswith('overload:'):
            target = target.split(':', 2)[2]
        # an exact name first: two classes' operator= (or two Get methods) share a tail
        tsym = [s for s in funcs if undecorate_base(s['name']) == target] or \
            [s for s in funcs if undecorate_base(s['name']).split('::')[-1] == target.split('::')[-1]]
        if len(tsym) > 1:
            # several explicit specializations of one template: the one the marked definition names
            m = re.search(r'^\s*//\s*0x0*%X\s*$\n([^{;]*)' % int(va, 16), open(src, encoding='utf-8').read(), re.M | re.I)
            spec = specialization(m.group(1)) if m else None
            named = [t for t in tsym if spec and mangled_spec(t['name']) == spec]
            tsym = named if len(named) == 1 else tsym
        if len(tsym) != 1:
            exact = SIGNATURES[0].defined(int(va, 16), [s['name'] for s in funcs])
            if len(exact) == 1:
                tsym = [s for s in funcs if s['name'] == exact[0]]
            elif len(tsym) > 1 and any(k.startswith('overload:') and k.endswith(':' + target) for k in defs):
                return dict(status='REJECTED', problems=['%s is defined more than once here, and %d of them could be the one marked %s'
                                                         % (target, len(exact), va)])
    if not tsym:
        return dict(status='REJECTED', problems=['%s is not defined in the object (inlined away? make it non-static)' % target])
    status, problems = 'EQUAL', []
    try:
        c.reference(tsym[0], int(va, 16), 0, 'target')
    except Mismatch as e:
        status, problems = 'DIFF', [str(e)]
    # other marked definitions in the file are compared at their own addresses
    for k, v in defs.items():
        if va_key(v) == va:
            continue
        name = k.split(':', 2)[2] if k.startswith('overload:') else k
        s = [f for f in funcs if undecorate_base(f['name']) == name]
        if len(s) > 1 or name != k:
            exact = SIGNATURES[0].defined(v, [f['name'] for f in s])
            s = [f for f in s if f['name'] in exact] or (s if name == k else [])
        if s:
            try:
                c.reference(s[0], v, 0, 'helper')
            except Mismatch as e:
                problems.append('helper ' + str(e))
                status = 'DIFF'
    # equal bytes, but a variable of the unit in two places
    if status == 'EQUAL' and c.torn():
        status = 'DIFF'
        problems = ['the bytes are equal, but ' + '; '.join(c.torn())] + problems
    compared = {i for i, _ in c.done}
    extra = [undecorate_base(f['name']) for f in funcs if f['idx'] not in compared]
    if extra and target.startswith('thunk:'):
        # a compiler-made thunk unit needs a class, a constructor and a vtable: its other bodies are helpers
        c.notes.append('  helper bodies in the thunk unit (not compared): ' + ', '.join(extra))
        extra = []
    if extra:
        problems.append('bodies not compared (no marker and not used by the target): ' + ', '.join(extra))
    if status == 'EQUAL':
        # the bytes match; the source must also agree with the verified tree (tools/consistency.py)
        import consistency, headers
        found = headers.probe(open(src, errors='replace').read(), tag='match_' + short(va))
        bad = consistency.check(src, va, probed=found or [])
        if bad:
            status = 'INCONSISTENT'
            problems = ['the bytes are equal, but the source disagrees with the verified tree (docs/CONSISTENCY.md):'] + \
                ['  ' + b for b in bad] + problems
    if marker_warnings:
        c.notes.extend('  warning: ' + w for w in marker_warnings)
    verified = sorted({va_key(S) for i, S in c.done if obj.symbols[i]['type'] == 0x20}) if status == 'EQUAL' else []
    if status == 'EQUAL' and c.import_bindings:
        c.notes.append('  names %d import slot(s) nobody had named: %s (build/imports.json gets them when this verifies)'
                       % (len(c.import_bindings), ', '.join('%s=%s' % (k, va_key(v)) for k, v in sorted(c.import_bindings.items()))))
    if status in ('EQUAL', 'INCONSISTENT'):
        ACCEPTED.update(va=va, obj=obj, sym=obj.symbols[tsym[0]['idx']])
    res = dict(status=status, va=va, target=target, problems=problems, compared=c.notes, functions_verified=verified,
               imports={k: va_key(v) for k, v in sorted(c.import_bindings.items())} if status == 'EQUAL' else {},
               source_sha256=sha256(src), cl=CFG['toolchain']['cl_version_used'], build=build, std=unit_standard(src) or 'c++14', time=time.strftime('%Y-%m-%d %H:%M:%S'))
    if log:
        save_attempt(va, res)
    return res


def save_attempt(va, res):
    """Add a compare to the function's attempt log."""
    va, problems = va_key(va), res['problems']
    p = os.path.join(WORK, short(va), 'attempts.json')
    hist = json.load(open(p)) if os.path.exists(p) else []
    hist.append({k: res[k] for k in ('time', 'status', 'source_sha256')} | {'first_problem': (problems or [''])[0]})
    os.makedirs(os.path.dirname(p), exist_ok=True)
    json.dump(hist, open(p, 'w'), indent=1)
    json.dump(res, open(os.path.join(WORK, short(va), 'last_compare.json'), 'w'), indent=1)


def distance(res):
    """How far a compare is from EQUAL, for tools/grind.py: 0 when the bytes match, else the differing byte count,
    else a size difference, else None (no object to compare)."""
    import re
    if res['status'] in ('EQUAL', 'INCONSISTENT'):
        return 0
    first = (res.get('problems') or [''])[0]
    m = re.search(r'(\d+) byte\(s\) differ', first)
    if m:
        return int(m.group(1))
    m = re.search(r'ours is (\d+) bytes, the original is (\d+)', first)
    if m:
        return 1000 + abs(int(m.group(1)) - int(m.group(2)))
    return None


def record_try(va, res, scratch, src=None):
    """Every compile, scratch or not, goes into work/<VA>/tries.json; tools/grind.py reads it to tell a function
    that is still moving from one that is stuck. It is a record, never a cap."""
    p = os.path.join(WORK, short(va), 'tries.json')
    try:
        hist = json.load(open(p)) if os.path.exists(p) else []
    except ValueError:
        hist = []
    d = distance(res)
    best = min((x['distance'] for x in hist if x.get('distance') is not None), default=None)
    hist.append(dict(time=time.strftime('%Y-%m-%d %H:%M:%S'), scratch=bool(scratch), status=res['status'],
                     distance=d, first_problem=(res.get('problems') or [''])[0][:300]))
    os.makedirs(os.path.dirname(p), exist_ok=True)
    json.dump(hist, open(p, 'w'), indent=1)
    if d is not None and (best is None or d <= best) and src and os.path.exists(src):
        # the closest source so far: release.py hands it to the next agent if it beats everyone else's
        shutil.copyfile(src, os.path.join(os.path.dirname(p), 'best.cpp'))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('va')
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--src')
    ap.add_argument('--scratch', action='store_true', help='not logged as an attempt (and cannot be submitted)')
    a = ap.parse_args()
    src = a.src or os.path.join(WORK, short(a.va), 'candidate.cpp')
    if not os.path.exists(src):
        die('%s does not exist: run tools/brief.py %s first' % (src, a.va))
    if a.dry:
        import consistency
        err = dry_check(src, a.va)
        bad = [] if err else consistency.check(src, a.va)
        print('dry check: ' + (err or ('the source disagrees with the verified tree:' if bad else 'ok')))
        for b in bad:
            print('  ' + b)
        sys.exit(1 if err or bad else 0)
    img = Image(settings()['image'])
    res = run(a.va, src, img, log=not a.scratch)
    record_try(a.va, res, a.scratch, src)
    if a.scratch:
        print('(scratch: not logged; run without --scratch before submitting)')
    print(res['status'])
    for p in res['problems']:
        print('  ' + p)
    for n in res.get('compared', []):
        print(n)
    sys.exit(0 if res['status'] == 'EQUAL' else 1)


if __name__ == '__main__':
    main()
