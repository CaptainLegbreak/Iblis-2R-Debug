// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014327B720
unsigned char sub_000000014327B720(unsigned char* pArg1)
{
    int nLocal1 = pArg1[3];
    if (nLocal1 == 0)
        return 0;
    unsigned int nLocal2 = (unsigned int)(pArg1[0] * 0x127C * pArg1[0] + pArg1[1] * 0xB717 * pArg1[1] + pArg1[2] * 0x366D * pArg1[2]) >> 16;
    return nLocal1 - nLocal2 / nLocal1;
}
