// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444CDA50
int sub_00000001444CDA50(double dArg1, int nArg2)
{
    int nLocal1 = (int)(dArg1 * 0.75) > 16 ? 16 : (int)(dArg1 * 0.75);
    nLocal1 += nLocal1 & 1;
    return nLocal1 > nArg2 ? nLocal1 : nArg2;
}
