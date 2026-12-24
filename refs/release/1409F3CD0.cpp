// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034B9D0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct UNIT
{
    int dwUnitType;
};

// 0x00000001409F3CD0
int UnitGetType(UNIT* hUnit)
{
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit)
    {
        return hUnit->dwUnitType;
    }
    return 6;
}

