// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034AB60 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

// Animation-mode field terminology follows D2MOO (MIT); this is the D2R offset.
struct D2UnitStrc
{
    unsigned char pad0[0x0c];
    unsigned int dwAnimMode;
};

// 0x00000001409F3EF0
unsigned int UNITS_GetUnitMode(const D2UnitStrc* hUnit)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit ? hUnit->dwAnimMode : 0;
}
