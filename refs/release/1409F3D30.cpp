// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034A330 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc
{
    unsigned char padding[8];
    int dwUnitId;
};

// 0x00000001409F3D30
int UNITS_GetUnitId(D2UnitStrc* hUnit, const char*, int)
{
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit)
        return hUnit->dwUnitId;
    return -1;
}

