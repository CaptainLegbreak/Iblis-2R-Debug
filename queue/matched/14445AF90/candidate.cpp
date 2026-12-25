// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14445AF90)(void*, void*, int);

extern Fn_14445AF90 g_000000014B8A11E8;   // 0x000000014B8A11E8

// 0x000000014445AF90
int sub_000000014445AF90(short* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0x7FFFFFFF;
    int nLocal2 = 0;
    int nLocal3 = 4 << nArg3;
    int nLocal4 = 0;
    int nLocal5;
    for (; nLocal4 <= nLocal3; nLocal4 += 16)
    {
        nLocal5 = g_000000014B8A11E8(&pArg1[nLocal4], pArg2, nArg3);
        if (nLocal5 < nLocal1)
        {
            nLocal1 = nLocal5;
            nLocal2 = nLocal4;
        }
    }
    int nLocal6 = nLocal2;
    nLocal4 = -8;
    for (; nLocal4 <= 8; nLocal4 += 16)
    {
        int nLocal7 = nLocal2 + nLocal4;
        if (nLocal7 < 0 || nLocal7 > nLocal3)
            continue;
        nLocal5 = g_000000014B8A11E8(&pArg1[nLocal7], pArg2, nArg3);
        if (nLocal5 < nLocal1)
        {
            nLocal1 = nLocal5;
            nLocal6 = nLocal7;
        }
    }
    nLocal2 = nLocal6;
    nLocal4 = -4;
    for (; nLocal4 <= 4; nLocal4 += 8)
    {
        int nLocal8 = nLocal2 + nLocal4;
        if (nLocal8 < 0 || nLocal8 > nLocal3)
            continue;
        nLocal5 = g_000000014B8A11E8(&pArg1[nLocal8], pArg2, nArg3);
        if (nLocal5 < nLocal1)
        {
            nLocal1 = nLocal5;
            nLocal6 = nLocal8;
        }
    }
    nLocal2 = nLocal6;
    nLocal4 = -2;
    for (; nLocal4 <= 2; nLocal4 += 4)
    {
        int nLocal9 = nLocal2 + nLocal4;
        if (nLocal9 < 0 || nLocal9 > nLocal3)
            continue;
        nLocal5 = g_000000014B8A11E8(&pArg1[nLocal9], pArg2, nArg3);
        if (nLocal5 < nLocal1)
        {
            nLocal1 = nLocal5;
            nLocal6 = nLocal9;
        }
    }
    nLocal2 = nLocal6;
    nLocal4 = -1;
    for (; nLocal4 <= 1; nLocal4 += 2)
    {
        int nLocal10 = nLocal2 + nLocal4;
        if (nLocal10 < 0 || nLocal10 > nLocal3)
            continue;
        nLocal5 = g_000000014B8A11E8(&pArg1[nLocal10], pArg2, nArg3);
        if (nLocal5 < nLocal1)
        {
            nLocal1 = nLocal5;
            nLocal6 = nLocal10;
        }
    }
    return nLocal6 - (nLocal3 >> 1);
}
