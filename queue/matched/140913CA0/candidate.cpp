#include "D2Assert.h"
struct TStats { char unk0x000[0x1C]; unsigned int dwFlags; char unk0x020[0xAF0 - 0x20]; unsigned int aBits[1]; };
struct Unit;
typedef Unit* UnitHandle;
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
TStats* UnitGetStats(UnitHandle hUnit);   // 0x00000001409F4E40
#define STATS_UNITSTATS_FLAG 31
#define MAX_STATES 511
// 0x0000000140913CA0
unsigned int StatsGetState(UnitHandle hUnit, int nState)
{
#line 3085 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    TStats* ptStats = UnitGetStats(hUnit);
    if (!ptStats)
        return 0;
#line 3096 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG))));
    if (!(((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))
        return 0;
#line 3102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(nState >= 0 && nState < MAX_STATES);
    if (nState < 0 || nState >= MAX_STATES)
        return 0;
    return ptStats->aBits[nState >> 5] & gdwBitMasks[nState & 31];
}
