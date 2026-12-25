// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444D1C50
int sub_00000001444D1C50(int nArg1, int nArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    if (nArg2 > nArg4)
        return pArg5[nArg1];
    else if (nArg2 < nArg3)
        return pArg6[nArg1];
    else
    {
        int nLocal1 = nArg4 - nArg3;
        int nLocal2 = nArg4 - nArg2;
        int nLocal3 = pArg6[nArg1] - pArg5[nArg1];
        int nLocal4 = (nLocal2 * nLocal3 + (nLocal1 >> 1)) / nLocal1;
        return pArg5[nArg1] + nLocal4;
    }
}
