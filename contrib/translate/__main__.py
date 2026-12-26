"""Turn functions of the Debug build into C++ and keep what the compiler proves equal.

    python contrib/translate <VA> ...                        writes work/<VA>/candidate.cpp with the first variant that is equal, else the first one
    python contrib/translate --test <n> [--area X]           how many of n open functions come out equal; claims nothing
    python contrib/translate --grind --chat <id> [--area X] [--max-size N] [--max N]
                                                             translates open functions, claims only the ones that came out equal, matches and submits them

/Od code is written statement by statement and every variable has its slot, so the source can be read off the code: front.py turns the
instructions into expressions, flow.py the jumps into if, loops and switch, back.py works out the types from how values are used and writes
the C++. What it can't read it says so ("Bail") and leaves alone. Nothing it writes counts before tools/match.py calls it equal.
Names come from names.csv and the verified tree; the rest are placeholders (pArg1, nLocal2, Object_<VA>), so a hand-made source is still better.
"""
import argparse, collections, json, os, random, re, shutil, signal, subprocess, sys, time
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT_ = os.path.dirname(os.path.dirname(HERE)); os.chdir(ROOT_); sys.path[:0] = [HERE, os.path.join(ROOT_, 'tools')]
import run
from run import Bail, BASE
import common, match
from multiprocessing import Pool
# in the order they win: of 267 solved functions the first made 238, C++17 11, folding 11, the older frame rules 7; the variants that won nothing are gone
OLD = [{'frame': 0}, {'frame': 0, 'pad': 8}, {'frame': 0, 'fold': 'all'}, {'frame': 0, 'std17': 1}, {'frame': 0, 'ref': 4}, {'frame': 0, 'guard': 1}]
VAR = [{}, {'al16': 1}, {'exact': 0}, {'rets': 0}, {'flagged': 0}, {'sizes': 0}, {'std17': 1}, {'rets': 0, 'std17': 1}, {'sizes': 0, 'std17': 1}, {'fold': 'all'}, {'std17': 1, 'fold': 'all'}, {'tight': 1, 'sizes': 0}, {'fold': 'args'}, {'std17': 1, 'fold': 'args'}, {'c': 1}, {'c': 1, 'fold': 'all'}, {'deadf': 2}, {'deadf': 1}, {'deadf': 2, 'std17': 1}, {'deadf': 1, 'std17': 1}] + OLD


class Late(Exception): pass
def _late(*a): raise Late()


def variants(a):
    """(VA, [sources that differ], why none): the plain one first, the others only for what it didn't solve"""
    v, L, r = a; r, why = list(r), None
    if hasattr(signal, 'SIGALRM'): signal.signal(signal.SIGALRM, _late)
    for o in L:
        try:
            if hasattr(signal, 'SIGALRM'): signal.alarm(400 if run.big(int(v, 16) - BASE) else 20)
            t = run.translate(int(v, 16) - BASE, **o)
            if t not in r: r.append(t)
        except (Bail, Late, RecursionError) as e: why = why or str(e) or 'too long'
        except Exception as e: why = why or 'error: %r' % e
        finally:
            if hasattr(signal, 'SIGALRM'): signal.alarm(0)
        if why and not r: break
    return v, r, why


# the tables in build/ are read once a process
_load, _tables = json.load, {}
def _cached(f, **k):
    n = str(getattr(f, 'name', ''))
    if k or not ('/build/' in n or n.startswith('build/')): return _load(f, **k)
    st = os.stat(n); key = (os.path.abspath(n), st.st_mtime_ns)
    if key not in _tables: _tables[key] = _load(f)
    return _tables[key]
_funcs, _fc = common.functions, []
def _functions():
    if not _fc: _fc.append(_funcs())
    return _fc[0]


PRE = {}; REAL = match.compile_unit
def _compiled(src, out, extra=()):
    o = PRE.get(os.path.abspath(src))
    if o and not extra: shutil.copy(o, out); return True, ''
    return REAL(src, out, extra)
match.compile_unit = _compiled


def fast():
    """in a worker process only: the main one must see new claims and names"""
    import consistency
    json.load = _cached; common.functions = match.functions = consistency.functions = _functions


