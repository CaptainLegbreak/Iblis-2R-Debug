// ProcessAbilitiesBVT.cpp: asserts the test player's stat 4 is 4 and stat 0 is one more than the value saved
// at 0x142A98F2C.
#include "D2Assert.h"

struct D2UnitStrc;

int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
extern D2UnitStrc* g_0000000149E8DFC8;   // 0x0000000149E8DFC8
extern int g_0000000149E8E228;   // 0x0000000149E8E228

// 0x00000001407DDD90
void sub_00000001407DDD90(void* pTest)
{
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(player, STATS_STATPTS) == 4);
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(player, STATS_STRENGTH) == str + 1);
}
