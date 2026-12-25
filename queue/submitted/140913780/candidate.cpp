// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct UNIT;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140913780
void sub_0000000140913780(UNIT* hUnit)
{
#line 2946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    pLocal1->n1C |= 256;
}
