// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034E210 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include "D2R/Structs.h"

// 0x00000001409F6C50
void UNITS_SetStaticPathX(D2UnitStrc* ptUnit, int nX)
{
#line 1676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        ptUnit->pStaticPath->nX = nX;
        break;
    default:
#line 1689 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(0);
        break;
    }
}
