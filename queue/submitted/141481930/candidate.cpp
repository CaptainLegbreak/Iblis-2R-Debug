// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct Object_141481930;
struct UNIT;
struct Object_141481930
{
    char _unk0x00[0x11D];
    unsigned char n11D;                     // 0x11D
};


// 0x0000000141481930
int sub_0000000141481930(UNIT* pArg1)
{
    int nLocal1 = 0;
    if (UnitGetType(pArg1) == 1)
    {
        int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"), 1007);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_141481930* monStats2 = (Object_141481930*)((void*)sub_00000001403A83B0(nLocal3, nLocal2));
#line 1008 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
        D2_ASSERT(monStats2 != nullptr);
        if (monStats2->n11D == 1)
            nLocal1 = 1;
        else if (monStats2->n11D >= 2)
            nLocal1 = 2;
    }
    return nLocal1;
}
