// The code of 0x0000000140AF43E0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AF3E20;
struct UNIT;
struct Object_140AF3E20
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AF3E20* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF3E20
int sub_0000000140AF3E20(UNIT* hMissile)
{
#line 3305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF3E20* ptMissileData = pLocal1->pMonsterData;
#line 3313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n38;
}
