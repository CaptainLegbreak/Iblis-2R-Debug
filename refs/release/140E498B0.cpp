// Starting point from Iblis-2R, Release 0x140400C80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Record_1401B7560{char pad[0x190];int calc;};
struct SkillState{char pad[0x24];int value;};
struct SkillList{char pad[0x18];SkillState* active;};
struct Object_1401B5340{char pad[0x100];SkillList* skills;};
struct Game{char pad[0x106];unsigned char version;};
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
// 0x0000000140E498B0
int sub_0000000140E498B0(Game* game,Object_1401B5340* unit,int id,int level){auto record=sub_000000014038E5C0(game->version,id);if(!record)return 0;D2_ASSERT(unit);if(!unit->skills)return 0;auto skill=unit->skills->active;if(!skill)return 0;skill->value=sub_0000000140AE7590(game->version,unit,record->calc,id,level);return 1;}
