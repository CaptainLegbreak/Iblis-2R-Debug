// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x00000001408BEDE0
float sub_00000001408BEDE0(void* pArg1, void* pArg2)
{
    float fLocal1 = *(float*)&pArg1 - *(float*)&pArg2;
    float fLocal2 = *(float*)((char*)&pArg1 + 4) - *(float*)((char*)&pArg2 + 4);
    return sqrtf(fLocal1 * fLocal1 + fLocal2 * fLocal2);
}
