// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142D57F50
int sub_0000000142D57F50(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg3 - nArg2 + 1;
    if (nArg1 < nArg2)
        nArg1 += nLocal1 * ((nArg2 - nArg1) / nLocal1 + 1);
    return nArg2 + (nArg1 - nArg2) % nLocal1;
}
