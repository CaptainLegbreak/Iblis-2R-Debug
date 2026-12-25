// The unit's animation mode.
#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                          // +0x0C
};

// 0x00000001409F3EF0
unsigned int UNITS_GetUnitMode(const UNIT* hUnit)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    return hUnit->dwAnimMode;
}
