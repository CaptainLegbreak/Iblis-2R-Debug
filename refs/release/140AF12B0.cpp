// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BDB20 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };
struct D2MissileDataStrc
{
    unsigned char pad[0x6];
    short nProjectileField;
};
struct D2UnitStrc
{
    unsigned char pad[0x10];
    D2MissileDataStrc* pMissileData;
};

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0

// 0x0000000140AF12B0
void sub_0000000140AF12B0(D2UnitStrc* pMissile, int nFrames)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (pMissile && UNITS_GetUnitType(pMissile) == UNIT_MISSILE)
    {
        D2MissileDataStrc* ptMissileData = pMissile->pMissileData;
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT(ptMissileData);
        if (ptMissileData)
        {
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
            D2_ASSERT(nRadius >= (-32768) && nRadius <= 32767);
            ptMissileData->nProjectileField = static_cast<short>(nFrames);
        }
    }
}
