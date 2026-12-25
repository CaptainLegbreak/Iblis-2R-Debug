// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

void sub_00000001429E4FC0(void*, int, float, float);   // 0x00000001429E4FC0

// 0x00000001429E52B0
void sub_00000001429E52B0(void* pArg1, int* pArg2, float fArg3, float fArg4, float fArg5, float fArg6, float fArg7, float fArg8, float fArg9, float fArg10, float fArg11, int nArg12)
{
    float fLocal1 = fArg5 - fArg3;
    float fLocal2 = fArg6 - fArg4;
    float fLocal3 = fArg7 - fArg5;
    float fLocal4 = fArg8 - fArg6;
    float fLocal5 = fArg9 - fArg7;
    float fLocal6 = fArg10 - fArg8;
    float fLocal7 = fArg9 - fArg3;
    float fLocal8 = fArg10 - fArg4;
    float fLocal9 = sqrtf(fLocal1 * fLocal1 + fLocal2 * fLocal2) + sqrtf(fLocal3 * fLocal3 + fLocal4 * fLocal4) + sqrtf(fLocal5 * fLocal5 + fLocal6 * fLocal6);
    float fLocal10 = sqrtf(fLocal7 * fLocal7 + fLocal8 * fLocal8);
    float fLocal11 = fLocal9 * fLocal9 - fLocal10 * fLocal10;
    if (nArg12 > 16)
        return;
    if (fLocal11 > fArg11)
    {
        float fLocal12 = (fArg3 + fArg5) / 2.0f;
        float fLocal13 = (fArg4 + fArg6) / 2.0f;
        float fLocal14 = (fArg5 + fArg7) / 2.0f;
        float fLocal15 = (fArg6 + fArg8) / 2.0f;
        float fLocal16 = (fArg7 + fArg9) / 2.0f;
        float fLocal17 = (fArg8 + fArg10) / 2.0f;
        float fLocal18 = (fLocal12 + fLocal14) / 2.0f;
        float fLocal19 = (fLocal13 + fLocal15) / 2.0f;
        float fLocal20 = (fLocal14 + fLocal16) / 2.0f;
        float fLocal21 = (fLocal15 + fLocal17) / 2.0f;
        float fLocal22 = (fLocal18 + fLocal20) / 2.0f;
        float fLocal23 = (fLocal19 + fLocal21) / 2.0f;
        sub_00000001429E52B0(pArg1, pArg2, fArg3, fArg4, fLocal12, fLocal13, fLocal18, fLocal19, fLocal22, fLocal23, fArg11, nArg12 + 1);
        sub_00000001429E52B0(pArg1, pArg2, fLocal22, fLocal23, fLocal20, fLocal21, fLocal16, fLocal17, fArg9, fArg10, fArg11, nArg12 + 1);
        return;
    }
    sub_00000001429E4FC0(pArg1, *pArg2, fArg9, fArg10);
    ++*pArg2;
}
