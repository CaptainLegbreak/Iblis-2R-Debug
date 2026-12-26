"""The locals of a frame, read back from their places.

/Od puts the locals in this order (measured): while they take up to 64 bytes together, each rounded up to 8, by size, the smallest first, and among equal ones the most
used first; from there on by uses per byte, the most first, and among equal ones the smallest first. 1, 2, 4 and 8 bytes are aligned to themselves, anything larger to 8,
and an object of 64 bytes or more stands on a multiple of 16, as does what follows it. Locals nobody uses have no place,
and the area as a whole is rounded up to 16 bytes. With a stack cookie there are three groups, one behind the other and each in this order: everything the
cookie doesn't guard; guarded structs and arrays; arrays of char.
solve() finds the objects that explain a frame best: which offsets are variables, which are members of one, and how large those are that only pass their address."""
import bisect, collections, math
Slot = collections.namedtuple('Slot', 'o z uses addr big step')   # offset, largest direct access, how often, address taken, size when known, stride when indexed


TIES = True
BIG = 64   # an object this large, and what follows it, stands on a multiple of 16 (not one declared alignas(8))


def align(n): return 8 if n > 4 else 4 if n > 2 else n


def low(o, most=8):
    a = 1
    while a < most and o % (2 * a) == 0: a *= 2
    return a


def some(c, n, k): return c * min(k, n) + c / 4 * max(k - n, 0)   # the more of them, the less each says


def solve(slots, end, cookie, most=1200, alone=(), inner=(), free=(), guess=(), al16=True, plain=()):
    """(cost, [(first slot, slots, size, smallest and largest size possible, group)]), or None"""
    n = len(slots)
    if not n or n > most: return None
    best = None
    for dense in (False, True):
        r = _solve(slots, end, cookie, dense, alone, inner, free, guess, al16, plain)
        if r is None: continue
        cost, L = r
        if (sum(x[2] + 7 & ~7 for x in L) > 64) != dense: cost += 1.5
        if cookie and not any(x[5] for x in L): cost += .3 if L[-1][2] > 8 or L[-1][4] > 8 else 1.5   # it guards something, and nothing that small but a text
        if best is None or cost < best[0]: best = (cost, L, dense)
    return best and (best[0], _sizes(best[1], slots, best[2], guess))


