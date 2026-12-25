// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF3FC0;
struct UNIT;
struct Object_140AF3FC0
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF3FC0* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF3FC0
int sub_0000000140AF3FC0(UNIT* hMissile)
{
    int nLocal1 = 0;
#line 3347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return nLocal1;
    UNIT* pLocal2 = hMissile;
    Object_140AF3FC0* ptMissileData = pLocal2->pMonsterData;
#line 3355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return nLocal1;
    return ptMissileData->n3C;
}