def agree(t, problems):
    """a source with equal bytes that names or types something otherwise than the verified tree: the tree's name, or a line that says why not"""
    L = t.split('\n'); add = set()
    for m in problems:
        q = re.search(r'\.cpp:(\d+): (0x[0-9A-F]{16}) is ([\w:]+) in the verified tree', m); w = re.search(r'\.cpp:(\d+): (?:function|global) .+? is declared', m)
        if q and re.fullmatch(r'(?!while$|if$|for$)[A-Za-z_]\w*', q[3]):
            a = re.search(r'(\w+)(\(.*\)|\[.*\])?;\s*// ' + q[2], L[int(q[1]) - 1])
            if not a: return None
            L = [re.sub(r'\b%s\b' % a[1], q[3], l) for l in L]
        elif w or q: add.add(int((w or q)[1]))
        elif '.cpp:' in m: return None
    for k in sorted(add, reverse=True):
        if k < len(L) and 'iblis: differs' in L[k]: return None
        L.insert(k, re.match(' *', L[k - 1])[0] + '// iblis: differs the types here are placeholders, and the code is the same')
    return '\n'.join(L)


def judge(a):
    """one compiler start for many units, then match.py's own comparison of each"""
    k, L = a; d = os.path.join(common.WORK, '_translate', str(k)); shutil.rmtree(d, ignore_errors=True); os.makedirs(d); PRE.clear(); fs = []; r = {}
    for v, t in L:
        f = os.path.join(d, 'u%s.cpp' % v[-9:]); open(f, 'w').write(t); fs.append(f)
    for s, o in common.compile_units(fs).items():
        if o: os.replace(o, o + '.pre'); PRE[os.path.abspath(s)] = o + '.pre'
    for (v, t), f in zip(L, fs):
        try:
            q = match.run(v, f, run.img, log=False); r[v] = q['status'], (q.get('problems') or [''])[0]
            u = agree(t, q['problems']) if q['status'] == 'INCONSISTENT' else None
            if u and u != t:
                PRE.pop(os.path.abspath(f), None); open(f, 'w').write(u); q = match.run(v, f, run.img, log=False)
                if q['status'] == 'EQUAL': r[v] = 'EQUAL', '', u
        except SystemExit as e: r[v] = 'EXIT', str(e)
        except Exception as e: r[v] = 'ERROR', repr(e)
    shutil.rmtree(d, ignore_errors=True); return r


def solve(vas, jobs):
    """{VA: source} of the equal ones, and {VA: why not}"""
    T, good, why, done = {}, {}, {}, set()
    for part in (VAR[:1], VAR[1:]):
        L = [(v, part, T[v][0] if v in T else []) for v in vas if v not in good and (v not in T or T[v][0])]
        if not L: break
        with Pool(jobs) as p: T.update({v: (r, w) for v, r, w in p.imap_unordered(variants, L, chunksize=4)})
        why.update({v: w for v, (r, w) in T.items() if not r})
        for n in range(len(VAR)):
            L = [(v, r[n]) for v, (r, w) in T.items() if v not in good and len(r) > n and (v, n) not in done]
            if not L: continue
            done |= {(v, n) for v, t in L}
            with Pool(jobs, fast) as p:
                for r in p.imap_unordered(judge, [(i, L[i:i + 30]) for i in range(0, len(L), 30)]):
                    for v, (st, pr, *u) in r.items():
                        if st == 'EQUAL': good[v] = u[0] if u else T[v][0][n]
                        elif v not in why or st == 'INCONSISTENT': why[v] = st + ' ' + pr
    return good, {v: w for v, w in why.items() if v not in good}, {v: r[0] for v, (r, w) in T.items() if r}


def logged(a):
    v, t = a; d = os.path.join(common.WORK, v[-9:]); os.makedirs(d, exist_ok=True); f = os.path.join(d, 'candidate.cpp'); open(f, 'w').write(t)
    return v, match.run(v, f, run.img, log=True)['status']


