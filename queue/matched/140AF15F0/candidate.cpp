// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF15F0;
struct UNIT;
struct Object_140AF15F0
{
    char _unk0x00[0xA];
    short n0A;                              // 0x0A
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF15F0* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF15F0
int sub_0000000140AF15F0(UNIT* hMissile)
{
#line 701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF15F0* ptMissileData = pLocal1->pMonsterData;
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n0A;
}
