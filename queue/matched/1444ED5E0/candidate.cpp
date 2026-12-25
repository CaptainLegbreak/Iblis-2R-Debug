// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444ED5E0
void sub_00000001444ED5E0(unsigned char* pArg1, int nArg2)
{
    unsigned char* pLocal1 = pArg1;
    pLocal1[0] = (unsigned char)(nArg2 >> 24 & 0xFF);
    pLocal1[1] = (unsigned char)(nArg2 >> 16 & 0xFF);
    pLocal1[2] = (unsigned char)(nArg2 >> 8 & 0xFF);
    pLocal1[3] = (unsigned char)(nArg2 & 0xFF);
}
