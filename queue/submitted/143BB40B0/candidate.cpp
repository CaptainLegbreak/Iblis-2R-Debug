// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143BB40B0)(void*, void*, int);
struct Object_143BB40B0;
struct Object_143BB40B0
{
    Fn_143BB40B0 p00;                       // 0x00
    void* p08;                              // 0x08
};

extern int g_000000014B12A3E8;   // 0x000000014B12A3E8
void sub_0000000143BB3E30(void*, int, int, int, int, void*);   // 0x0000000143BB3E30

// 0x0000000143BB40B0
void sub_0000000143BB40B0(Object_143BB40B0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, long long nArg7, int nArg8, int nArg9, int nArg10)
{
    int nLocal1 = 0;
    if (nArg5 <= 0)
        return;
    if (g_000000014B12A3E8 != 0)
        nArg3 *= -1;
    int nLocal2;
    int nLocal3;
    if (nArg3 < 0)
    {
        nLocal2 = -1;
        nLocal3 = nArg5 - 1;
    }
    else
    {
        nLocal2 = nArg5;
        nLocal3 = 0;
    }
    for (; nLocal3 != nLocal2; nLocal3 += nArg3)
    {
        for (int nLocal4 = 0; nLocal4 < nArg4; ++nLocal4)
        {
            long long nLocal5 = nArg7 + (long long)((nLocal3 * nArg4 + nLocal4) * nArg6);
            sub_0000000143BB3E30(pArg1, nArg2, nArg6, nArg8, nArg10, (void*)nLocal5);
        }
        pArg1->p00(pArg1->p08, &nLocal1, nArg9);
    }
}
