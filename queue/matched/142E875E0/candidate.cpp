// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_142E87700;
struct Object_142E87700
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
bool sub_0000000142E87700(Object_142E87700*);   // 0x0000000142E87700

// 0x0000000142E875E0
bool sub_0000000142E875E0(Object_142E87700* pArg1, float fArg2, float fArg3, float* pArg4)
{
    bool bLocal1 = sub_0000000142E87700(pArg1);
    float fLocal2 = pArg1->f04 + fArg3;
    float fLocal3 = expf(fArg3 * pArg1->f08 * (pArg1->f04 / fLocal2));
    float fLocal4 = pArg1->f00;
    float fLocal5 = sub_000000014057FE60(fArg2, fLocal4, fLocal3);
    if (pArg4)
        *pArg4 = fLocal5 - pArg1->f00;
    pArg1->f00 = fLocal5;
    pArg1->f04 = fLocal2;
    return bLocal1;
}
