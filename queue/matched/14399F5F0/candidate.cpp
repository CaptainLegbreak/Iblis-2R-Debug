// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014399F5F0
void sub_000000014399F5F0(unsigned short nArg1, unsigned short nArg2, short* pArg3, short* pArg4)
{
    int nLocal1 = nArg1;
    int nLocal2 = nArg2;
    int nLocal3 = nLocal1 - (nLocal2 >> 1) & 0xFFFF;
    int nLocal4 = nLocal2 + nLocal3 - 0x8000 & 0xFFFF;
    *pArg4 = (short)nLocal3;
    *pArg3 = (short)nLocal4;
}
