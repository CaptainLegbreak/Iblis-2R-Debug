// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000141A05980
void sub_0000000141A05980(unsigned char* pArg1, int nArg2)
{
    pArg1[0] = (unsigned char)((unsigned int)nArg2 % 255 + 1);
    pArg1[1] = (unsigned char)((unsigned int)nArg2 / 255 % 255 + 1);
    pArg1[2] = (unsigned char)((unsigned int)nArg2 / 0xFE01 % 255 + 1);
    pArg1[3] = (unsigned char)((unsigned int)nArg2 / 0xFD02FF % 255 + 1);
}
