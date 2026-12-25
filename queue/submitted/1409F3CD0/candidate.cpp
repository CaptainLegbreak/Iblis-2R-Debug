// The unit's type; UNIT_TYPES (6) for no unit.
#include "D2Assert.h"

struct UNIT
{
    int dwUnitType;                          // +0x00
};

// 0x00000001409F3CD0
int UnitGetType(UNIT* hUnit)
{
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 6;
    return hUnit->dwUnitType;
}
