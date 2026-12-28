#!/usr/bin/env python3
"""Which marked declaration a compiled symbol is, by its whole signature (owner's yes, 2026-12-28).

common.markers() keeps a marker under the declared name. When one name has several addresses in a unit, overloads that differ in a
basic type or in `&&`, a const and a plain member, the two `operator new`, or instances of a function template,

    extern template bool bcErrorRecord::operator()<int>(int const& nValue);   // 0x...

the name says too little. MSVC's decorated name has the scope, the template arguments, the parameters and the const of a member.
read() takes them out of it, declared() out of the source's line, and same() compares the two: exactly, except that a source may leave
out the outer namespaces of a type. What either can't read is no match, never a guess.

A type is a tuple: ('b', 'int'), ('n', ((name, arguments or None), ...)), ('c', T) const, ('w', T) volatile, ('p', '*' or '&' or '&&', T),
('a', length, T), ('f', result, parameters, more), ('v', number).
"""
import functools, re


class Unread(Exception):
    pass


OPERATORS = {
    '2': 'new', '3': 'delete', '4': '=', '5': '>>', '6': '<<', '7': '!', '8': '==', '9': '!=', 'A': '[]', 'C': '->', 'D': '*', 'E': '++',
    'F': '--', 'G': '-', 'H': '+', 'I': '&', 'J': '->*', 'K': '/', 'L': '%', 'M': '<', 'N': '<=', 'O': '>', 'P': '>=', 'Q': ',', 'R': '()',
    'S': '~', 'T': '^', 'U': '|', 'V': '&&', 'W': '||', 'X': '*=', 'Y': '+=', 'Z': '-=', '_0': '/=', '_1': '%=', '_2': '>>=', '_3': '<<=',
    '_4': '&=', '_5': '|=', '_6': '^=', '_U': 'new[]', '_V': 'delete[]'}
BASIC = {'X': 'void', 'C': 'signed char', 'D': 'char', 'E': 'unsigned char', 'F': 'short', 'G': 'unsigned short', 'H': 'int', 'I': 'unsigned int',
         'J': 'long', 'K': 'unsigned long', 'M': 'float', 'N': 'double', 'O': 'long double', '_N': 'bool', '_J': 'long long',
         '_K': 'unsigned long long', '_W': 'wchar_t', '_S': 'char16_t', '_U': 'char32_t', '_Q': 'char8_t', '$$T': 'nullptr_t'}


def const(t):
    return t if t[0] == 'c' else ('c', t)


def _cv(code, t):
    if code in 'BD':
        t = const(t)
    if code in 'CD':
        t = ('w', t)
    return t


