// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442FDDF0
int sub_00000001442FDDF0(short* pArg1, short* pArg2, int nArg3)
{
    int nLocal1 = 4 << nArg3;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (int nLocal4 = 0; nLocal4 < nLocal1; ++nLocal4)
    {
        int nLocal5 = pArg1[nLocal4] - pArg2[nLocal4];
        nLocal3 += nLocal5;
        nLocal2 += nLocal5 * nLocal5;
    }
    int nLocal6 = nLocal2 - (nLocal3 * nLocal3 >> nArg3 + 2);
    return nLocal6;
}
