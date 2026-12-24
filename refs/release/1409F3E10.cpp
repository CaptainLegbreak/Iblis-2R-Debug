// Starting point from Iblis-Resurrected, ReleaseAssert 0x140349860 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc
{
    unsigned char padding[4];
    int dwClassId;
};

// 0x00000001409F3E10
int UNITS_GetUnitClassId(D2UnitStrc* hUnit, const char*, int)
{
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit)
        return hUnit->dwClassId;
    return -1;
}

