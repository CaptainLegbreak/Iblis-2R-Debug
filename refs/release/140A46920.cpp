// Starting point from Iblis-2R, Release 0x14022B9A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct StatList;struct StatRecord;struct Record_1400DD5D0 {char data[0x144];};
struct Unit {int type;unsigned classId;char pad08[0x80];StatList* stats;char pad90[0x12d];unsigned char version;};
struct Record_140214DE0 {char pad00[0xf0];int maxStack;char tail[0x1c0-0xf4];};
Record_140214DE0* sub_0000000140214DE0(unsigned char,unsigned);
Record_1400DD5D0* sub_00000001400DD5D0(unsigned char,int);
int GetTotal(StatList*,int,StatRecord*);
#line 3806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
inline Record_140214DE0* BaseRecord(Unit* item){auto record=sub_0000000140214DE0(item->version,item->classId);D2_ASSERT(hItem);return record;}
inline int AddedStack(Unit* item,StatList* stats){if(!item)return 0;if(!stats)return 0;auto record=sub_00000001400DD5D0(item->version,254);if(!record)return 0;return GetTotal(stats,0xfe0000,reinterpret_cast<StatRecord*>(record));}
// ITEMS_GetTotalMaxStack, Codex006295B0, with version-aware record getter.
// 0x0000000140A46920
#line 3807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
int sub_0000000140A46920(Unit* item){D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);return result<511?result:511;}
