// Starting point from Iblis-Resurrected, ReleaseAssert 0x140349D90 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include "D2R/Structs.h"

int PATH_GetPrecisionX(const D2DynamicPathStrc* pPath); // 0x0000000140A3EBF0

// 0x00000001409F6BB0
int UNITS_GetPrecisionX(const D2UnitStrc* ptUnit)
{
#line 1629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return static_cast<int>(static_cast<unsigned int>(ptUnit->pStaticPath->nX) << 16);
    default:
        return PATH_GetPrecisionX(ptUnit->pDynamicPath);
    }
}
