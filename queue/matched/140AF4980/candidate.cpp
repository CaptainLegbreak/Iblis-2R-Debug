// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF4810;
struct Object_140AF4980;
struct UNIT;
struct Object_140AF4980
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF4980* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140AF4810(Object_140AF4810*);   // 0x0000000140AF4810

// 0x0000000140AF4980
void* sub_0000000140AF4980(UNIT* hMissile)
{
#line 3588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return nullptr;
    UNIT* pLocal1 = hMissile;
    Object_140AF4980* ptMissileData = pLocal1->pMonsterData;
#line 3596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return nullptr;
    if (!sub_0000000140AF4810((Object_140AF4810*)(&ptMissileData->n50)))
        return nullptr;
    return &ptMissileData->n50;
}
