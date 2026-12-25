// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF0A60;
struct UNIT;
struct Object_140AF0A60
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF0A60* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MISSILE_GetFramesLeft(UNIT const*);   // 0x0000000140AF0670

// 0x0000000140AF0A60
int sub_0000000140AF0A60(UNIT* hMissile)
{
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0A60* ptMissileData = pLocal1->pMonsterData;
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    int nLocal2 = ptMissileData->n10;
    return nLocal2 - MISSILE_GetFramesLeft((UNIT const*)hMissile);
}
