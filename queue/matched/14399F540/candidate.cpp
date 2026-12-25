// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014399F540
void sub_000000014399F540(unsigned short nArg1, unsigned short nArg2, short* pArg3, short* pArg4)
{
    unsigned short nLocal1 = nArg1;
    unsigned short nLocal2 = nArg2;
    int nLocal3 = (short)nLocal2;
    int nLocal4 = (short)nLocal1 + (nLocal3 & 1) + (nLocal3 >> 1);
    short nLocal5 = (short)nLocal4;
    short nLocal6 = (short)(nLocal4 - nLocal3);
    *pArg3 = nLocal5;
    *pArg4 = nLocal6;
}
