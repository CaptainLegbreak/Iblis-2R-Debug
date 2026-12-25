// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF2860;
struct UNIT;
struct Object_140AF2860
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF2860* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140AF2860
void MISSILE_SetHomeType(UNIT* hMissile, UNIT* pArg2)
{
#line 1721 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF2860* ptMissileData = pLocal1->pMonsterData;
#line 1729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    if (pArg2)
    {
        ptMissileData->n28 = UnitGetType(pArg2);
        ptMissileData->n2C = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x6CA);
        return;
    }
    ptMissileData->n28 = 0;
    ptMissileData->n2C = -1;
}