class Decorated:
    """One decorated function name, read from left to right."""

    def __init__(self, raw):
        self.s, self.i, self.names, self.types = raw, 0, [], []

    def at(self, x):
        return self.s.startswith(x, self.i)

    def take(self, x):
        if self.at(x):
            self.i += len(x)
            return True
        return False

    def next(self):
        if self.i >= len(self.s):
            raise Unread
        self.i += 1
        return self.s[self.i - 1]

    def number(self):
        sign = -1 if self.take('?') else 1
        c = self.next()
        if c.isdigit():
            return sign * (int(c) + 1)
        n = 0
        while c != '@':
            if not 'A' <= c <= 'P':
                raise Unread
            n = n * 16 + ord(c) - 65
            c = self.next()
        return sign * n

    def word(self):
        j = self.s.find('@', self.i)
        w = self.s[self.i:j]
        if j < 0 or not re.match(r'^[A-Za-z_$<][\w$<>\-]*$', w):
            raise Unread
        self.i = j + 1
        return w

    def remember(self, x):
        if x not in self.names and len(self.names) < 10:
            self.names.append(x)
        return x

    def template(self):
        """what follows ?$: the name and its arguments; names and types inside are counted by themselves"""
        kept = self.names, self.types
        self.names, self.types = [], []
        head = self.operator() if self.take('?') else self.remember((self.word(), None))[0]
        args = []
        while not self.take('@'):
            if self.take('$$V') or self.take('$$$V') or self.take('$S') or self.take('$$Z'):
                continue
            if self.take('$0'):
                args.append(('v', self.number()))
            else:
                args.append(self.type(argument=True))
        self.names, self.types = kept
        return head, tuple(args)

    def operator(self):
        c = self.next()
        if c == '_':
            c += self.next()
        if c in ('0', '1', 'B'):
            return {'0': 'ctor', '1': 'dtor', 'B': 'conversion'}[c]
        if c not in OPERATORS:
            raise Unread
        return 'operator' + OPERATORS[c]

    def part(self):
        """a name of a scope"""
        if self.i < len(self.s) and self.s[self.i].isdigit():
            n = int(self.next())
            if n >= len(self.names):
                raise Unread
            return self.names[n]
        if self.take('?$'):
            return self.remember(self.template())
        if self.take('?A'):          # an unnamed namespace
            j = self.s.index('@', self.i)
            self.i = j + 1
            return self.remember(('`anonymous', None))
        if self.at('?'):
            raise Unread             # inside a function
        return self.remember((self.word(), None))

    def path(self, first=None):
        parts = [first or self.part()]
        while not self.take('@'):
            parts.append(self.part())
        return tuple(reversed(parts))

    def pointee(self):
        self.take('E'); self.take('I'); self.take('F')
        c = self.next()
        if c == '6':
            return self.signature()
        if c not in 'ABCD':
            raise Unread
        return _cv(c, self.type())

    def signature(self):
        self.next()                  # the calling convention: x64 has one
        ret = self.type()
        args, more = self.parameters()
        return ('f', ret, args, more)

    def parameters(self):
        args = []
        if self.take('X'):
            more = False
        else:
            while not self.at('@') and not self.at('Z'):
                if self.s[self.i:self.i + 1].isdigit():
                    n = int(self.next())
                    if n >= len(self.types):
                        raise Unread
                    args.append(self.types[n])
                    continue
                if self.take('$$V') or self.take('$$Z'):
                    continue
                a = self.i
                t = self.type()
                if self.i - a > 1 and len(self.types) < 10:
                    self.types.append(t)
                args.append(t)
            more = self.next() == 'Z'
        if not (self.take('Z') or self.take('_E')):
            raise Unread
        return tuple(args), more

    def array(self):
        dims = [self.number() for _ in range(self.number())]
        t = self.type()
        inner = t[1] if t[0] == 'c' else t
        for n in reversed(dims):
            inner = ('a', n, inner)
        return const(inner) if t[0] == 'c' else inner

    def type(self, argument=False):
        for k in ('$$BY', 'Y'):
            if self.take(k):
                return self.array()
        if self.take('$$C'):
            return _cv(self.next(), self.type())
        if self.take('$$A6'):
            return self.signature()
        if self.take('$$Q'):
            return ('p', '&&', self.pointee())
        if self.take('?'):
            return _cv(self.next(), self.type())
        for n in (3, 2, 1):
            c = self.s[self.i:self.i + n]
            if c in BASIC:
                self.i += n
                return ('b', BASIC[c])
        c = self.next()
        if c in 'PQRS':
            t = ('p', '*', self.pointee())
            return const(t) if c in 'QS' else t
        if c == 'A':
            return ('p', '&', self.pointee())
        if c in 'TUV' or c == 'W' and self.take('4'):
            return ('n', self.path())
        raise Unread


