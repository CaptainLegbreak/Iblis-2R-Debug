// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443A1D80
void sub_00000001443A1D80(unsigned char* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned char* pLocal1 = pArg1;
    for (int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        int nLocal3 = 0;
        int nLocal4 = 0;
        int nLocal5 = -8;
        for (; nLocal5 < 0; ++nLocal5)
        {
            pLocal1[nLocal5] = pLocal1[0];
        }
        nLocal5 = 0;
        for (; nLocal5 < 17; ++nLocal5)
        {
            pLocal1[nLocal5 + nArg4] = pLocal1[nArg4 - 1];
        }
        nLocal5 = -8;
        char szLocal6[16];
        for (; nLocal5 <= 6; ++nLocal5)
        {
            nLocal3 += pLocal1[nLocal5] * pLocal1[nLocal5];
            nLocal4 += pLocal1[nLocal5];
            szLocal6[nLocal5 + 8] = 0;
        }
        for (int nLocal7 = 0; nLocal7 < nArg4 + 8; ++nLocal7)
        {
            int nLocal8 = pLocal1[nLocal7 + 7] - pLocal1[nLocal7 - 8];
            int nLocal9 = pLocal1[nLocal7 + 7] + pLocal1[nLocal7 - 8];
            nLocal4 += nLocal8;
            nLocal3 += nLocal8 * nLocal9;
            szLocal6[nLocal7 & 0xF] = pLocal1[nLocal7];
            if (nLocal3 * 15 - nLocal4 * nLocal4 < nArg5)
                szLocal6[nLocal7 & 0xF] = (char)(nLocal4 + pLocal1[nLocal7] + 8 >> 4);
            pLocal1[nLocal7 - 8] = szLocal6[nLocal7 - 8 & 0xF];
        }
        pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)nArg2);
    }
}
