// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

float sub_00000001439C4FB0(void*, void*);   // 0x00000001439C4FB0

// 0x00000001439C5040
void sub_00000001439C5040(float* pArg1, float* pArg2)
{
    float fLocal1 = 1.0f / (sqrtf(sub_00000001439C4FB0(pArg1, pArg1)) + 1.1920929e-07f);
    pArg2[0] = pArg1[0] * fLocal1;
    pArg2[1] = pArg1[1] * fLocal1;
    pArg2[2] = pArg1[2] * fLocal1;
}
