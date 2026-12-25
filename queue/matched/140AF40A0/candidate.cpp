// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF40A0;
struct UNIT;
struct Object_140AF40A0
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF40A0* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF40A0
void sub_0000000140AF40A0(UNIT* hMissile, int nArg2)
{
#line 3368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF40A0* ptMissileData = pLocal1->pMonsterData;
#line 3376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (ptMissileData)
        ptMissileData->n3C = nArg2;
}
