// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034DE10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include "D2R/Structs.h"

// 0x00000001409F3E90
void UNITS_SetUnitClassId(D2UnitStrc* hUnit, int nClassId)
{
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit)
        hUnit->dwClassId = nClassId;
}
