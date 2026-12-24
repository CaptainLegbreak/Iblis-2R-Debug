// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BE460 (another build of the same source): right about what the function does, not about Debug's exact form.
// Adapted from D2MOO's MISSILE_SetHomeType (MIT), with D2R layouts and assertions.
#include "D2Assert.h"

struct D2MissileDataStrc
{
    unsigned char pad0000[0x28];
    int nHomeType;
    int dwHomeGUID;
};

struct D2UnitStrc
{
    unsigned char pad0000[0x10];
    D2MissileDataStrc* ptMissileData;
};

enum { UNIT_MISSILE = 3, D2UnitInvalidGUID = -1 };

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine); // 0x00000001409F3D30

// 0x0000000140AF2860
void MISSILE_SetHomeType(D2UnitStrc* pMissile, D2UnitStrc* pTarget)
{
#line 1721 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!pMissile || UNITS_GetUnitType(pMissile) != UNIT_MISSILE)
        return;

    D2MissileDataStrc* ptMissileData = pMissile->ptMissileData;
#line 1729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;

    if (pTarget)
    {
        ptMissileData->nHomeType = UNITS_GetUnitType(pTarget);
        ptMissileData->dwHomeGUID = UNITS_GetUnitId(pTarget, __FILE__, __LINE__);
    }
    else
    {
        ptMissileData->nHomeType = 0;
        ptMissileData->dwHomeGUID = D2UnitInvalidGUID;
    }
}
