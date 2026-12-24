// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BAF40 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Local view: the shared projectile-data layout does not yet extend to 0x3C.
struct D2MissileDataStrc
{
    unsigned char pad0[0x3C];
    int nField3C;
};

struct D2UnitStrc
{
    unsigned char pad0[0x10];
    D2MissileDataStrc* pMissileData;
};

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
enum { UNIT_MISSILE = 3 };

// 0x0000000140AF3FC0
int MISSILE_GetDataField3C(D2UnitStrc* pMissile)
{
#line 3347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (pMissile && UNITS_GetUnitType(pMissile) == UNIT_MISSILE)
    {
        const D2MissileDataStrc* ptMissileData = pMissile->pMissileData;
#line 3355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT(ptMissileData);
        if (ptMissileData)
        {
            return ptMissileData->nField3C;
        }
    }
    return 0;
}

