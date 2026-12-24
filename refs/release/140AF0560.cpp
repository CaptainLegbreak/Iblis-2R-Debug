// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BD450 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };
struct D2MissileDataStrc
{
    unsigned char pad[0x14];
    float fTimeRemaining;
};
struct D2UnitStrc
{
    unsigned char pad[0x10];
    D2MissileDataStrc* pMissileData;
};

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0

// 0x0000000140AF0560
void sub_0000000140AF0560(D2UnitStrc* pMissile, int nFrames)
{
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (pMissile && UNITS_GetUnitType(pMissile) == UNIT_MISSILE)
    {
        D2MissileDataStrc* ptMissileData = pMissile->pMissileData;
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT(ptMissileData);
        if (ptMissileData)
        {
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
            D2_ASSERT(nFrames >= (-32768) && nFrames <= 32767);
            ptMissileData->fTimeRemaining = static_cast<float>(nFrames * 40);
        }
    }
}
