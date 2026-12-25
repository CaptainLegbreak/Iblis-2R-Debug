// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_145348C60)(void*, void*, void*);

// 0x0000000145348C60
int sub_0000000145348C60(long long nArg1, int nArg2, void* pArg3, int nArg4, Fn_145348C60 pArg5, void* pArg6)
{
    int nLocal1 = 0;
    char cLocal2 = 0;
    while (nArg2 - nLocal1 >= 9)
    {
        int nLocal3 = (nLocal1 + nArg2) / 2;
        int nLocal4 = pArg5(pArg6, pArg3, (void*)(nArg1 + (long long)(nLocal3 * nArg4)));
        if (nLocal4 == 0)
        {
            cLocal2 = 1;
            nLocal1 = nLocal3 + 1;
        }
        else if (nLocal4 < 0)
            nArg2 = nLocal3;
        else
            nLocal1 = nLocal3;
    }
    while (nLocal1 < nArg2)
    {
        int nLocal5 = pArg5(pArg6, pArg3, (void*)(nArg1 + (long long)(nLocal1 * nArg4)));
        if (nLocal5 == 0)
            cLocal2 = 1;
        else if (nLocal5 < 0)
            break;
        ++nLocal1;
    }
    return cLocal2 ? nLocal1 - 1 : ~nLocal1;
}
