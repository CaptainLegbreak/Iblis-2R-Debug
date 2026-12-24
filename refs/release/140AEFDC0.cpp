// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BB080 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include "D2R/Structs.h"
extern "C" void* memcpy(void*, const void*, decltype(sizeof(0)));
#pragma intrinsic(memcpy)

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
enum { UNIT_MISSILE = 3 };

// 0x0000000140AEFDC0
int MISSILE_GetDataField1C(D2UnitStrc* pMissile)
{
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (pMissile && UNITS_GetUnitType(pMissile) == UNIT_MISSILE)
    {
        const D2MissileDataStrc* ptMissileData = pMissile->pMissileData;
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT(ptMissileData);
        if (ptMissileData)
        {
            int nValue;
            memcpy(&nValue, ptMissileData->_unk0x00 + 0x1C, sizeof(nValue));
            return nValue;
        }
    }
    return 0;
}

