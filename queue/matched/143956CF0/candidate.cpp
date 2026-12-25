// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143956CF0
void sub_0000000143956CF0(unsigned char* pArg1, int nArg2)
{
    unsigned char* pLocal1 = pArg1;
    pLocal1[0] = (unsigned char)nArg2;
    pLocal1[1] = (unsigned char)((unsigned int)nArg2 >> 8);
    pLocal1[2] = (unsigned char)((unsigned int)nArg2 >> 16);
    pLocal1[3] = (unsigned char)((unsigned int)nArg2 >> 24);
}
