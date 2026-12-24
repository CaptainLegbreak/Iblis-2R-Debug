// Starting point from Iblis-2R, Release 0x14041C970 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Record_1401B7560{char pad[0xa0];short group;};
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct SkillRecord{short id;};
struct Skill{SkillRecord* record;char pad[0x1c];unsigned char active;};
struct Skills{char pad[0x18];Skill* active;};
struct D2UnitStrc{char pad[0x100];Skills* skills;};
struct Game{char pad[0x106];unsigned char version;};
struct Tables{char pad[0x298];int count;};
struct D2DataTablesSlotStrc{Tables* tables;void* other;};
extern D2DataTablesSlotStrc g_aDataTables[];
unsigned sub_0000000140913CA0(D2UnitStrc*,int); // 0x0000000140913CA0
// 0x0000000140E57310
int sub_0000000140E57310(Game* game,D2UnitStrc* unit,int id){auto record=sub_000000014038E5C0(game->version,id);if(!record)return 0;D2_ASSERT(unit);if(!unit->skills)return 0;auto skill=unit->skills->active;if(!skill||skill->record->id!=id)return 0;skill->active=0;short group=record->group;if(group>=0){unsigned char version=game->version;D2_ASSERT(version>=1&&version<=3);if(group<g_aDataTables[version].tables->count){if(!sub_0000000140913CA0(unit,group))return 0;}}return 1;}
