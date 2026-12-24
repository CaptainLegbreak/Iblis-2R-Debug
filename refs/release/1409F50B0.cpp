// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034E970 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2ObjectDataStrc { unsigned char pad0000[0x18]; int nOperatorGUID; };
struct D2UnitStrc { int dwUnitType; unsigned char pad0004[12]; D2ObjectDataStrc* pObjectData; };
// 0x00000001409F50B0
void UNITS_SetObjectOperatorGUID(D2UnitStrc* ptUnit, int nOperatorGUID)
{
#line 964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 965 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    ptUnit->pObjectData->nOperatorGUID = nOperatorGUID;
}
