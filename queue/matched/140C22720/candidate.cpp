// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C22720;
struct UNIT;
struct Object_140C22720
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17F];
    Object_140C22720* p198;                 // 0x198
};
struct UNIT
{
    char _unk0x00[0x108];
    Object_140C22720* p108;                 // 0x108
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140C22720
void* sub_0000000140C22720(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return nullptr;
    UNIT* ptAttacker = pArg1;
#line 3135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptAttacker);
    Object_140C22720* pLocal1 = ptAttacker->p108;
    while (pLocal1)
    {
        if (pLocal1->n08 == UnitGetType(pArg1) && pLocal1->n0C == UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xC45) && pLocal1->n10 == UnitGetType(pArg2) && pLocal1->n14 == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xC47))
            return &pLocal1->n18;
        pLocal1 = pLocal1->p198;
    }
    return nullptr;
}
