// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF0940;
struct UNIT;
struct Object_140AF0940
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF0940* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF0940
int sub_0000000140AF0940(UNIT* hMissile, int nArg2)
{
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0940* ptMissileData = pLocal1->pMonsterData;
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n18 == nArg2 ? 1 : 0;
}
