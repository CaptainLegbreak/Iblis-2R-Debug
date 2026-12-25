// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct UNIT;

int sub_0000000140914AB0(unsigned char, void*, int, unsigned short);   // 0x0000000140914AB0
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140912590
int sub_0000000140912590(UNIT* hUnit, int nArg2, unsigned short nArg3)
{
#line 2168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    return sub_0000000140914AB0(nLocal2, pLocal1, nArg2, nArg3);
}
