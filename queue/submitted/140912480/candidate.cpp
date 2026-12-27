// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct D2StatStrc;
struct D2StatsArrayStrc;
struct UNIT;

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
void* sub_00000001409176B0(D2StatListExStrc*);   // 0x00000001409176B0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140912480
void* sub_0000000140912480(UNIT* unit, int nArg2, unsigned short nArg3)
{
#line 2116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    if (!unit)
        return nullptr;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)unit);
    D2StatListExStrc* pLocal2 = UNITS_GetStatListEx(unit);
    if (!pLocal2)
        return nullptr;
    void* ptData = DataTablesGetItemStatCost(nLocal1, nArg2);
#line 2130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return nullptr;
    D2StatsArrayStrc* pLocal3 = (D2StatsArrayStrc*)sub_00000001409176B0((D2StatListExStrc*)pLocal2);
    D2StatStrc* pLocal4 = STATLIST_FindStat(pLocal3, (nArg2 << 16) + (nArg3 & 0xFFFF));
    return pLocal4;
}