def open_functions(area, big):
    from workqueue import queue_state
    st = queue_state(); names = run.NM; L = []
    for v, f in common.functions().items():
        if f['state'] == 'middleware' or v in st and st[v][0] in ('claimed', 'submitted', 'matched') or big and f['size'] > big: continue
        if area and not (names.get(int(v, 16), {}).get('file') or '').lower().startswith(('source/' + area).lower()): continue
        L.append(v)
    return L


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('va', nargs='*'); ap.add_argument('--test', type=int); ap.add_argument('--grind', action='store_true'); ap.add_argument('--chat', default=os.environ.get('IBLIS_CHAT'))
    ap.add_argument('--area'); ap.add_argument('--max-size', type=int, default=0); ap.add_argument('--max', type=int, default=1 << 30); ap.add_argument('--jobs', type=int, default=os.cpu_count() or 2)
    ap.add_argument('--window', type=int, default=600); ap.add_argument('--skip', help='a file of VAs already tried; --grind adds to it', default=os.path.join(common.WORK, '_translate_tried.txt'))
    a = ap.parse_args()
    if a.va:
        good, why, first = solve([common.va_key(v) for v in a.va], a.jobs)
        for v in map(common.va_key, a.va):
            t = good.get(v) or first.get(v)
            if t: os.makedirs(os.path.join(common.WORK, v[-9:]), exist_ok=True); open(os.path.join(common.WORK, v[-9:], 'candidate.cpp'), 'w').write(t)
            print(v, 'EQUAL' if v in good else ('written, not equal: ' if t else 'not translated: ') + str(why.get(v))[:300])
        return
    L = open_functions(a.area, a.max_size); random.shuffle(L)
    if a.test:
        L = L[:a.test]; t0 = time.time(); good, why, first = solve(L, a.jobs); print('%d of %d equal, %.0f s' % (len(good), len(L), time.time() - t0))
        import re
        for k, n in collections.Counter(re.sub(r'\b[0-9A-Fa-f]{5,}\b|\d+', '#', str(w))[:80] for w in why.values()).most_common(15): print('%5d  %s' % (n, k))
        return
    if not a.grind: ap.error('give a VA, --test or --grind')
    if not a.chat: ap.error('--grind needs --chat')
    tried = set(open(a.skip).read().split()) if os.path.exists(a.skip) else set(); total = 0; env = dict(os.environ, IBLIS_CHAT=a.chat); tool = lambda *x: subprocess.run([sys.executable, os.path.join('tools', x[0])] + list(x[1:]), env=env, capture_output=True, text=True)
    stop = os.path.join(common.WORK, '_translate_stop')      # make this file to end after the current window
    while total < a.max and not os.path.exists(stop):
        common.git('pull', '-q', '--no-rebase', '--no-edit', check=False); common.functions.cache_clear() if hasattr(common.functions, 'cache_clear') else None
        L = [v for v in open_functions(a.area, a.max_size) if v not in tried]
        if not L: print('nothing left to try'); break
        random.shuffle(L); L = L[:a.window]; t0 = time.time(); good, why, first = solve(L, a.jobs); G = list(good.items()); sent = 0
        for i in range(0, len(G), common_claim()):
            B = dict(G[i:i + common_claim()]); q = tool('claim.py', '--chat', a.chat, '--va', *B)
            from workqueue import queue_state
            st = queue_state(); mine = [v for v in B if st.get(v, (None,))[0] == 'claimed' and st[v][1].get('chat') == a.chat]
            if not mine: print('claim refused: ' + (q.stderr or q.stdout).strip()[-300:]); continue
            with Pool(a.jobs, fast) as p: R = dict(p.imap_unordered(logged, [(v, B[v]) for v in mine]))
            ok = [v for v in mine if R[v] == 'EQUAL']; no = [v for v in mine if R[v] != 'EQUAL']
            if ok: q = tool('submit.py', *ok); sent += len(ok); print((q.stdout or q.stderr).strip().splitlines()[-1][:200], flush=True)
            st = queue_state(); no += [v for v in ok if st.get(v, (None,))[0] == 'claimed']
            for v in no: tool('release.py', v, '--chat', a.chat, '--untried', 'translated, but its names disagree with the verified tree by now')
        tried |= set(L); open(a.skip, 'a').write('\n'.join(L) + '\n'); total += sent; print('window of %d: %d equal, %d submitted, %d in all, %.0f s' % (len(L), len(good), sent, total, time.time() - t0), flush=True)


def common_claim():
    return int(json.load(open('build/config.json')).get('claim_size', 25))


if __name__ == '__main__':
    main()