def _solve(S, end, cookie, dense, alone=(), inner=(), free=(), guess=(), al16=True, plain=()):
    n = len(S); T = {}; at = [x.o for x in S]
    def pre(f):   # how many up to each
        a = [0]
        for q, x in enumerate(S): a.append(a[-1] + int(f(q, x)))
        return a
    ADDR = pre(lambda q, x: bool(x.addr and not x.z)); ALONE = pre(lambda q, x: x.o in alone); HALF = pre(lambda q, x: x.z == 8 and x.o % 8 == 4); EIGHT = pre(lambda q, x: x.z == 8); USES = pre(lambda q, x: x.uses)
    WHOLE = pre(lambda q, x: x.big > 8 and x.addr)
    PLAIN = pre(lambda q, x: x.z and x.z != 8)
    LATER = pre(lambda q, x: q and x.o % 8 == 0 and (x.addr or x.big) and (S[q-1].big or S[q-1].z) and x.o - S[q-1].o - (S[q-1].big or S[q-1].z) >= 4)
    for j in range(1, n + 1):
        nx = S[j].o if j < n else end; far = 0; same = S[j-1].z
        for i in range(j - 1, -1, -1):
            s = S[i]; one = j == i + 1; room = nx - s.o
            far = max(far, s.o + (s.big or s.z or 1)); need = far - s.o; same = same if s.z == same and not s.addr else None
            if not one and not (s.addr or s.big or s.step or s.z): break
            if not one and alone and ALONE[j] > ALONE[i+1]: break   # known to be an object of its own
            if not one and alone and s.o in alone and (not s.big or S[j-1].o + max(S[j-1].z, S[j-1].big, 1) > s.o + s.big): continue   # with what lies inside it
            over = one and s.big > room   # larger than its place: what follows belongs to it
            if need > room: 
                if one: need = room
                else: continue
            pad = (8 if cookie else 16) if j == n else low(nx, 16 if S[j].z == 16 or S[j].big >= 64 else 8); lo = max(need, room - pad + 1); hi = room
            if j < n and nx % 16 == 0 and pad < 16 and (S[j].big or (S[j+1].o if j + 1 < n else end) - nx) >= BIG: lo = max(need, room - 15)   # room left for a large one to stand on 16
            big_ = s.o not in free   # but a temporary made for a call only on 8
            wide = big_ and room >= BIG and s.o % 16 == 0 and (nx % 16 == 0 or j == n)
            tmp = big_ and one and not wide and room >= BIG and s.addr and not s.z and not s.big and s.uses == 1   # what a call gives back and nobody names, likely
            if tmp: big_ = False
            if wide: lo = min(lo, max(need, room - 15))
            elif big_ and hi >= BIG: hi = BIG - 1; lo = min(lo, hi)
            if one and s.addr and not s.z and not s.big and not s.step and low(s.o) < 4 and lo <= low(s.o): hi = low(s.o)   # nothing larger stands there
            short = 0
            if s.big and s.o in guess and align(s.big) > low(s.o) and low(s.o) < 4: lo = max(need, 1) if one and not s.z else need; hi = max(lo, min(hi, low(s.o)))   # an object that size can't stand there
            elif s.big and s.o in guess:   # as large as another function's was, or larger
                short = room - max(s.big, need) >= (16 if wide or al16 and j < n and nx % 16 == 0 and S[j].big and S[j].big % 16 == 0 else pad); lo = max(lo, s.big, need) if short else max(s.big, need); hi = max(lo, room if room < BIG or wide else BIG - 1)
                if one and low(s.o) < 4 and lo <= low(s.o): hi = low(s.o)
            elif s.big: lo = hi = max(s.big, need)
            elif one and not s.addr and not s.step and s.z: lo = hi = s.z
            elif one and s.z and lo <= s.z: lo = s.z
            cost = .5 * short + 3 * (one and s.z > room) + 4 * (s.o in inner) + 3 * over + .8 * (not one and 0 < s.big < need)   # its address is worked out from that of the object it is in
            if big_ and max(need, lo) >= BIG and not wide: cost += 6   # no place for an object this large
            if tmp: cost += .1
            if room - hi >= 64: cost += 2
            if room - hi >= (16 if wide else pad): cost += .6 if room - hi >= 16 or not cookie or nx % 16 else .2   # a hole: something the reader didn't see
            if not one and s.z >= need: cost += .1   # read as a whole by itself: a small struct passed by value
            elif not one and s.big and need <= s.big: cost += .03   # members of an object whose size is known
            elif not one: cost += (.25 if s.addr or s.big else 1.6) + .01 * (j - i + min(j - i, 12)) + (.4 if not s.big and same is not None else 0) + some(.12, 8, ADDR[j] - ADDR[i+1])
            if one and s.z and s.addr and lo > s.z: cost += .5
            if not one: cost += some(.25, 4, LATER[j] - LATER[min(j, max(i + 1, bisect.bisect_left(at, s.o + s.big))) if s.big else i + 1])   # room left in front of what is seen by its address: more likely one that begins there
            if not one: cost += .05 * (WHOLE[j] - WHOLE[i+1])   # objects whose size is known, one behind the other
            if not one: cost += .3 * (HALF[j] - HALF[i+1])   # two halves read as one: a struct of its own
            if s.big and need > s.big: cost += .5   # known to end before the others begin
            if not one and s.z >= need and need <= 8 and max(align(max(x.z, 1)) for x in S[i+1:j]) <= low(s.o): pass   # its members need no more
            elif align(lo) > low(s.o): 
                a = low(s.o)
                if a >= 4: cost += .05 if one and s.big == 8 and s.z in (0, 8) and s.addr else .5 if one and s.addr and not s.z and lo <= 8 else 3   # two whole numbers: they stand on four
                elif not one or a < align(max(s.z, 1)) or lo > a: cost += 6
            u = USES[j] - USES[i]; W_ = {}
            ptr = not one and cookie and EIGHT[j] > EIGHT[i]   # a guarded struct of which a pointer is read or written stands in front of the other guarded ones
            for (pc, pk, pm, ph, pz) in ([(0, None, None, 0, 0)] if i == 0 else [(v[0], v[1], k, v[3], v[4]) for k, v in T.get(i, {}).items()]):
                c, reset = pc + cost, (1 if ph == .5 and not ptr else ph)
                if pk is None or reset != ph: m = lo; ok = True
                elif dense:
                    m = max(lo, math.ceil(u / max(pk, 1e-9) - 1e-6)) if u / lo > pk else lo; ok = m <= hi
                    if u / max(m, 1) > pk + 1e-6 and m <= hi: ok = u / m <= pk * 1.0001
                    if ok and TIES and m < pz and abs(u / m - pk) < 1e-6:   # among equal ones the smaller stands first
                        if n > 32: c += .01   # so many that the sort keeps no order among equals
                        elif m + 1 <= hi: m += 1
                        else: c += .1
                else:
                    m = max(lo, pk); ok = m <= hi
                    if ok and TIES and m == pk and u > USES[i] - USES[pm[0]]:   # of one size: the most used first
                        if m + 1 <= hi: m += 1
                        else: c += .1
                if not ok:
                    m = lo
                    if cookie and reset < 3 and hi > 4 and (s.addr or s.big or s.step) and not (reset and reset >= 1 and EIGHT[j] + PLAIN[j] > EIGHT[i] + PLAIN[i]): c += .1 * (reset == 2); reset = .5 if ptr and not reset else int(reset + 1)   # texts stand behind the other arrays
                    else: c += 2
                if reset and one and s.o in plain: c += 3   # an argument's copy: the cookie guards none
                if pk is not None and pm is not None:   # the hole in front of it: only its own alignment makes one
                    e_ = S[pm[0]].o + (4 if pz in (2, 3) and S[pm[0]].o % 4 == 0 and s.o >= S[pm[0]].o + 4 else pz)   # a variable of two bytes takes four
                    if 0 < s.o - e_ < 8 and m <= 8:
                        a_ = next((a for a in (1, 2, 4, 8) if (e_ + a - 1) // a * a == s.o), 8)
                        if a_ > align(m):
                            if one and s.z and not s.addr: c += .3 * (not (s.z == 2 and a_ == 4))
                            elif a_ == 4 and m <= 2: m = 2   # two bytes stand on four, too
                            elif (a_ // 2 + 1) <= hi and (not s.big or s.o in guess) and not s.z == 8: m = a_ if a_ <= hi else a_ // 2 + 1
                            else: c += .3
                if not short and s.o in guess and m > max(s.big, need): c += .3
                k = u / m if dense else m
                w = W_.get(reset)
                if w is None or c < w[0] - 1e-9 or abs(c - w[0]) < 1e-9 and (k > w[1] if dense else k < w[1]): W_[reset] = (c, k, pm, reset, m, lo, hi)
            if W_:
                b_ = min(w[0] for w in W_.values())
                for g_, w in W_.items():
                    if w[0] < b_ + 3 and not any(h_ < g_ and v[0] <= w[0] and (v[1] >= w[1] if dense else v[1] <= w[1]) for h_, v in W_.items()): T.setdefault(j, {})[i, g_] = w   # in each group of its own: the cheapest so far may have none left for what comes
    if n not in T: return None
    i = min(T[n], key=lambda k: T[n][k][0]); cost = T[n][i][0]; L = []; j = n
    while True:
        w = T[j][i]; L.append((i[0], j - i[0], w[4], w[5], w[6], w[3])); j = i[0]
        if j == 0: break
        i = w[2]
    return cost, L[::-1]


def _sizes(L, S, dense, guess=()):
    """a size for each within what its neighbours allow: the likeliest"""
    out = []; nxt = None
    for q, (i, k, m, lo, hi, g) in reversed(list(enumerate(L))):
        u = sum(x.uses for x in S[i:i+k]); top = hi
        if nxt is not None:
            t = int(u / nxt[0] + 1e-6) if dense else nxt[0]
            if TIES and t > m and (dense and t > nxt[1] and abs(u / t - nxt[0]) < 1e-6 or not dense and u < nxt[2]): t -= 1
            if t >= m: top = min(top, t)
        s = S[i]
        if s.big and s.o not in guess or lo == hi: z = m if lo != hi else lo
        elif k == 1 and s.z and m <= s.z <= top: z = s.z
        elif s.step: z = max(m, top // s.step * s.step)
        else:
            c = [x for x in (8, 4, 2, 1) if m <= x <= top and top <= 8]
            z = c[0] if c else next((x for x in range(top, m - 1, -1) if x % 8 == 0), None) or next((x for x in range(top, m - 1, -1) if x % 4 == 0), top)
        out.append((i, k, z, lo, hi, g)); nxt = None if q and L[q-1][5] != g else (u / z if dense else z, z, u)
    return out[::-1]


# the compiler's own order, exactly ---------------------------------------------------------
def stdsort(a, less):
    """std::sort of this toolset: up to 32 by insertion (equal ones keep their order), above that quicksort (they don't)"""
    a = list(a)
    def ins(f, l):
        for m in range(f + 1, l):
            v = a[m]; h = m
            while h > f and less(v, a[h-1]): a[h] = a[h-1]; h -= 1
            a[h] = v
    def sw(i, j): a[i], a[j] = a[j], a[i]
    def med3(f, m, l):
        if less(a[m], a[f]): sw(m, f)
        if less(a[l], a[m]):
            sw(l, m)
            if less(a[m], a[f]): sw(m, f)
    def part(f, l):
        p = f + ((l - f) >> 1); e = l - 1; c = e - f
        if c > 40: t = (c + 1) >> 3; med3(f, f + t, f + 2*t); med3(p - t, p, p + t); med3(e - 2*t, e - t, e); med3(f + t, p, e - t)
        else: med3(f, p, e)
        q = p + 1
        while f < p and not less(a[p-1], a[p]) and not less(a[p], a[p-1]): p -= 1
        while q < l and not less(a[q], a[p]) and not less(a[p], a[q]): q += 1
        g = q; h = p
        while True:
            while g < l:
                if less(a[p], a[g]): pass
                elif less(a[g], a[p]): break
                else:
                    if q != g: sw(q, g)
                    q += 1
                g += 1
            while f < h:
                if less(a[h-1], a[p]): pass
                elif less(a[p], a[h-1]): break
                else:
                    p -= 1
                    if p != h - 1: sw(p, h - 1)
                h -= 1
            if h == f and g == l: return p, q
            if h == f:
                if q != g: sw(p, q)
                q += 1; sw(p, g); p += 1; g += 1
            elif g == l:
                h -= 1; p -= 1
                if h != p: sw(h, p)
                q -= 1; sw(p, q)
            else: h -= 1; sw(g, h); g += 1
    def sort(f, l, ideal):
        while l - f > 32 and ideal > 0:
            p, q = part(f, l); ideal = (ideal >> 1) + (ideal >> 2)
            if p - f < l - q: sort(f, p, ideal); f = q
            else: sort(q, l, ideal); l = p
        ins(f, l)
    sort(0, len(a), len(a)); return a


def order(Z, U, L, G):
    """the places of locals of the sizes Z, used U times, for the last time at L, in the cookie's groups G (0 plain, .5 structs of which a pointer member is read or written by itself, 1 other structs, 2 other arrays, 3 texts)"""
    n = len(Z); a = sorted(range(n), key=lambda i: (Z[i], -U[i], L[i]))
    if sum(z + 7 & ~7 for z in Z) + 8 * (max(G) > 0) <= 64: return sorted(a, key=lambda i: G[i])
    K = [(G[i], -int(U[i] * 1024 / Z[i])) for i in range(n)]   # a whole number: 1 use of 136 bytes and 2 of 288 are equal
    return stdsort(a, lambda x, y: K[x] < K[y])


def misplaced(Z, U, L, G):
    return sum(i != k for k, i in enumerate(order(Z, U, L, G)))


_seen = {}
def refine(Z, U, L, G, C, soft=(), seconds=0.8):
    k = repr((Z, U, L, G, C))
    if k not in _seen: _seen[k] = _refine(Z, U, L, G, C, soft, seconds)
    return list(_seen[k][0]), _seen[k][1]


def _refine(Z, U, L, G, C, soft, seconds):
    """other sizes (C: the possible ones of each) under which the compiler puts every local where it stands: (sizes, how far off)"""
    import random, time
    def far(z): return sum(abs(i - k) for k, i in enumerate(order(z, U, L, G)))
    def pay(z): return sum((3 if i in soft else 1) for i in range(n) if z[i] != Z[i])
    n = len(Z); z = list(Z); d = far(z); free = [i for i in range(n) if len(C[i]) > 1]
    if not d or not free: return z, d
    end = time.time() + seconds; rnd = random.Random(n); best = (d, 0, z)
    while time.time() < end:
        go = True
        while go and d and time.time() < end:
            go = False; w = None
            for i in free:
                for v in C[i]:
                    if v == z[i]: continue
                    y = z[:]; y[i] = v; e = far(y)
                    if w is None or (e, pay(y)) < w[:2]: w = (e, pay(y), y)
            if w and w[0] < d: d, _, z = w; go = True
        if (d, pay(z)) < best[:2]: best = (d, pay(z), z)
        if not d: break
        z = list(best[2]); 
        for i in rnd.sample(free, min(len(free), rnd.randint(2, 4))): z[i] = rnd.choice(C[i])
        d = far(z)
    d, _, z = best
    if not d:   # no change that isn't needed
        for i in free:
            if z[i] != Z[i]:
                y = z[:]; y[i] = Z[i]
                if not far(y): z = y
    return z, d
