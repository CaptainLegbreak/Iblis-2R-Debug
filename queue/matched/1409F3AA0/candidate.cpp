// 0x00000001409F3AA0  UNITS_SetFlag: sets or clears bits of the unit's flags (D2MOO UNITS_SetFlag)
#include "D2Assert.h"

struct D2UnitStrc
{
    char _unk0x00[0x128];
    unsigned int dwFlags;                            // +0x128
};

// 0x00000001409F3AA0
void UNITS_SetFlag(D2UnitStrc* hUnit, int nFlag, int bSet)
{
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return;
    }

    if (bSet)
    {
        hUnit->dwFlags |= nFlag;
    }
    else
    {
        hUnit->dwFlags &= ~nFlag;
    }
}
