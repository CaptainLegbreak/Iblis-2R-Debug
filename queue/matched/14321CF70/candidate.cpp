// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014321CF70
int sub_000000014321CF70(int nArg1, int nArg2)
{
    int nLocal1 = nArg1 ^ nArg2;
    if (nArg1 < 0)
        nArg1 = -nArg1;
    if (nArg2 < 0)
        nArg2 = -nArg2;
    int nLocal2 = nArg1 >> 16 & 0xFFFF;
    int nLocal3 = nArg1 & 0xFFFF;
    unsigned int nLocal4 = nLocal3 * nArg2;
    unsigned int nLocal5 = nLocal2 * nArg2;
    int nLocal6 = nLocal5 >> 16;
    nLocal5 = (nLocal5 << 16) + 0x2000;
    nLocal4 += nLocal5;
    if (nLocal4 < nLocal5)
        ++nLocal6;
    nLocal5 = nLocal4 >> 14 | nLocal6 << 18;
    return nLocal1 >= 0 ? nLocal5 : -nLocal5;
}
