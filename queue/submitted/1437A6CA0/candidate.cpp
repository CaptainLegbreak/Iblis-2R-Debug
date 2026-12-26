// James Anhalt's jeaiii integer to text, as published.
// iblis: std:c++17
struct pair
{
    char t, o;
};
extern const pair s_pairs[100];   // 0x000000014826F520

#define W(N, I) *(pair*)&b[N] = s_pairs[I]
#define A(N) t = (unsigned __int64(1) << (32 + N / 5 * N * 53 / 16)) / unsigned int(1e##N) + 1 + N / 6 - N / 8, t *= u, t >>= N / 5 * N * 53 / 16, t += N / 6 * 4, W(0, t >> 32)
#define S(N) b[N] = char(unsigned __int64(10) * unsigned int(t) >> 32) + '0'
#define D(N) t = unsigned __int64(100) * unsigned int(t), W(N, t >> 32)

#define C0 b[0] = char(u) + '0'
#define C1 W(0, u)
#define C2 A(1), S(2)
#define C3 A(2), D(2)
#define C4 A(3), D(2), S(4)
#define C5 A(4), D(2), D(4)
#define C6 A(5), D(2), D(4), S(6)
#define C7 A(6), D(2), D(4), D(6)
#define C8 A(7), D(2), D(4), D(6), S(8)
#define C9 A(8), D(2), D(4), D(6), D(8)

#define L09(E) (u < 100 ? u < 10 ? E(0) : E(1) : u < 1000000 ? u < 10000 ? u < 1000 ? E(2) : E(3) : u < 100000 ? E(4) : E(5) : u < 100000000 ? u < 10000000 ? E(6) : E(7) : u < 1000000000 ? E(8) : E(9))
#define L03(E) (u < 100 ? u < 10 ? E(0) : E(1) : u < 1000 ? E(2) : E(3))
#define E(N) (len > N ? (C##N, N + 1) : N + 1)

// 0x00000001437A6CA0
unsigned __int64 sub_00000001437A6CA0(char* b, unsigned __int64 len, unsigned __int64 n)
{
    unsigned int u = unsigned int(n);
    unsigned __int64 t;
    if (u == n)
    {
        return L09(E);
    }
    unsigned __int64 a = n / 100000000;
    unsigned __int64 count;
    if (unsigned int(a) == a)
    {
        u = unsigned int(a);
        count = L09(E);
        b += count;
        count += 8;
        if (count > len)
        {
            return count;
        }
    }
    else
    {
        u = unsigned int(a / 100000000);
        count = L03(E);
        b += count;
        count += 16;
        if (count > len)
        {
            return count;
        }
        u = a % 100000000;
        C7;
        b += 8;
    }
    u = n % 100000000;
    C7;
    return count;
}
