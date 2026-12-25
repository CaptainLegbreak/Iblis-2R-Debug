// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001436E70D0
void sub_00000001436E70D0(int nArg1, unsigned char* pArg2)
{
    pArg2[0] = (unsigned char)(nArg1 & 0xFF);
    pArg2[1] = (unsigned char)((nArg1 & 0xFF00) >> 8);
    pArg2[2] = (unsigned char)((nArg1 & 0xFF0000) >> 16);
    pArg2[3] = (unsigned char)((unsigned int)(nArg1 & 0xFF000000) >> 24);
}
