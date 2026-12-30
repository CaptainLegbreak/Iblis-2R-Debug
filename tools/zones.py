#!/usr/bin/env python3
"""Read the profiler's zones out of the program: refs/profiler/zones.csv and types.csv (owner side, after survey.py).

  zones.py

Blizzard's functions say `ZoneScoped;`, `ZoneScopedN("text");` or the like (Source/Include/tracy/Tracy.hpp). Each zone has a record in the
program, tracy's SourceLocationData: { name, function, file, line, colour }. The name is the text, or for a plain ZoneScoped the whole
signature of the function; the function's name, the file and the line are always there. So a function with a zone tells its own name and
often its exact return and parameter types. survey.py puts them in the outlines, brief.py in the brief.

A record is found by its shape, and the function it belongs to by the code that takes its address.
"""
import bisect, collections, csv, json, os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import *

DIR = os.path.join(ROOT, 'refs', 'profiler')
OUT = os.path.join(DIR, 'zones.csv')
SOURCE = re.compile(r'^[\w:. \\/+\-]+\.(?:cpp|c|cc|cxx|h|hpp|inl|ixx|hh)$', re.I)


def records(img):
    """{rva: (name, function, file, line, colour)} of every SourceLocationData in the program."""
    out, text = {}, {}

    def cstr(p):
        if p not in text:
            r = p - BASE
            s = None
            if 0 < r < 1 << 32 and img.section(r) in ('.rdata', '.data'):
                b = img.read(r, 4096).split(b'\0')[0]
                s = b.decode('latin1') if b and all(32 <= c < 127 for c in b) else None
            text[p] = s
        return text[p]
    for sec, va, vs, rp, rs in img.secs:
        if sec not in ('.rdata', '.data'):
            continue
        q = img.d[rp:rp + (rs & ~7)]
        words = struct.unpack('<%dQ' % (len(q) // 8), q)
        lo, hi = BASE, BASE + (1 << 32)
        for i in range(len(words) - 3):
            n, f, p, lc = words[i:i + 4]
            if not (lo < f < hi and lo < p < hi and (n == 0 or lo < n < hi)):
                continue
            line, colour = lc & 0xffffffff, lc >> 32
            if not 0 < line < 100000 or colour > 0xffffff:
                continue
            path = cstr(p)
            if not path or not SOURCE.match(path) or not cstr(f) or n and not cstr(n):
                continue
            out[va + 8 * i] = (cstr(n) if n else '', cstr(f), path, line, colour)
    return out


def takers(img, wanted):
    """{record rva: [rva of each instruction that takes its address]}: `lea reg, [rip + d]`."""
    out = collections.defaultdict(list)
    for sec, va, vs, rp, rs in img.secs:
        if sec != '.text':
            continue
        b = img.d[rp:rp + rs]
        for m in re.finditer(rb'[\x48\x4c]\x8d[\x05\x0d\x15\x1d\x25\x2d\x35\x3d]', b):
            o = m.start()
            if o + 7 <= len(b):
                t = va + o + 7 + struct.unpack_from('<i', b, o + 3)[0]
                if t in wanted:
                    out[t].append(va + o)
    return out


def every_start():
    """Sorted [(start, end)] of every function survey.py knows, a funclet under the function it belongs to."""
    j = json.load(open(os.path.join(ROOT, 'build', 'functions.json')))
    copies = json.load(open(os.path.join(ROOT, 'build', 'copies.json')))['copies']
    out = []
    for f in j['functions']:
        s = int(f[0], 16) - BASE
        out += [(x, x + f[1], x) for x in [s] + [int(c, 16) for c in copies.get(f[0], '').split()]]
    out += [(int(v, 16) - BASE, int(v, 16) - BASE + n, int(r, 16) - BASE) for v, n, r in j['fragments']]
    return sorted(out)


def is_signature(name):
    """Whether a zone's name is the function's whole signature (__FUNCSIG__) and not the text of a ZoneScopedN."""
    return bool(re.search(r'\b__(?:cdecl|vectorcall)\b', name))


def load():
    """{va: [row of zones.csv]}, in the order of the lines."""
    out = collections.defaultdict(list)
    if os.path.exists(OUT):
        with open(OUT, newline='') as f:
            for r in csv.DictReader(f):
                out[va_key(r['address'])].append(r)
    return out


def macro(r):
    """The lines that write a zone in a source: its #line and tracy's macro."""
    text, colour = r['prototype or label'], int(r['colour'] or '0', 16)
    esc = lambda s: s.replace('\\', '\\\\').replace('"', '\\"')
    if not text:
        name = 'ZoneScopedC(0x%X)' % colour
    elif is_signature(text):
        name = 'ZoneScopedC(0x%X)' % colour if colour else 'ZoneScoped'
    else:
        name = 'ZoneScopedNC("%s", 0x%X)' % (esc(text), colour) if colour else 'ZoneScopedN("%s")' % esc(text)
    return ['#line %s "%s"' % (r['line'], esc(r['path'])), name + ';']


def outline(rows):
    """What an outline says about a function from its zones: its full name or signature, then every zone."""
    if not rows:
        return []
    sig = next((r['prototype or label'] for r in rows if is_signature(r['prototype or label'])), None)
    out = ['// %s' % sig if sig else '// Blizzard: %s' % rows[0]['function']]
    for r in rows:
        label = r['prototype or label']
        out.append('//   line %s of %s%s' % (r['line'], re.split(r'[\\\\/]', r['path'])[-1], '' if not label or is_signature(label) else ': "%s"' % label))
    return out


def twins(va, said):
    """The outline's lines for the functions with the same code as this one (build/copies.json) that have a zone: only one of them is a target."""
    out = []
    for c in sorted(copies().get(va_key(va), ())):
        rows = said.get(va_key(c), [])
        if rows:
            out += ['// the same code: %s' % va_key(c)] + ['//   ' + outline(rows)[0][3:]]
    return out


def types(rows):
    """{(kind, name): how many signatures use it}: Blizzard's own types, with the struct, class or enum they were declared as."""
    out = collections.Counter()
    for sig in {(r['address'], r['prototype or label']) for r in rows if is_signature(r['prototype or label'])}:
        out.update({(m[1], m[2]) for m in re.finditer(r'\b(struct|class|enum) ((?:[A-Za-z_]\w*)(?:::[A-Za-z_]\w*)*)', sig[1])})
    return out


def main():
    img = Image(settings()['image'])
    if sha256(settings()['image']) != CFG['image']['sha256']:
        die('the image in your settings is not the one build/config.json names')
    rec = records(img)
    use = takers(img, rec)
    fns = every_start()
    starts = [f[0] for f in fns]
    zones, lost = collections.defaultdict(set), 0
    for r, at in use.items():
        for a in at:
            i = bisect.bisect_right(starts, a) - 1
            if i < 0 or a >= fns[i][1]:
                lost += 1
                continue
            zones[va_key(fns[i][2] + BASE)].add(rec[r])
    rows = []
    for va, zs in sorted(zones.items()):
        for n, f, p, l, c in sorted(zs, key=lambda z: (z[2], z[3])):
            m = re.search(r'(?:^|[\\\\/])(Source|package_cache|contrib)[\\\\/](.*)', p)
            rows.append({'address': va, 'function': f, 'prototype or label': n, 'file': ('%s/%s' % (m[1], m[2]) if m else p).replace('\\', '/'),
                         'line': str(l), 'colour': '0x%X' % c if c else '', 'path': p})
    with open(OUT, 'w', newline='') as f:
        w = csv.DictWriter(f, fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
    ts = types(rows)
    with open(os.path.join(DIR, 'types.csv'), 'w', newline='') as f:
        w = csv.writer(f)
        w.writerow(['kind', 'name', 'signatures'])
        w.writerows([k, n, c] for (k, n), c in sorted(ts.items(), key=lambda x: (x[0][1].lower(), x[0][0])))
    print('zones: %d in %d functions, %d of them with their whole signature; %d types%s' % (
        len(rows), len(zones), len({r['address'] for r in rows if is_signature(r['prototype or label'])}), len(ts),
        '; %d outside every function' % lost if lost else ''))


if __name__ == '__main__':
    main()
