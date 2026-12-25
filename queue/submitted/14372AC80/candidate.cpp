// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014372AC80
unsigned char sub_000000014372AC80(unsigned short nArg1, unsigned char* pArg2)
{
    pArg2[0] = (unsigned char)((nArg1 >> 10 & 0x1F) + 64);
    pArg2[1] = (unsigned char)((nArg1 >> 5 & 0x1F) + 64);
    pArg2[2] = (unsigned char)((nArg1 & 0x1F) + 64);
    return 1;
}
