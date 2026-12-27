#!/usr/bin/env python3
"""Check the real source files: compile each one whole and compare every function in it with the Debug program.

  file_check.py [Source/<Module>/<File>.cpp ...]     default: every real source file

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
    with tempfile.TemporaryDirectory(dir=WORK) as d:
        p = os.path.join(d, 'unit.cpp')
        shutil.copy(path, p)
        for va in vas:
            try:
                res = match.run(va, p, img, log=False)
            except SystemExit as e:
                res = dict(status='ERROR', problems=[str(e)])
            out.append((path, va, res['status'], (res.get('problems') or [''])[0]))
    return out


def main():
    files = [os.path.abspath(p) for p in sys.argv[1:]] or real_files()
    os.makedirs(WORK, exist_ok=True)
    jobs = []
    for p in files:
        vas = file_functions(p)
        if not vas:
            die('%s has no functions' % p)
        jobs += [(p, vas[i:i + 10]) for i in range(0, len(vas), 10)]
    bad, n = 0, 0
    with Pool(os.cpu_count()) as pool:
        for out in pool.imap(check, jobs):
            for path, va, status, why in out:
                n += 1
                if status != 'EQUAL':
                    bad += 1
                    print('%s in %s: %s %s' % (va, os.path.relpath(path, ROOT), status, why[:200]))
    print('%d of %d functions in %d files are equal' % (n - bad, n, len(files)))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
