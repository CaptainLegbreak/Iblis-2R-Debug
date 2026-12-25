// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
float sub_00000001408BEDE0(void*, void*);   // 0x00000001408BEDE0

// 0x00000001408BEE40
float sub_00000001408BEE40(void* pArg1, void* pArg2, void* pArg3)
{
    float fLocal1 = sub_00000001408BEDE0(pArg1, pArg2);
    float fLocal2 = sub_00000001408BEDE0(pArg2, pArg3);
    float fLocal3 = *(float*)&pArg1 - *(float*)&pArg2;
    float fLocal4 = *(float*)((char*)&pArg1 + 4) - *(float*)((char*)&pArg2 + 4);
    float fLocal5 = *(float*)&pArg3 - *(float*)&pArg2;
    float fLocal6 = *(float*)((char*)&pArg3 + 4) - *(float*)((char*)&pArg2 + 4);
    float fLocal7 = fLocal3 * fLocal5 + fLocal4 * fLocal6;
    float fLocal8 = 1.0f;
    float fLocal9 = -1.0f;
    float fLocal10 = fLocal7 / (fLocal1 * fLocal2);
    return acosf(*(float*)sub_0000000140539080(&fLocal10, &fLocal9, &fLocal8));
}
