#!/usr/bin/env python3
"""Check the real source files: compile each one whole and compare every function in it with the Debug program.

  file_check.py [Source/<Module>/<File>.cpp ...]     default: every real source file
  file_check.py --headers                            the inline functions of the shared headers (D2Common/CmnAccess.h and others)

A real source file is written by hand or merged from the verified sources, holds its functions in the program's order, and has the line
'// Diablo II: Resurrected 91923. One file, as Blizzard compiled it' at its top; survey.py and source_tree.py leave it alone. The
verified single sources in queue/matched stay what the board counts. `optcheck.py --file` measures the same files against ReleaseAssert."""
import os, re, shutil, sys, tempfile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from multiprocessing import Pool
from common import *


def check(job):
    import match
    path, vas = job
    img, out = Image(settings()['image']), []
    real, done = match.compile_unit, {}

    def once(src, obj, *more, **kw):        # the file is compiled once for all of its functions here
        if os.path.abspath(src) not in done:
            r = real(src, obj, *more, **kw)
            if not r[0]:
                return r
            shutil.copy(obj, obj + '.once')
            done[os.path.abspath(src)] = r
            return r
        shutil.copy(obj + '.once', obj)
        return done[os.path.abspath(src)]
    # A run compares its function and every other one the file defines. What a run without a difference compared holds for the next
    # function of the same object, so that one starts from there; after a difference it starts from nothing.
    proven, last, plain = {'done': {}, 'places': {}}, [], match.Comparer

    class FromProven(plain):
        def __init__(self, image, obj, *rest):
            plain.__init__(self, image, obj, *rest)
            if rest and rest[1]:                    # the file's own object, not a helper unit of the checker
                self.done.update(proven['done'])
                for spot, seen in proven['places'].items():
                    self.places[spot].update(seen)
                last.append(self)
    match.Comparer = FromProven
    match.compile_unit = once
    with tempfile.TemporaryDirectory(dir=WORK) as d:
        p = os.path.join(d, 'unit.cpp')
        shutil.copy(path, p)
        for va in vas:
            try:
                res = match.run(va, p, img, log=False)
            except SystemExit as e:
                res = dict(status='ERROR', problems=[str(e)])
            if res['status'] in ('EQUAL', 'INCONSISTENT') and last:
                proven = {'done': dict(last[-1].done), 'places': {k: dict(v) for k, v in last[-1].places.items()}}
            del last[:]
            out.append((path, va, res['status'], (res.get('problems') or [''])[0]))
    match.compile_unit, match.Comparer = real, plain
    return out


def check_inline(job):
    """one inline function of a header, as a function of its own; the header's others are only declared"""
    import match
    path, va = job
    t = open(path).read().replace('#pragma once', '// iblis: std:c++17', 1)
    t = INLINE_FUNCTION.sub(lambda m: m.group(0).replace('\ninline ', '\n', 1) if m.group(1) == va else
                            '%s%s(%s);   // %s\n' % (m.group(2), m.group(3), m.group(4), m.group(1)), t)
    with tempfile.TemporaryDirectory(dir=WORK) as d:
        p = os.path.join(d, 'unit.cpp')
        open(p, 'w').write(t)
        res = match.run(va, p, Image(settings()['image']), log=False)
    # INCONSISTENT: the bytes are equal, and the header knows a type better than the function's own old source
    return [(path, va, 'EQUAL' if res['status'] == 'INCONSISTENT' else res['status'], (res.get('problems') or [''])[0])]


def main():
    headers = sys.argv[1:] == ['--headers']
    if headers:
        del sys.argv[1:]
    files = [os.path.abspath(p) for p in sys.argv[1:]] or real_files()
    os.makedirs(WORK, exist_ok=True)
    jobs = []
    if headers:
        files = inline_headers()
        jobs = [(p, m.group(1)) for p in files for m in INLINE_FUNCTION.finditer(open(p).read())]
    for p in files if not headers else []:
        vas = file_functions(p)
        if not vas:
            die('%s has no functions' % p)
        jobs += [(p, vas[i:i + 60]) for i in range(0, len(vas), 60)]
    bad, n = 0, 0
    with Pool(os.cpu_count()) as pool:
        for out in pool.imap(check_inline if headers else check, jobs):
            for path, va, status, why in out:
                n += 1
                if status != 'EQUAL':
                    bad += 1
                    print('%s in %s: %s %s' % (va, os.path.relpath(path, ROOT), status, why[:200]))
    print('%d of %d functions in %d files are equal' % (n - bad, n, len(files)))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
