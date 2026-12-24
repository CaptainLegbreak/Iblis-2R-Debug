// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BAE80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include "D2R/Structs.h"
extern "C" void* memcpy(void*, const void*, decltype(sizeof(0)));
#pragma intrinsic(memcpy)

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
enum { UNIT_MISSILE = 3 };

// 0x0000000140AF15F0
int MISSILE_GetDataField0A(D2UnitStrc* pMissile)
{
#line 701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (pMissile && UNITS_GetUnitType(pMissile) == UNIT_MISSILE)
    {
        const D2MissileDataStrc* ptMissileData = pMissile->pMissileData;
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT(ptMissileData);
        if (ptMissileData)
        {
            short nValue;
            memcpy(&nValue, ptMissileData->_unk0x00 + 0x0A, sizeof(nValue));
            return nValue;
        }
    }
    return 0;
}

