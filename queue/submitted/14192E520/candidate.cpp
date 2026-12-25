// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14192E520;
struct Object_14192E520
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
};

bool bcIsFinite(float);   // 0x0000000141803290
bool sub_0000000141918280(void*);   // 0x0000000141918280

// 0x000000014192E520
bool sub_000000014192E520(Object_14192E520* pArg1)
{
    bool bLocal1 = sub_0000000141918280(&pArg1->n20);
    bLocal1 = bLocal1 && sub_0000000141918280(&pArg1->n40);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f60);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f64);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f68);
    bLocal1 = bLocal1 && bcIsFinite(pArg1->f6C);
    if (!bLocal1)
    {
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\weld_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f60 || 0.0f > pArg1->f64)
    {
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\weld_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (0.0f > pArg1->f68 || 0.0f > pArg1->f6C)
    {
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\weld_joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    return true;
}