@functools.lru_cache(maxsize=65536)
def read(raw):
    """(path, parameters, more, const, member) of a decorated function name; None when it isn't one or has something this doesn't read"""
    if not raw.startswith('?') or raw.startswith('??@') or raw.startswith('??_') and not re.match(r'\?\?_[0-6UV]', raw):
        return None
    d = Decorated(raw)
    d.i = 1
    try:
        if d.take('?$'):
            first = d.template()
        elif d.take('?'):
            first = (d.operator(), None)
        else:
            first = d.part()
        path = list(d.path(first))
        if path[-1][0] in ('ctor', 'dtor'):
            if len(path) < 2:
                return None
            path[-1] = (('~' if path[-1][0] == 'dtor' else '') + path[-2][0], path[-1][1])
        access = d.next()
        if access not in 'ABCDEFIJKLMNQRSTUVY':
            return None              # a variable, or a thunk
        member = access in 'ABEFIJMNQRUV'
        constant = False
        if member:
            d.take('E'); d.take('I'); d.take('F')
            ref = '&&' if d.take('H') else '&' if d.take('G') else ''
            if ref:
                return None
            constant = d.next() in 'BD'
        d.next()                     # the calling convention
        ret = None if d.take('@') else d.type()
        if path[-1][0] == 'conversion':
            if path[-1][1] is not None:
                return None
            path[-1] = ('operator ' + spell(ret), None)
        args, more = d.parameters()
        if d.i != len(raw):
            return None
    except (Unread, IndexError, ValueError, RecursionError):
        return None
    return tuple(path), tuple(plain(a) for a in args), more, constant, member


def plain(t):
    """a parameter's own const says nothing about the function"""
    return plain(t[1]) if t[0] in 'cw' else t


# ---------------------------------------------------------------- the source's side

TOKEN = re.compile(r'\s*(?:(::)|([A-Za-z_~]\w*)|(\d\w*)|(&&|\.\.\.|<<=|<=|==|!=|->\*?|\+\+|--|<<|[-+*/%^|!=,<>&~()\[\]{};:?.])|("(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'))')
WORDS = {'unsigned', 'signed', 'long', 'short', 'int', 'char', 'bool', 'float', 'double', 'void', 'wchar_t', 'char16_t', 'char32_t', 'char8_t', '__int64',
         '__int32', '__int16', '__int8'}
SKIP = {'struct', 'class', 'enum', 'union', 'typename', 'static', 'inline', 'extern', 'virtual', 'explicit', 'constexpr', 'friend', '__cdecl',
        '__fastcall', '__stdcall', '__vectorcall', '__thiscall', '__forceinline', '__restrict', 'register', 'mutable'}


def tokens(text):
    out, i = [], 0
    text = text.strip()
    while i < len(text):
        m = TOKEN.match(text, i)
        if not m:
            raise Unread
        out.append(m.group(0).strip())
        i = m.end()
    return out


def _basic(words):
    w = sorted(words)
    n = w.count('long')
    if 'double' in w:
        return 'long double' if n else 'double'
    for x in ('void', 'bool', 'float', 'wchar_t', 'char16_t', 'char32_t', 'char8_t'):
        if x in w:
            return x
    u = 'unsigned ' if 'unsigned' in w else ''
    if 'char' in w or '__int8' in w:
        return u + 'char' if u else 'signed char' if 'signed' in w else 'char'
    if 'short' in w or '__int16' in w:
        return u + 'short'
    if n >= 2 or '__int64' in w:
        return u + 'long long'
    return u + ('long' if n else 'int')


