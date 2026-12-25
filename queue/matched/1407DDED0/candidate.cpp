// ProcessAbilitiesBVT.cpp: refreshes the test item (unit type 4) by its id, asserts it is gone, and asserts the
// test player's stat 28 is at least 1000.
#include "D2Assert.h"

struct UNIT;

UNIT* sub_000000014039C750_FindUnit(int nUnitId, int nUnitType);   // 0x000000014039C750
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int StatsGetCurrentStat(UNIT* pUnit, int nStatId, int nLayer);   // 0x0000000140912380
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
extern UNIT* player;   // 0x0000000149E8DFC8
extern UNIT* item;   // 0x0000000149E8DFD0
enum { STATS_STRENGTH = 0, STATS_STAMINARECOVERYBONUS = 0x1c };
#define StatsGetCurrentStat(u, s) StatsGetCurrentStat((u), (s), 0)
extern int g_0000000149E8DFE0;   // 0x0000000149E8DFE0

// 0x00000001407DDED0
void sub_00000001407DDED0(void* pTest)
{
    item = sub_000000014039C750_FindUnit(g_0000000149E8DFE0, 4);
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(!item);
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(player, STATS_STAMINARECOVERYBONUS) >= 1000);
}
