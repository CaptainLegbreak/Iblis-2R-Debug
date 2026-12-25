// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

float sub_0000000140421070(float);   // 0x0000000140421070

// 0x00000001439CB070
void sub_00000001439CB070(float* pArg1, float fArg2)
{
    if (1.1920929e-07f >= fArg2)
        return;
    float fLocal1 = fmodf(*pArg1, fArg2);
    float fLocal2 = sub_0000000140421070(fLocal1) / fArg2;
    if (0.5f > fLocal2)
    {
        *pArg1 -= fLocal1;
        return;
    }
    if (fLocal2 > 0.5f)
        *pArg1 = *pArg1 - fLocal1 + fArg2 * (0.0f > *pArg1 ? -1.0f : 1.0f);
}
