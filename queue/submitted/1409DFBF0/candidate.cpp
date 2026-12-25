// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409DFBF0
int sub_00000001409DFBF0(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1 * 110 / (nArg1 + 6);
    nLocal1 = nLocal1 * (nArg3 - nArg2) / 100 + nArg2;
    int nLocal2 = (nArg1 - 1) * 110 / (nArg1 + 5);
    nLocal2 = nLocal2 * (nArg3 - nArg2) / 100 + nArg2;
    if (nLocal1 <= nLocal2 + 1)
        return sub_00000001409DFBF0(nArg1 - 1, nArg2, nArg3) + 1;
    if (nLocal1 > nArg3)
        nLocal1 = nArg3;
    return nLocal1;
}
