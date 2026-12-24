// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048FE50 (another build of the same source): right about what the function does, not about Debug's exact form.
// The head of the unit's timer list (+0x148), asserting the unit. Written from the disassembly.
#include "D2Assert.h"

struct D2TimerStrc;

struct D2UnitStrc
{
    char _unk0x00[0x148];
    D2TimerStrc* pTimer;                             // +0x148
};

// 0x0000000140C9B810
D2TimerStrc* sub_0000000140C9B810(D2UnitStrc* hUnit)
{
#line 1940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    return hUnit->pTimer;
}
