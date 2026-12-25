// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1444B1150)(void*, int, void*, int, void*, void*);

extern Fn_1444B1150 g_000000014B8A1548;   // 0x000000014B8A1548

// 0x00000001444B1150
int sub_00000001444B1150(long long nArg1, int nArg2, long long nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = 0;
    int nLocal2 = 255;
    for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        int nLocal4 = (nLocal3 & 1) * 8 + nArg5;
        int nLocal5 = (nLocal3 >> 1) * 8 + nArg6;
        int nLocal6 = 0;
        int nLocal7 = 0;
        if (nLocal4 < nArg7 && nLocal5 < nArg8)
        {
            g_000000014B8A1548((void*)(nArg1 + (long long)(nLocal5 * nArg2) + (long long)nLocal4), nArg2, (void*)(nArg3 + (long long)(nLocal5 * nArg4) + (long long)nLocal4), nArg4, &nLocal6, &nLocal7);
            if (nLocal7 - nLocal6 > nLocal1)
                nLocal1 = nLocal7 - nLocal6;
            if (nLocal7 - nLocal6 < nLocal2)
                nLocal2 = nLocal7 - nLocal6;
        }
    }
    return nLocal1 - nLocal2;
}
