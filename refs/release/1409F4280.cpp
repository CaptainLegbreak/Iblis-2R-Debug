// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034EAE0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include "D2R/Structs.h"

// 0x00000001409F4280
void UNITS_SetDynamicPath(D2UnitStrc* ptUnit, D2DynamicPathStrc* pPath)
{
#line 387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType != UNIT_ROOMTILE);
    ptUnit->pDynamicPath = pPath;
}