class Source:
    def __init__(self, toks, typedefs):
        self.t, self.i, self.typedefs = toks, 0, typedefs or {}

    def peek(self, k=0):
        return self.t[self.i + k] if self.i + k < len(self.t) else ''

    def next(self):
        self.i += 1
        return self.t[self.i - 1] if self.i <= len(self.t) else ''

    def take(self, x):
        if self.peek() == x:
            self.i += 1
            return True
        return False

    def arguments(self):
        """after <"""
        out = []
        while not self.take('>'):
            if self.peek() == '>>' or not self.peek():
                raise Unread
            if re.match(r'^\d+[uUlL]*$', self.peek()):
                out.append(('v', int(re.match(r'\d+', self.next()).group(0))))
            elif self.peek() in ('true', 'false'):
                out.append(('v', int(self.next() == 'true')))
            else:
                out.append(self.type(name=False)[0])
            if not self.take(',') and self.peek() != '>':
                raise Unread
        return tuple(out)

    def path(self):
        self.take('::')
        parts = []
        while True:
            w = self.next()
            if not re.match(r'^~?[A-Za-z_]\w*$', w):
                raise Unread
            parts.append((w, self.arguments() if self.take('<') else None))
            if not self.take('::'):
                return tuple(parts)

    def base(self):
        words, cv, t = [], '', None
        while True:
            w = self.peek()
            if w in ('const', 'volatile'):
                cv += self.next()[0]
            elif w in SKIP:
                self.next()
            elif w in WORDS and t is None:
                words.append(self.next())
            elif not words and t is None and (w == '::' or re.match(r'^[A-Za-z_]\w*$', w)):
                p = self.path()
                t = self.typedefs.get(p[0][0]) if len(p) == 1 and p[0][1] is None else None
                if p in ((('std', None), ('nullptr_t', None)), (('nullptr_t', None),)):
                    t = ('b', 'nullptr_t')
                t = t or ('n', p)
            else:
                break
        if words:
            t = ('b', _basic(words))
        if t is None:
            raise Unread
        return ('w', const(t) if 'c' in cv else t) if 'v' in cv else const(t) if 'c' in cv else t

    def pointers(self, t):
        while True:
            if self.peek() in ('*', '&', '&&'):
                t = ('p', self.next(), t)
            elif self.peek() == 'const':
                self.next()
                t = const(t)
            elif self.peek() == 'volatile':
                self.next()
                t = ('w', t)
            elif self.peek() in SKIP:
                self.next()
            else:
                return t

    def tail(self, t):
        """[2][3] or (parameters) after a declarator"""
        if self.take('('):
            args, more = self.parameters()
            return ('f', t, args, more)
        dims = []
        while self.take('['):
            n = self.next()
            if n == ']':
                dims.append(None)
                continue
            if not re.match(r'^(0x[0-9A-Fa-f]+|\d+)$', n) or not self.take(']'):
                raise Unread
            dims.append(int(n, 0))
        c = t[0] == 'c' and dims
        t = t[1] if c else t
        for n in reversed(dims):
            t = ('a', n, t)
        return const(t) if c else t

    def type(self, name=True):
        """(type, declared name)"""
        t, n = self.pointers(self.base()), None
        if self.peek() == '(' and self.peek(1) in ('*', '&', '&&', '__cdecl', '__fastcall', '__stdcall'):
            self.next()
            inner = self.i
            depth = 1
            while depth:
                w = self.next()
                if not w:
                    raise Unread
                depth += (w == '(') - (w == ')')
            t = self.tail(t)
            end, self.i = self.i, inner
            t = self.pointers(t)
            if name and re.match(r'^[A-Za-z_]\w*$', self.peek()):
                n = self.next()
            if self.peek() != ')':
                raise Unread
            self.i = end
            return t, n
        if name and re.match(r'^[A-Za-z_]\w*$', self.peek()):
            n = self.next()
        return (self.tail(t) if self.peek() == '[' or not name and self.peek() == '(' else t), n

    def parameters(self):
        """after ("""
        out, more = [], False
        if self.take(')'):
            return (), False
        if self.peek() == 'void' and self.peek(1) == ')':
            self.i += 2
            return (), False
        while True:
            if self.take('...'):
                more = True
            else:
                t = plain(self.type()[0])
                if t[0] == 'a' or t[0] == 'c' and t[1][0] == 'a':       # an array is passed as a pointer
                    k = t[1] if t[0] == 'c' else t
                    t = ('p', '*', const(k[2]) if t[0] == 'c' else k[2])
                if t[0] == 'f':
                    t = ('p', '*', t)
                out.append(t)
                if self.take('='):                                      # a default value
                    depth = 0
                    while self.peek() and not (depth == 0 and self.peek() in (',', ')')):
                        w = self.next()
                        depth += (w in '([{') - (w in ')]}')
            if self.take(')'):
                return tuple(out), more
            if not self.take(','):
                raise Unread


