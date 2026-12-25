// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014399F540(unsigned short, unsigned short, void*, void*);   // 0x000000014399F540
void sub_000000014399F5F0(unsigned short, unsigned short, void*, void*);   // 0x000000014399F5F0

// 0x000000014399EE50
void sub_000000014399EE50(short* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    bool bLocal1 = nArg6 < 0x4000;
    int nLocal2 = nArg2 > nArg4 ? nArg4 : nArg2;
    int nLocal3 = 1;
    while (nLocal3 <= nLocal2)
    {
        nLocal3 <<= 1;
    }
    nLocal3 >>= 1;
    int nLocal4 = nLocal3;
    nLocal3 >>= 1;
    while (nLocal3 >= 1)
    {
        short* pLocal5 = pArg1;
        short* pLocal6 = &pArg1[nArg5 * (nArg4 - nLocal4)];
        int nLocal7 = nArg5 * nLocal3;
        int nLocal8 = nArg5 * nLocal4;
        int nLocal9 = nArg3 * nLocal3;
        int nLocal10 = nArg3 * nLocal4;
        short nLocal11;
        for (; pLocal5 <= pLocal6; pLocal5 = &pLocal5[nLocal8])
        {
            short* pLocal12 = pLocal5;
            for (short* pLocal13 = &pLocal5[nArg3 * (nArg2 - nLocal4)]; pLocal12 <= pLocal13; pLocal12 = &pLocal12[nLocal10])
            {
                short* pLocal14 = &pLocal12[nLocal9];
                short* pLocal15 = &pLocal12[nLocal7];
                short* pLocal16 = &pLocal15[nLocal9];
                short nLocal17;
                short nLocal18;
                short nLocal19;
                if (bLocal1)
                {
                    sub_000000014399F540(*pLocal12, *pLocal15, &nLocal11, &nLocal17);
                    sub_000000014399F540(*pLocal14, *pLocal16, &nLocal19, &nLocal18);
                    sub_000000014399F540(nLocal11, nLocal19, pLocal12, pLocal14);
                    sub_000000014399F540(nLocal17, nLocal18, pLocal15, pLocal16);
                }
                else
                {
                    sub_000000014399F5F0(*pLocal12, *pLocal15, &nLocal11, &nLocal17);
                    sub_000000014399F5F0(*pLocal14, *pLocal16, &nLocal19, &nLocal18);
                    sub_000000014399F5F0(nLocal11, nLocal19, pLocal12, pLocal14);
                    sub_000000014399F5F0(nLocal17, nLocal18, pLocal15, pLocal16);
                }
            }
            if (nArg2 & nLocal3)
            {
                short* pLocal20 = &pLocal12[nLocal7];
                if (bLocal1)
                    sub_000000014399F540(*pLocal12, *pLocal20, &nLocal11, pLocal20);
                else
                    sub_000000014399F5F0(*pLocal12, *pLocal20, &nLocal11, pLocal20);
                *pLocal12 = nLocal11;
            }
        }
        if (nArg4 & nLocal3)
        {
            short* pLocal21 = pLocal5;
            for (short* pLocal22 = &pLocal5[nArg3 * (nArg2 - nLocal4)]; pLocal21 <= pLocal22; pLocal21 = &pLocal21[nLocal10])
            {
                short* pLocal23 = &pLocal21[nLocal9];
                if (bLocal1)
                    sub_000000014399F540(*pLocal21, *pLocal23, &nLocal11, pLocal23);
                else
                    sub_000000014399F5F0(*pLocal21, *pLocal23, &nLocal11, pLocal23);
                *pLocal21 = nLocal11;
            }
        }
        nLocal4 = nLocal3;
        nLocal3 >>= 1;
    }
}
