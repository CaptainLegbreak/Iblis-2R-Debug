// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034ADF0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2ObjectDataStrc { unsigned char pad0000[9]; unsigned char nObjectData09; };
struct D2UnitStrc { int dwUnitType; unsigned char pad0004[12]; D2ObjectDataStrc* pObjectData; };
// 0x00000001409FC980
unsigned char UNITS_GetObjectData09(const D2UnitStrc* ptUnit)
{
#line 4712 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    return ptUnit->pObjectData->nObjectData09;
}
