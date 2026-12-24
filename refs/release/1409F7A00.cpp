// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034E0C0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include "D2R/Structs.h"

void PATH_SetTargetUnit(D2DynamicPathStrc* pPath, D2UnitStrc* pTarget);

// 0x00000001409F7A00
void UNITS_SetTargetUnit(D2UnitStrc* pUnit, D2UnitStrc* pTarget)
{
#line 2203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 2205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT((ptUnit->eType == UNIT_PLAYER) || (ptUnit->eType == UNIT_MONSTER) || (ptUnit->eType == UNIT_MISSILE));
    D2_ASSERT(pUnit->dwUnitType != 5);
    PATH_SetTargetUnit(pUnit->pDynamicPath, pTarget);
}
