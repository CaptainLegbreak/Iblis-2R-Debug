// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034AE80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2UnitStrc
{
    int dwUnitType;
    unsigned char pad[0x34];
    D2DynamicPathStrc* pDynamicPath;
};

// 0x00000001409F41F0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* ptUnit)
{
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType != UNIT_ROOMTILE);
    return ptUnit->pDynamicPath;
}

