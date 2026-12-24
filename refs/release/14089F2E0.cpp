// Starting point from Iblis-2R, Release 0x1401B4790 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc{char prefix[0x1BD];unsigned char version;};
struct SkillRecord{char prefix[0x24];unsigned flags;char gap28[0x4C];short auraStat;char gap76[0x2A];short auraState;char gapA2[0x9C];short missiles[4];};
struct Tables{char prefix[0x298];int statesCount;char gap2D4[0xFC4];int statsCount;};

struct Slot{Tables*t;void*other;};extern Slot g_aDataTables[4];
SkillRecord*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct Unit_14020EC20;struct Entry_14020EC20;struct StatList;struct StatRecord;struct Record_1400DD5D0;
Entry_14020EC20*sub_0000000140911C30(Unit_14020EC20*,int); // 0x0000000140911C30
Record_1400DD5D0*sub_00000001400DD5D0(unsigned char,int);
int BaseStat(StatList*,int,StatRecord*);
__forceinline unsigned char Version(D2UnitStrc*u){if(!u)return 0;return u->version;}
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
__forceinline Tables*GetTables(unsigned char v){D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));return g_aDataTables[v].t;}
__forceinline int ListStat(unsigned char v,Entry_14020EC20*list,int id){auto row=sub_00000001400DD5D0(v,id);if(!row)return 0;return BaseStat(reinterpret_cast<StatList*>(list),id<<16,reinterpret_cast<StatRecord*>(row));}
// Complete primary Client/UI/SkillDesc.cpp616, actual current source-identified row/count adaptation only.
// 0x000000014089F2E0
int sub_000000014089F2E0(D2UnitStrc*u,int id){auto version=Version(u);auto row=sub_000000014038E5C0(version,id);if(!row)return -1;if(!(row->flags&4))return row->missiles[1];if(row->auraState<0||row->auraState>=GetTables(version)->statesCount||row->auraStat<0||row->auraStat>=GetTables(version)->statsCount)return row->missiles[1];auto list=sub_0000000140911C30(reinterpret_cast<Unit_14020EC20*>(u),row->auraState);if(!list)return row->missiles[1];int index=ListStat(version,list,row->auraStat);index=((index>1?index:1)<3?(index>1?index:1):3);return row->missiles[index];}
