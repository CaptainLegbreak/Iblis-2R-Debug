// Starting point from Iblis-2R, Release 0x1401862B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Record_1401B7560{char aData[0x2EC];};
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct SkillRecord{short id;};
struct Skill{SkillRecord* record;Skill* next;char gap10[0x24];int timestamp;char gap38[0x14];int flags;};
struct SkillList{Skill* first;};
struct Unit{char prefix[0x100];SkillList* skills;char gap108[0xB5];unsigned char tableIndex;};
struct Settings_077F30{char prefix[8];int tick;};
extern Settings_077F30* g_0000000141D22448;
inline unsigned char Version(Unit* unit){return unit?unit->tableIndex:0;}
inline Skill* First(Unit* unit){D2_ASSERT(unit);return unit->skills?unit->skills->first:nullptr;}
// 0x0000000140707260
int sub_0000000140707260(Unit* unit,int id){auto record=sub_000000014038E5C0(Version(unit),id);if(record&&(static_cast<unsigned char>(record->aData[0x24])&0x40)){for(auto skill=First(unit);skill;skill=skill->next){if(skill->record->id==id&&skill->flags==-1){skill->timestamp=g_0000000141D22448->tick;return 1;}}}return 0;}
