// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048FF00 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2GameStrc;
struct D2UnitStrc
{
    char pad0x00[0xD8];
    D2GameStrc* pGame;   // +0xD8
};

// 0x0000000140C9CF50
D2GameStrc* SUNIT_GetGameFromUnit(D2UnitStrc* hUnit)
{
#line 2520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pGame;
}
