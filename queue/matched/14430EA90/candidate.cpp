// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014430EA90
void sub_000000014430EA90(short* pArg1, short* pArg2, int nArg3)
{
    short nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
        {
            nLocal1 += pArg1[nLocal2 * nArg3 + nLocal3];
        }
    }
    pArg2[0] = (short)(nLocal1 << 1);
}
