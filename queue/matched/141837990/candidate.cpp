// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141837990;
struct Object_141837990
{
    char _unk0x00[0x34];
    float f34;                              // 0x34
    float f38;                              // 0x38
    char _unk0x3C[0xC];
    int n48;                                // 0x48
};

// 0x0000000141837990
float sub_0000000141837990(Object_141837990* pArg1)
{
    if (pArg1->n48 == 1 || pArg1->n48 == 2)
        return pArg1->f34 + pArg1->f38;
    if (pArg1->n48 == 3)
        return pArg1->f34;
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
    D2_ASSERT(false);
    return 0.0f;
}
