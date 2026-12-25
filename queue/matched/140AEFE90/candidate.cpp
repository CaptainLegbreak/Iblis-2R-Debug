// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AEFE90;
struct UNIT;
struct Object_140AEFE90
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AEFE90* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AEFE90
void sub_0000000140AEFE90(UNIT* hMissile, int nArg2)
{
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AEFE90* ptMissileData = pLocal1->pMonsterData;
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->n1C = nArg2;
}
