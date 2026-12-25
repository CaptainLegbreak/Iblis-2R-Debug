// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001436D8560
int sub_00000001436D8560(unsigned char* pArg1, int nArg2)
{
    pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg2);
    return pArg1[0] << 24 | pArg1[1] << 16 | pArg1[2] << 8 | pArg1[3];
}
