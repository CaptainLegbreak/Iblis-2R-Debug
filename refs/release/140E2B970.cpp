// Starting point from Iblis-2R, Release 0x14040E690 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Room;struct Unit;struct Path{char pad[0x70];Unit*target;};struct Unit{int type,classId;char pad8[0x30];Path*path;char pad40[0x17d];unsigned char version;};struct Game;
struct Level{char pad[0x1f8];int id;};struct RoomEx{char pad[0x90];Level*level;};struct Room{char pad[0x18];RoomEx*ex;};
void Validate(Game*,Unit*); // 0x0000000140C9B350
Room* UNITS_GetRoom(Unit*); // 0x00000001409F7870
int sub_00000001409D7D60(Unit*,int); // 0x00000001409D7D60
struct Record_1400670E0;
Record_1400670E0* sub_00000001400670E0(unsigned char,int);
struct MonsterRecord{char pad[0x68];short raiseWord;};
inline Unit* Target(Game*g,Unit*u){Validate(g,u);D2_ASSERT(u);D2_ASSERT(u->type!=5);auto path=u->path;if(!path)return nullptr;auto target=path->target;return target!=u?target:nullptr;}
inline bool Town(Room*r){if(!r)return false;switch(r->ex->level->id){case 1:case 40:case 75:case 103:case 109:return true;default:return false;}}
// Full primary SkillNec417/anchoredStart15; retail adds nonzero MonStats word68 predicate after existing CanConsume. Physical word view, no original field identity claimed.
// 0x0000000140E2B970
int sub_0000000140E2B970(Game*g,Unit*u,int skill,int level){auto target=Target(g,u);if(!target)return 0;if(Town(UNITS_GetRoom(target)))return 0;int result=0;if(sub_00000001409D7D60(target,0)){auto row=(MonsterRecord*)sub_00000001400670E0(target->version,(short)target->classId);result=row->raiseWord!=0;}return result;}