OPERATOR = re.compile(r'\boperator\s*(new\s*\[\s*\]|delete\s*\[\s*\]|new\b|delete\b|\(\s*\)|\[\s*\]|->\*|->|<<=|>>=|<=|>=|==|!=|&&|\|\||\+\+|--|<<|>>|'
                      r'[-+*/%^&|!=]=|[-+*/%^&|~!=<>,])\s*(?=[<(])')


def qualified(toks, k):
    """(where the qualified name that ends before toks[k] begins, its end); '~' and its class become one token"""
    j = k
    while True:
        if j > 0 and toks[j - 1] == '>':
            d = 0
            while True:
                j -= 1
                if j < 0 or toks[j] == '>>':
                    raise Unread
                d += (toks[j] == '>') - (toks[j] == '<')
                if d == 0:
                    break
        j -= 1
        if j < 0 or not re.match(r'^~?[A-Za-z_]\w*$', toks[j]):
            raise Unread
        if j > 0 and toks[j - 1] == '~':
            j -= 1
            toks[j:j + 2] = ['~' + toks[j + 1]]
            k -= 1
        if j > 1 and toks[j - 1] == '::' and (re.match(r'^\w+$', toks[j - 2]) or toks[j - 2] == '>') and toks[j - 2] not in WORDS:
            j -= 1
            continue
        return j, k


def owner(text, typedefs):
    """the class or namespace a text ends with, 'bool A::B<int>::' -> A::B<int>; () when it ends with none"""
    toks = tokens(text)
    if not toks or toks[-1] != '::':
        return ()
    if len(toks) == 1 or toks[-2] in ('*', '&', '&&') or toks[-2] in WORDS | SKIP:
        return ()                # '::operator new'
    j, k = qualified(toks, len(toks) - 1)
    return Source(toks[j:k], typedefs).path()


def declared(decl, scope='', typedefs=None):
    """The same five of a declaration's or a definition's head; None for a template that isn't an instance, for a variable, and for what
    this doesn't read. scope: the namespaces and classes around the line."""
    decl = re.sub(r'__declspec\s*\((?:[^()]|\([^()]*\))*\)|\b(?:alignas|__pragma)\s*\([^()]*\)', ' ', decl.split('//')[0]).strip()
    decl = re.sub(r'^extern\s*"C(?:\+\+)?"\s*', '', decl)
    if '"C"' in decl:
        return None
    m = re.match(r'^(extern\s+)?template\b\s*(<\s*>)?\s*', decl)
    if m:
        decl = decl[m.end():]
        if decl.startswith('<'):
            return None              # the template itself
    try:
        m = OPERATOR.search(decl)
        if m:
            name = 'operator' + re.sub(r'\s+', '', m.group(1))
            s = Source(tokens(decl[m.end():]), typedefs)
            targs = s.arguments() if s.take('<') else None
            path = owner(decl[:m.start()], typedefs) + ((name, targs),)
        else:
            c = re.search(r'\boperator\s+([\w:\s*&]+?)\s*\(\s*\)', decl)
            if c:
                t = Source(tokens(c.group(1)), typedefs).type(name=False)[0]
                path = owner(decl[:c.start()], typedefs) + (('operator ' + spell(t), None),)
                s = Source(tokens(decl[decl.index('(', c.start()):]), typedefs)
            else:
                toks = tokens(re.split(r'[{;]', decl)[0])
                depth, k = 0, None
                for i, w in enumerate(toks):
                    if w == '(' and depth == 0:
                        k = i
                        break
                    depth += (w == '<') - (w == '>') - 2 * (w == '>>')
                if not k:
                    return None
                j, k = qualified(toks, k)
                if any(w in ('.', '->', '=', '(', '[', 'return', 'new', 'delete', 'throw', 'else', '!', '"') for w in toks[:j]):
                    return None          # a call, not a declaration
                s = Source(toks[j:k], typedefs)
                path = s.path()
                if path[-1][0] in WORDS | SKIP | {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'const'}:
                    return None
                s = Source(toks[k:], typedefs)
        if not s.take('('):
            return None
        args, more = s.parameters()
        constant = s.peek() == 'const'
    except (Unread, IndexError, ValueError, RecursionError):
        return None
    outer = tuple((x, None) for x in scope.split('::') if x)
    return outer + path, args, more, constant, None


