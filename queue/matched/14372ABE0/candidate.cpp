// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014372ABE0
unsigned char sub_000000014372ABE0(char* pArg1, unsigned short* pArg2)
{
    *pArg2 = (unsigned short)((pArg1[0] - 64 & 0x1F) << 10);
    *pArg2 |= (pArg1[1] - 64 & 0x1F) << 5;
    *pArg2 |= pArg1[2] - 64 & 0x1F;
    return 1;
}
