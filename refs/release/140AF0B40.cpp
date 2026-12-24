// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BAEF0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include "D2R/Structs.h"

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
enum { UNIT_MISSILE = 3 };

// Adapted from D2MOO's classic MISSILE_GetClassId (MIT).
// 0x0000000140AF0B40
int MISSILE_GetClassId(D2UnitStrc* pMissile)
{
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);

    if (pMissile && UNITS_GetUnitType(pMissile) == UNIT_MISSILE)
        return pMissile->dwClassId;
    return 0;
}

