// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_14191EAF0;
struct Object_14191EAF0
{
    char _unk0x00[0x2B4];
    float f2B4;                             // 0x2B4
    char _unk0x2B8[0x10];
    float f2C8;                             // 0x2C8
};

// 0x000000014191EAF0
void sub_000000014191EAF0(Object_14191EAF0* pArg1, float fArg2, unsigned char nArg3)
{
    pArg1->f2B4 = fArg2 - pArg1->f2C8;
    if (nArg3)
    {
        float fLocal1 = 6.2831855f * floorf((pArg1->f2B4 + 3.1415927f) / 6.2831855f);
        float fLocal2 = pArg1->f2B4;
        pArg1->f2B4 = fLocal2 - fLocal1;
        return;
    }
    float fLocal3 = 12.566371f;
    float fLocal4 = 12.566371f * floorf((pArg1->f2B4 + 6.2831855f) / 12.566371f);
    float fLocal5 = pArg1->f2B4;
    pArg1->f2B4 = fLocal5 - fLocal4;
}
