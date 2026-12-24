// 0x00000001409F5190  D2Common\src\Units\Units.cpp
// D2R-only setter: stores a 64-bit clock value in unit +0x138 (read by 0x14034B990, which compares it to the clock
// 0x0000000143701610 and does nothing inside the window). Shape as Iblis-Codex's assert-then-store setters in Units.cpp.
#include "D2Assert.h"

struct D2UnitStrc
{
    char _unk0x00[0x138];
    unsigned __int64 nTimestamp;    // +0x138
};

// 0x00000001409F5190
void sub_00000001409F5190_SetTimestamp(D2UnitStrc* hUnit, unsigned __int64 nTimestamp)
{
#line 983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->nTimestamp = nTimestamp;
}
