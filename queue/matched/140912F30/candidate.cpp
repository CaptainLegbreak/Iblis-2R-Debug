// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct UNIT;

int sub_0000000140919A70(unsigned char, void*, int, int, int);   // 0x0000000140919A70
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140912F30
int sub_0000000140912F30(UNIT* hUnit, int nArg2, int nArg3, int nArg4)
{
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    return sub_0000000140919A70(nLocal2, pLocal1, nArg2, nArg3, nArg4);
}
