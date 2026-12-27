// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct D2StatListStrc;
struct UNIT;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_0000000140915380(unsigned char, D2StatListStrc*);   // 0x0000000140915380
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140913890
void sub_0000000140913890(UNIT* hUnit)
{
#line 2994 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    pLocal1->n1C &= -257;
    D2StatListStrc* pLocal2 = (D2StatListStrc*)sub_0000000140912C50(hUnit, 128);
    if (!pLocal2)
        return;
    sub_0000000140915380(UnitGetGameVersion((UNIT const*)hUnit), pLocal2);
}
