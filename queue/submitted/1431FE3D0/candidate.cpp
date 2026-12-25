// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001431FE3D0
int sub_00000001431FE3D0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg1 + nArg3;
    int nLocal2 = nArg2 + nArg4;
    nArg1 = nArg1 < 0 ? -nArg1 : nArg1;
    nArg2 = nArg2 < 0 ? -nArg2 : nArg2;
    int nLocal3 = nArg1 > nArg2 ? nArg1 + (nArg2 * 3 >> 3) : nArg2 + (nArg1 * 3 >> 3);
    nArg3 = nArg3 < 0 ? -nArg3 : nArg3;
    nArg4 = nArg4 < 0 ? -nArg4 : nArg4;
    int nLocal4 = nArg3 > nArg4 ? nArg3 + (nArg4 * 3 >> 3) : nArg4 + (nArg3 * 3 >> 3);
    nLocal1 = nLocal1 < 0 ? -nLocal1 : nLocal1;
    nLocal2 = nLocal2 < 0 ? -nLocal2 : nLocal2;
    int nLocal5 = nLocal1 > nLocal2 ? nLocal1 + (nLocal2 * 3 >> 3) : nLocal2 + (nLocal1 * 3 >> 3);
    return nLocal3 + nLocal4 - nLocal5 < nLocal5 >> 4 ? 1 : 0;
}
