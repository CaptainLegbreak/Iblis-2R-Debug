// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned int gdwBitMasks[];   // 0x0000000146016440

// 0x00000001419F3510
int sub_00000001419F3510(unsigned char* pArg1, int nArg2)
{
    return pArg1[nArg2 >> 3] & gdwBitMasks[nArg2 & 7];
}