# ---------------------------------------------------------------- comparing

def _same_args(a, b):
    return a is None and b is None or a is not None and b is not None and len(a) == len(b) and all(map(same_type, a, b))


def same_path(a, b):
    """a: the source's, which may leave out outer scopes. Never a template's arguments: a line in a class template's own body
    stands for all its instances, and the address of one of them is an instance marker's to give"""
    b = tuple(x for x in b if x[0] != '`anonymous')
    return len(a) <= len(b) and all(x[0] == y[0] and _same_args(x[1], y[1]) for x, y in zip(a[::-1], b[::-1]))


def same_type(a, b):
    if a[0] != b[0]:
        return False
    if a[0] == 'n':
        return same_path(a[1], b[1])
    if a[0] == 'f':
        return same_type(a[1], b[1]) and len(a[2]) == len(b[2]) and all(map(same_type, a[2], b[2])) and a[3] == b[3]
    return len(a) == len(b) and all(same_type(x, y) if isinstance(x, tuple) and isinstance(y, tuple) else x == y for x, y in zip(a[1:], b[1:]))


def same(source, symbol):
    """Is the compiled symbol the function the source's line declares? Both as read() and declared() give them."""
    (p, a, more, c, _), (q, b, m2, d, member) = source, symbol
    if len(p) == 1 and len([x for x in q if x[0] != '`anonymous']) > 1:
        return False                 # outside of every class and namespace, it is no class's member
    if a is None:                    # an instance marker names the arguments of the template, not the parameters
        return same_path(p, q) and q[-1][1] is not None
    return (same_path(p, q) and len(a) == len(b) and all(map(same_type, a, b)) and more == m2 and (not member or c == d))


def spell(t):
    """C++ for a type, const to the right of what it belongs to; for messages and the test"""
    k = t[0]
    if k in 'bv':
        return str(t[1])
    if k == 'n':
        return '::'.join(n + ('<%s>' % ','.join(map(spell, a)) if a is not None else '') for n, a in t[1])
    if k in 'cw':
        return spell(t[1]) + (' const' if k == 'c' else ' volatile')
    if k == 'p':
        inner = t[2]
        c = inner[0] == 'c' and inner[1][0] == 'a'
        x = inner[1] if c else inner
        if x[0] == 'a':
            dims = ''
            while x[0] == 'a':
                dims, x = dims + '[%s]' % x[1], x[2]
            return '%s%s (%s)%s' % (spell(x), ' const' if c else '', t[1], dims)
        if x[0] == 'f':
            return '%s (%s)(%s)' % (spell(x[1]), t[1], ','.join(map(spell, x[2])) + (',...' if x[3] else ''))
        return spell(inner) + t[1]
    if k == 'a':
        return '%s[%s]' % (spell(t[2]), t[1])
    return '%s (%s)' % (spell(t[1]), ','.join(map(spell, t[2])))


# ---------------------------------------------------------------- the marked declarations of a unit

STANDARD = {'size_t': 'unsigned long long', 'uintptr_t': 'unsigned long long', 'intptr_t': 'long long', 'ptrdiff_t': 'long long', 'int8_t': 'signed char',
            'uint8_t': 'unsigned char', 'int16_t': 'short', 'uint16_t': 'unsigned short', 'int32_t': 'int', 'uint32_t': 'unsigned int',
            'int64_t': 'long long', 'uint64_t': 'unsigned long long', 'BOOL': 'int', 'DWORD': 'unsigned long', 'UINT': 'unsigned int',
            'BYTE': 'unsigned char', 'WORD': 'unsigned short', 'HRESULT': 'long', 'LONG': 'long'}
TYPEDEF = re.compile(r'^\s*(?:typedef\s+([^;{}]+);|using\s+(\w+)\s*=\s*([^;{}]+);)')


