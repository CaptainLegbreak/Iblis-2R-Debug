// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF7E30;
struct Object_140AF7E30_1;
struct UNIT;
struct Object_140AF7E30_1
{
    char _unk0x00[0x4];
};
struct Object_140AF7E30
{
    char _unk0x00[0x30];
    Object_140AF7E30_1 t30;                 // 0x30
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF7E30* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF7E30
void sub_0000000140AF7E30(UNIT* hMissile, Object_140AF7E30_1* pArg2)
{
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF7E30* ptMissileData = pLocal1->pMonsterData;
#line 1661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->t30 = *pArg2;
}
