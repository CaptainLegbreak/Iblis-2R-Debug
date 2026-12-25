// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014399F720
void sub_000000014399F720(unsigned short nArg1, unsigned short nArg2, short* pArg3, short* pArg4)
{
    int nLocal1 = nArg1 + 0x8000 & 0xFFFF;
    int nLocal2 = nLocal1 + nArg2 >> 1;
    int nLocal3 = nLocal1 - nArg2;
    if (nLocal3 < 0)
        nLocal2 = nLocal2 + 0x8000 & 0xFFFF;
    nLocal3 &= 0xFFFF;
    *pArg3 = (short)nLocal2;
    *pArg4 = (short)nLocal3;
}
