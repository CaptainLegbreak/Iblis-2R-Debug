// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014394DC90
void sub_000000014394DC90(unsigned short* pArg1, int nArg2, unsigned char* pArg3, unsigned short* pArg4, unsigned short* pArg5)
{
    for (int nLocal1 = 0; nLocal1 < 0x2000; ++nLocal1)
    {
        pArg3[nLocal1] = 0;
    }
    for (int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        pArg3[pArg1[nLocal2] >> 3] |= 1 << (pArg1[nLocal2] & 7);
    }
    pArg3[0] &= -2;
    *pArg4 = 0x1FFF;
    *pArg5 = 0;
    for (int nLocal3 = 0; nLocal3 < 0x2000; ++nLocal3)
    {
        if (pArg3[nLocal3])
        {
            if (*pArg4 > nLocal3)
                *pArg4 = (unsigned short)nLocal3;
            if (*pArg5 < nLocal3)
                *pArg5 = (unsigned short)nLocal3;
        }
    }
}
