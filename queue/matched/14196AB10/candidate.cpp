// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014196AB10
void sub_000000014196AB10(int nArg1, int* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1;
    if (nArg1 >= 0x8FC1D)
    {
        int nLocal2 = (int)(((double)(float)(nArg1 - 0x1C7DD0) - 0.25) / 36524.25);
        nLocal1 = nArg1 + nLocal2 + 1 - (int)(0.25 * (double)nLocal2);
    }
    else
        nLocal1 = nArg1;
    int nLocal3 = nLocal1 + 0x5F4;
    int nLocal4 = (int)(6680.0 + ((double)(float)(nLocal3 - 0x253ABE) - 122.1) / 365.25);
    int nLocal5 = (int)((double)(nLocal4 * 365) + 0.25 * (double)nLocal4);
    int nLocal6 = (int)((double)(nLocal3 - nLocal5) / 30.6001);
    *pArg4 = nLocal3 - nLocal5 - (int)(30.6001 * (double)nLocal6);
    *pArg3 = nLocal6 - 1;
    if (*pArg3 > 12)
        *pArg3 -= 12;
    *pArg2 = nLocal4 - 0x126B;
    if (*pArg3 > 2)
        --*pArg2;
    if (*pArg2 <= 0)
        --*pArg2;
}
