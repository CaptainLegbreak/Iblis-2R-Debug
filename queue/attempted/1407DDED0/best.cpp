// ProcessAbilitiesBVT.cpp: refreshes the test item (unit type 4) by its id, asserts it is gone, and asserts the
// test player's stat 28 is at least 1000.
#include "D2Assert.h"

struct D2UnitStrc;

D2UnitStrc* sub_000000014039C750_FindUnit(int nUnitId, int nUnitType);   // 0x000000014039C750
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
extern D2UnitStrc* g_0000000149E8DFC8;   // 0x0000000149E8DFC8
extern D2UnitStrc* g_0000000149E8DFD0;   // 0x0000000149E8DFD0
extern int g_0000000149E8DFE0;   // 0x0000000149E8DFE0

// 0x00000001407DDED0
void sub_00000001407DDED0(void* pTest)
{
    g_0000000149E8DFD0 = sub_000000014039C750_FindUnit(g_0000000149E8DFE0, 4);
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(!item);
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(player, STATS_STAMINARECOVERYBONUS) >= 1000);
}
