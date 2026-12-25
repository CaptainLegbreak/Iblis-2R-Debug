// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF2980;
struct UNIT;
struct Object_140AF2980
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF2980* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF2980
void sub_0000000140AF2980(UNIT* hMissile, int* pArg2, int* pArg3)
{
#line 1757 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    UNIT* pLocal1 = hMissile;
    Object_140AF2980* ptMissileData = pLocal1->pMonsterData;
#line 1767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    *pArg2 = ptMissileData->n28;
    *pArg3 = ptMissileData->n2C;
}
