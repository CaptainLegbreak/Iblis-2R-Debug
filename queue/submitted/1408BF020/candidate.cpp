// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1408BF020;
struct Object_1408BF020
{
    char _unk0x00[0x61C];
    float f61C;                             // 0x61C
    float f620;                             // 0x620
    unsigned char n624;                     // 0x624
};

float sub_0000000140421070(float);   // 0x0000000140421070

// 0x00000001408BF020
float sub_00000001408BF020(Object_1408BF020* pArg1, float fArg2, float fArg3)
{
    if (pArg1->n624)
    {
        float fLocal1 = pArg1->f61C * expf(sub_0000000140421070(fArg2));
        return fLocal1 + pArg1->f620 * expf(fArg3);
    }
    else
        return pArg1->f61C * sub_0000000140421070(fArg2) + pArg1->f620 * fArg3;
}
