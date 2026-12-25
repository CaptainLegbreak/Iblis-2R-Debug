// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141906100;
struct Object_141906100
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
};

bool sub_0000000141803290(float);   // 0x0000000141803290

// 0x0000000141906100
bool sub_0000000141906100(Object_141906100* pArg1)
{
    bool bLocal1 = sub_0000000141803290(pArg1->f18) && sub_0000000141803290(pArg1->f1C);
    if (!bLocal1)
    {
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\center_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f18)
    {
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\center_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f1C)
    {
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\center_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    return true;
}
