// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BE520 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2MissileDataStrc { unsigned char pad0000[0x18]; int nElapsedFrameStamp; };
struct UNIT { unsigned char pad0000[0x10]; D2MissileDataStrc* pMissileData; };
int UnitGetType(UNIT* pUnit); // 0x00000001409F3CD0
int MISSILE_GetFramesElapsed(const UNIT* pMissile);
// 0x0000000140AF0940
int MISSILE_HasElapsedFrameStamp(UNIT* pMissile)
{
    const int nElapsed = MISSILE_GetFramesElapsed(pMissile);
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (pMissile && UnitGetType(pMissile) == 3)
    {
        D2MissileDataStrc* ptMissileData = pMissile->pMissileData;
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT(ptMissileData);
        if (ptMissileData)
            return ptMissileData->nElapsedFrameStamp == nElapsed;
    }
    return 0;
}
