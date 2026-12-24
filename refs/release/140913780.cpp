// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402F7BC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Stats.cpp: sets flag 0x100 on the unit's extended stat list (+0x1C), asserting the unit.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    unsigned int dwFlags;                            // +0x1C
};

D2StatListExStrc* UNITS_GetStatListEx(D2UnitStrc* hUnit);   // 0x00000001409F4E40

// 0x0000000140913780
void sub_0000000140913780(D2UnitStrc* hUnit)
{
#line 2946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return;
    }

    D2StatListExStrc* pStatListEx = UNITS_GetStatListEx(hUnit);
    if (pStatListEx)
    {
        pStatListEx->dwFlags |= 0x100;
    }
}
