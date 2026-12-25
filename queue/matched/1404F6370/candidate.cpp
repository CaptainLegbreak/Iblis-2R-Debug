// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001404F6370
void sub_00000001404F6370(unsigned short nArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4, short* pArg5, short* pArg6)
{
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
    if (nLocal1 > 128)
        nLocal1 -= 256;
    if (nLocal2 > 128)
        nLocal2 -= 256;
    *pArg5 = (short)(nArg1 + nLocal1);
    *pArg6 = (short)(nArg2 + nLocal2);
}
