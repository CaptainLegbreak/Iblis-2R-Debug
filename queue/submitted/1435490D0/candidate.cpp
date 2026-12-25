// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435490D0
void sub_00000001435490D0(unsigned char* pArg1, int nArg2)
{
    pArg1[0] = (unsigned char)((unsigned int)nArg2 >> 24);
    pArg1[1] = (unsigned char)((unsigned int)nArg2 >> 16);
    pArg1[2] = (unsigned char)((unsigned int)nArg2 >> 8);
    pArg1[3] = (unsigned char)nArg2;
}
