// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034A0E0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc
{
    unsigned char padding[0x1BD];
    unsigned char nDataSet;
};

// 0x00000001409F3830
unsigned char UNITS_GetDataSet(const D2UnitStrc* hUnit)
{
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit)
        return hUnit->nDataSet;
    return 0;
}
