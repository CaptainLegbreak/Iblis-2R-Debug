"""Other ways to write the statements that differ, tried by the hundred: at /Od a statement's code hardly depends on the others.

  python contrib/rewrite <VA> [<VA> ...]        starts from work/<VA>/candidate.cpp, writes work/<VA>/rewrite.cpp when it got nearer
  python contrib/rewrite --dir IN OUT [<VA> ...]  the same for a folder of <VA>.cpp
  --other                                         from the language standard that starts further away: `n + p->x * 25` or `f(p, g()) - h()` may only come out in that one
  --frame                                         where the code is equal already: tries types, sizes and orders of the locals

It finds the lines behind each difference (places in the frame aside), writes them in other ways (order of operands, compound
assignment, casts, a value put into a local or taken out of one, other types for a callee, a member or the function itself), compiles all
of them in one unit, and keeps what comes nearer to the original. "0 left" means equal code; the frame may still differ. match.py judges as always."""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from search import *
from frame import fwork

if __name__ == '__main__':
    A = [x for x in sys.argv[1:] if x not in ('--frame', '--other')]; frame = '--frame' in sys.argv
    if '--other' in sys.argv: os.environ['REWRITE_OTHER'] = '1'
    if not A: sys.exit(__doc__)
    if A[0] == '--dir':
        src, out = A[1:3]; V = A[3:] or sorted(f[:-4] for f in os.listdir(src) if f.endswith('.cpp')); os.makedirs(out, exist_ok=True); jobs = [(v, os.path.join(src, v + '.cpp'), out) for v in V]
    else: V = [short(va_key(v)) for v in A]; out = tempfile.mkdtemp(); jobs = [(v, os.path.join(WORK, v, 'candidate.cpp'), out) for v in V]
    original(va_key(V[0]))
    from multiprocessing import Pool
    with Pool(min(len(jobs), os.cpu_count() or 2)) as p:
        for v, a, b, note in p.imap_unordered(fwork if frame else work, jobs):
            if A[0] != '--dir' and os.path.exists(os.path.join(out, v + '.cpp')): shutil.move(os.path.join(out, v + '.cpp'), os.path.join(WORK, v, 'rewrite.cpp'))
            print('%s: %s %s differed, %s left (%s)' % (v, a, 'places in the frame' if frame else 'instructions', b, note), flush=True)