class Table:
    """What markers() found in a unit and its headers. The lines are only read when a name needs them: most units never ask."""

    def __init__(self):
        self.lines, self.aliases, self._read, self._typedefs = {}, [], {}, None

    def add(self, name, decl, scope, address, definition=False):
        self.lines.setdefault(name.split('::')[-1], []).append((decl, scope, address, definition))

    def typedefs(self):
        if self._typedefs is None:
            t, two = {k: ('b', v) for k, v in STANDARD.items()}, set()
            own = {}
            for line in self.aliases:
                m = TYPEDEF.match(line)
                try:
                    if m.group(1):
                        kind, name = Source(tokens(m.group(1)), t).type()
                    else:
                        kind, name = Source(tokens(m.group(3)), t).type(name=False)[0], m.group(2)
                except (Unread, IndexError, RecursionError):
                    continue
                if name:
                    if own.get(name, kind) != kind:
                        two.add(name)
                    own[name] = t[name] = kind
            for name in two:
                t.pop(name)              # two scopes give it two meanings
            self._typedefs = t
        return self._typedefs

    def entries(self, name):
        """[(signature, address, definition)] of every marked line that declares `name` and can be read"""
        if name not in self._read:
            out = []
            for decl, scope, address, definition in self.lines.get(name, ()):
                x = instance(decl, self.typedefs()) if decl.startswith('instance:') else declared(decl, scope, self.typedefs())
                if x:
                    out.append((x, address, definition))
            self._read[name] = out
        return self._read[name]

    def marker(self, raw):
        """The address of the one marked declaration that is this symbol. None when the name has one address only (then the name is
        enough, unless it is an instance marker's), when nothing marked is this function, and when two addresses are."""
        name = leaf(raw)
        lines = self.lines.get(name, ()) if name else ()
        if not lines or len({x[2] for x in lines}) < 2 and not raw.startswith('??$?') and not any(x[0].startswith('instance:') for x in lines):
            return None
        symbol = read(raw)
        if not symbol:
            return None
        found = [x for x in self.entries(name) if same(x[0], symbol)]
        # the unit's own definition before a declaration: the program has some of protoc's functions twice, and the header knows one address
        hits = [(len(x[0]), address) for x, address, definition in ([y for y in found if y[2]] or found)]
        if not hits:
            return None
        best = {address for n, address in hits if n == max(hits)[0]}      # a class's own member before a function outside it
        return best.pop() if len(best) == 1 else None

    def defined(self, address, raws):
        """Of these decorated names, the ones that are the definition marked with `address`"""
        out = []
        for name, lines in self.lines.items():
            if any(d and a == address for _, _, a, d in lines):
                for x, a, d in self.entries(name):
                    if d and a == address:
                        out += [r for r in raws if leaf(r) == name and (lambda y: y and same(x, y))(read(r))]
        return list(dict.fromkeys(out))


def leaf(raw):
    """The last word of a decorated name's path, as markers() keeps it; None where read() has nothing to say"""
    if not raw.startswith('?'):
        return None
    m = re.match(r'\?(?:\?\$)?([A-Za-z_]\w*)@', raw)
    if m:
        return m.group(1)
    if raw.startswith('??') and not raw.startswith('??@'):
        x = read(raw)
        return x and _SPELL.sub(r'operator \1', x[0][-1][0])
    return None


_SPELL = re.compile(r'^operator(new|delete)')         # as undecorate_base and _ident write it


def instance(text, typedefs):
    """'instance:Class::Name<int,char const[5]>': the function template's instance, whatever its parameters are"""
    text = text[len('instance:'):]
    try:
        m = OPERATOR.search(text)
        if m:
            s = Source(tokens(text[m.end():]), typedefs)
            path = owner(text[:m.start()], typedefs) + (
                ('operator' + re.sub(r'\s+', '', m.group(1)), s.arguments() if s.take('<') else None),)
        else:
            s = Source(tokens(text), typedefs)
            path = s.path()
    except (Unread, IndexError, ValueError, RecursionError):
        return None
    return (path, None, False, False, None) if path[-1][1] is not None and s.i == len(s.t) else None
