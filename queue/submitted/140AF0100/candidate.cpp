// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF0100;
struct UNIT;
struct Object_140AF0100
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF0100* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF0100
void sub_0000000140AF0100(UNIT* hMissile, int nSkill)
{
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF0100* ptMissileData = pLocal1->pMonsterData;
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(nSkill >= 0 && nSkill <= 32767);
    ptMissileData->n0C = (short)((nSkill > 0 ? nSkill : 0) < 0x7FFF ? nSkill > 0 ? nSkill : 0 : 0x7FFF);
}
