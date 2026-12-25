// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x00000001409143F0
void sub_00000001409143F0(UNIT* hUnit)
{
#line 3404 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    int nLocal2 = StatsGetCurrentStat(hUnit, 10, 0);
    int nLocal3 = STATLIST_GetMaxStaminaFromUnit(hUnit);
    if (nLocal2 > nLocal3)
        sub_0000000140912830(hUnit, 10, nLocal3 - nLocal2, 0);
    nLocal2 = StatsGetCurrentStat(hUnit, 8, 0);
    nLocal3 = sub_0000000140916110(hUnit);
    if (nLocal2 > nLocal3)
        sub_0000000140912830(hUnit, 8, nLocal3 - nLocal2, 0);
    nLocal2 = StatsGetCurrentStat(hUnit, 6, 0);
    nLocal3 = StatsGetCurrentMaxHP(hUnit);
    if (nLocal2 > nLocal3)
        sub_0000000140912830(hUnit, 6, nLocal3 - nLocal2, 0);
}
