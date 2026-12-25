// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014041DF40(int);   // 0x000000014041DF40

// 0x0000000140B1ACA0
int sub_0000000140B1ACA0(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6)
{
    int nLocal1 = nArg1 & 3;
    int nLocal2 = ((nArg1 & 0xFFC) >> 2) - 256;
    int nLocal3 = ((nArg1 & 0x3FF000) >> 12) - 256;
    if (pArg4)
        *pArg4 = nLocal1;
    if (pArg5)
        *pArg5 = nLocal2;
    if (pArg6)
        *pArg6 = nLocal3;
    int nLocal4 = sub_000000014041DF40(nArg3 - nLocal1 * 90);
    nLocal4 = (nLocal4 + 7) / 15 * 15;
    nLocal4 = (nLocal4 > 0 ? nLocal4 : 0) < 359 ? nLocal4 > 0 ? nLocal4 : 0 : 359;
    if (nLocal4 > 180)
        nLocal4 = 360 - nLocal4;
    return nLocal3 - (nLocal3 - nLocal2) * nLocal4 / 180;
}
