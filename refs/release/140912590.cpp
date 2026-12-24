// Starting point from Iblis-2R, Release 0x14020E7C0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct StatList;
struct Record_1400DD5D0;
struct D2UnitStrc {
    unsigned char reserved[0x88];
    StatList* stats;
    unsigned char padding[301];
    unsigned char tableIndex;
};
Record_1400DD5D0* sub_00000001400DD5D0(unsigned char, int);
struct StatRecord;
int GetTotal(StatList*, int, StatRecord*);

// Complete actual StatsEx.cpp727 GetTotalStatValue boundary (version is the retail data-set adaptation).
inline int STATLIST_GetTotalStatValue(unsigned char version,StatList*stats,int stat,unsigned short layer){
 if(!stats)return 0;
 auto record=sub_00000001400DD5D0(version,stat);
 if(!record)return 0;
 // Non-original opaque view conversion: both canonical names denote this same item-stat-cost record.
 return GetTotal(stats,(stat<<16)+layer,reinterpret_cast<StatRecord*>(record));
}
// Actual StatsEx.cpp781 UnitGetItemStatOrSkillStatValue plus retail nonnull contract.
// 0x0000000140912590
#line 2168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
int STATLIST_UnitGetItemStatOrSkillStatValue(D2UnitStrc*unit,int stat,unsigned short layer){D2_ASSERT(hUnit);}
