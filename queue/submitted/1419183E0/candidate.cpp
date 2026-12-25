// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419183E0;
struct Object_1419183E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    float f60;                              // 0x60
    float f64;                              // 0x64
    float f68;                              // 0x68
    char c6C;                               // 0x6C
    char _unk0x6D[0x3];
    float f70;                              // 0x70
    float f74;                              // 0x74
};

bool bcIsFinite(float);   // 0x0000000141803290
bool sub_0000000141918280(void*);   // 0x0000000141918280

// 0x00000001419183E0
bool sub_00000001419183E0(Object_1419183E0* pArg1)
{
    bool bLocal1 = sub_0000000141918280(&pArg1->n20);
    bLocal1 = bLocal1 && sub_0000000141918280(&pArg1->n40);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f60);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f64);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f68);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f70);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f74);
    if (!bLocal1)
    {
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (-6.2831855f > pArg1->f60 || pArg1->f60 > 6.2831855f || -6.2831855f > pArg1->f64 || pArg1->f64 > 6.2831855f || pArg1->f60 > pArg1->f64)
    {
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f68)
    {
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    char cLocal2 = pArg1->c6C;
    if (cLocal2 && cLocal2 != 1 && cLocal2 != 2)
    {
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f70)
    {
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f74)
    {
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (cLocal2 == 1 && pArg1->f70 == 0.0f)
    {
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    return true;
}
