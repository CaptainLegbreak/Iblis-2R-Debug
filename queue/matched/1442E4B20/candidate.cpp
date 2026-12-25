// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_00000001442DFE00(void*, void*, int, void*, int);   // 0x00000001442DFE00

// 0x00000001442E4B20
void* sub_00000001442E4B20(short* pArg1, short* pArg2, void* pArg3, int nArg4)
{
    for (int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        pArg1[nLocal1] = (short)(pArg2[nLocal1] * pArg1[nLocal1]);
    }
    sub_00000001442DFE00(pArg1, pArg3, nArg4, pArg3, nArg4);
    return memset(pArg1, 0, 32);
}
