// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141921330;
struct Object_141921330
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    float f60;                              // 0x60
    float f64;                              // 0x64
    float f68;                              // 0x68
    float f6C;                              // 0x6C
    char c70;                               // 0x70
    char _unk0x71[0x3];
    float f74;                              // 0x74
    float f78;                              // 0x78
};

bool bcIsFinite(float);   // 0x0000000141803290
bool sub_0000000141918280(void*);   // 0x0000000141918280

// 0x0000000141921330
bool sub_0000000141921330(Object_141921330* pArg1)
{
    bool bLocal1 = sub_0000000141918280(&pArg1->n20);
    bLocal1 = bLocal1 && sub_0000000141918280(&pArg1->n40);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f60);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f64);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f68);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f6C);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f74);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f78);
    if (!bLocal1)
    {
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (pArg1->f64 > pArg1->f60 || 0.0f > pArg1->f68 || 0.0f > pArg1->f6C)
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    char cLocal2 = pArg1->c70;
    if (cLocal2 && cLocal2 != 1 && cLocal2 != 2)
    {
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f74)
    {
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f78)
    {
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (cLocal2 == 1 && pArg1->f74 == 0.0f)
    {
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    return true;
}
