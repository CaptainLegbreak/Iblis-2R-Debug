// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BE6C0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2MissileDataStrc { unsigned char pad0000[0x14]; float fRemainingMilliseconds; };
struct D2UnitStrc { unsigned char pad0000[0x10]; D2MissileDataStrc* pMissileData; };
int UNITS_GetUnitType(D2UnitStrc*); // 0x00000001409F3CD0
// 0x0000000140AF0750
void MISSILE_AdvanceElapsedTime(D2UnitStrc* pMissile, int nFrames, float fRate)
{
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (pMissile && UNITS_GetUnitType(pMissile) == 3)
    {
        D2MissileDataStrc* ptMissileData = pMissile->pMissileData;
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT(ptMissileData);
        if (ptMissileData)
            ptMissileData->fRemainingMilliseconds -= static_cast<float>(nFrames * 40) * fRate;
    }
}
