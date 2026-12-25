// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2EventTimerStrc;
struct UNIT;

void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
void sub_0000000140C9B7A0(UNIT*, D2EventTimerStrc*);   // 0x0000000140C9B7A0
// iblis: differs this caller does not show the class behind the pointer
void* UnitGetEventList(void*);   // 0x0000000140C9B810

// 0x0000000140C94D70
void sub_0000000140C94D70(void* pArg1, UNIT* hUnit)
{
#line 448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(!UnitGetEventList(hUnit));
    if (UnitGetEventList(hUnit))
        sub_0000000140C94DF0(pArg1, hUnit);
    sub_0000000140C9B7A0(hUnit, nullptr);
}
