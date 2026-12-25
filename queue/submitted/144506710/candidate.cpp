// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144506710)(void*, int, void*, int, void*, void*);

extern Fn_144506710 g_000000014B8A1670;   // 0x000000014B8A1670

// 0x0000000144506710
void sub_0000000144506710(long long nArg1, int nArg2, long long nArg3, int nArg4, int nArg5, int nArg6, int* pArg7, int* pArg8, int nArg9, int* pArg10, int* pArg11, int* pArg12)
{
    int nLocal1 = 0;
    *pArg7 = 0;
    *pArg8 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg6; nLocal2 += nArg9)
    {
        for (int nLocal3 = 0; nLocal3 < nArg5; nLocal3 += nArg9)
        {
            g_000000014B8A1670((void*)(nArg1 + (long long)(nArg2 * nLocal2) + (long long)nLocal3), nArg2, (void*)(nArg3 + (long long)(nArg4 * nLocal2) + (long long)nLocal3), nArg4, &pArg10[nLocal1], &pArg11[nLocal1]);
            *pArg7 += pArg10[nLocal1];
            *pArg8 += pArg11[nLocal1];
            pArg12[nLocal1] = pArg10[nLocal1] - (int)((long long)pArg11[nLocal1] * (long long)pArg11[nLocal1] >> 6);
            ++nLocal1;
        }
    }
}
