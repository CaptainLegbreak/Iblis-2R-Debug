// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct UNIT;

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
int sub_0000000140917650(void*, int, void*);   // 0x0000000140917650
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140912920
int STATLIST_GetUnitBaseStat(UNIT* hUnit, int nArg2, unsigned short nArg3)
{
#line 2031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    void* pLocal2 = DataTablesGetItemStatCost(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2StatListExStrc* ptStats = UNITS_GetStatListEx(hUnit);
#line 2046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    int nLocal3 = (nArg2 << 16) + (nArg3 & 0xFFFF);
    return sub_0000000140917650(ptStats, nLocal3, pLocal2);
}
