// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF0670;
struct UNIT;
struct Object_140AF0670
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF0670* pMonsterData;         // 0x10
};

float sub_00000001404200A0(float);   // 0x00000001404200A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF0670
int MISSILE_GetFramesLeft(UNIT* hMissile)
{
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0670* ptMissileData = pLocal1->pMonsterData;
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return (int)sub_00000001404200A0(ptMissileData->f14 / 4e+01f);
}
