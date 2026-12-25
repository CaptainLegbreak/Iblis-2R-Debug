// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014399F690
void sub_000000014399F690(unsigned short nArg1, unsigned short nArg2, short* pArg3, short* pArg4)
{
    unsigned short nLocal1 = nArg1;
    unsigned short nLocal2 = nArg2;
    short nLocal3 = (short)((short)nLocal1 + (short)nLocal2 >> 1);
    short nLocal4 = (short)((short)nLocal1 - (short)nLocal2);
    *pArg3 = nLocal3;
    *pArg4 = nLocal4;
}
