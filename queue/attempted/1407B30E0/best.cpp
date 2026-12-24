// ProcessGameSystemsBVT.cpp: asserts the test item's durability (stat 72) is at its maximum (0x1402F4B60) and the
// test player's stat 14 (gold) is below 9000.
#include "D2Assert.h"

struct D2UnitStrc;

int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
int sub_0000000140916170(D2UnitStrc* pItem);   // 0x0000000140916170
extern D2UnitStrc* g_0000000149E8DDE0;   // 0x0000000149E8DDE0
extern D2UnitStrc* g_0000000149E8DDE8;   // 0x0000000149E8DDE8

// 0x00000001407B30E0
void sub_00000001407B30E0(void* pTest)
{
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(item, STATS_DURABILITY) == StatsGetCurrentMaxDurability(item));
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(player, STATS_GOLD) < 9000);
}
