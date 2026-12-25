// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001460164C0[];   // 0x00000001460164C0

// 0x00000001419F3550
void sub_00000001419F3550(unsigned char* pArg1, int nArg2)
{
    pArg1[nArg2 >> 3] &= g_00000001460164C0[nArg2 & 7];
}
