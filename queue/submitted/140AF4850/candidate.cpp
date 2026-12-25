// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF4850;
struct Object_140AF4850_1;
struct UNIT;
struct Object_140AF4850_1
{
    char _unk0x00[0x10];
};
struct Object_140AF4850
{
    char _unk0x00[0x50];
    Object_140AF4850_1 t50;                 // 0x50
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF4850* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF4850
void sub_0000000140AF4850(UNIT* hMissile, Object_140AF4850_1* pArg2)
{
#line 3562 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF4850* ptMissileData = pLocal1->pMonsterData;
#line 3570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->t50 = *pArg2;
}
