// ProcessGameSystemsBVT.cpp: asserts the test item's durability (stat 72) is at its maximum (0x1402F4B60) and the
// test player's stat 14 (gold) is below 9000.
#include "D2Assert.h"

struct UNIT;

int StatsGetCurrentStat(UNIT* pUnit, int nStatId, int nLayer);   // 0x0000000140912380
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int StatsGetCurrentMaxDurability(UNIT* pItem);   // 0x0000000140916170
extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* item;   // 0x0000000149E8DDE8
enum { STATS_GOLD = 0xe, STATS_DURABILITY = 0x48 };
#define StatsGetCurrentStat(u, s) StatsGetCurrentStat((u), (s), 0)

// 0x00000001407B30E0
void sub_00000001407B30E0(void* pTest)
{
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(item, STATS_DURABILITY) == StatsGetCurrentMaxDurability(item));
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(player, STATS_GOLD) < 9000);
}
