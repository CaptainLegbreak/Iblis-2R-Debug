// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned int gdwBitMasks[];   // 0x0000000146016440

// 0x00000001419F35A0
void sub_00000001419F35A0(unsigned char* pArg1, int nArg2)
{
    pArg1[nArg2 >> 3] ^= gdwBitMasks[nArg2 & 7];
}
