// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144353E40)(void*, int, void*, int, void*, void*);

// 0x0000000144353E40
void sub_0000000144353E40(long long nArg1, int nArg2, long long nArg3, int nArg4, int nArg5, int nArg6, int* pArg7, int* pArg8, Fn_144353E40 pArg9, int nArg10)
{
    *pArg7 = 0;
    *pArg8 = 0;
    for (int nLocal1 = 0; nLocal1 < nArg6; nLocal1 += nArg10)
    {
        for (int nLocal2 = 0; nLocal2 < nArg5; nLocal2 += nArg10)
        {
            int nLocal3;
            int nLocal4;
            pArg9((void*)(nArg1 + (long long)(nArg2 * nLocal1) + (long long)nLocal2), nArg2, (void*)(nArg3 + (long long)(nArg4 * nLocal1) + (long long)nLocal2), nArg4, &nLocal4, &nLocal3);
            *pArg7 += nLocal4;
            *pArg8 += nLocal3;
        }
    }
}
