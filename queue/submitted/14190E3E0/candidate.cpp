// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14190E3E0;
struct Object_14190E3E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    float f60;                              // 0x60
    float f64;                              // 0x64
    char _unk0x68[0x1];
    char c69;                               // 0x69
    char _unk0x6A[0x2];
    float f6C;                              // 0x6C
    float f70;                              // 0x70
    float f74;                              // 0x74
};

bool bcIsFinite(float);   // 0x0000000141803290
bool sub_0000000141918280(void*);   // 0x0000000141918280

// 0x000000014190E3E0
bool sub_000000014190E3E0(Object_14190E3E0* pArg1)
{
    bool bLocal1 = sub_0000000141918280(&pArg1->n20);
    bLocal1 = bLocal1 && sub_0000000141918280(&pArg1->n40);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f60);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f64);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f6C);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f70);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f74);
    if (!bLocal1)
    {
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (pArg1->f60 > pArg1->f64 || 0.0f > pArg1->f6C)
    {
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    char cLocal2 = pArg1->c69;
    if (cLocal2 && cLocal2 != 1 && cLocal2 != 2)
    {
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f70)
    {
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f74)
    {
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (cLocal2 == 1 && pArg1->f70 == 0.0f)
    {
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    return true;
}
