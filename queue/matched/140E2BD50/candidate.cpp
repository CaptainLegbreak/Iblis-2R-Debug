// Full primary SkillNec583 Start19; exactJab Win64 targetidentity view and real Dungeon1142/townlevel helper.
#include "D2Assert.h"
struct GamePrefix;struct UNIT;struct Path{char gap[0x70];UNIT*target;};struct UNIT{int type;char gap4[0x34];Path*path;};
void Validate(GamePrefix*,UNIT*); // 0x0000000140C9B350
UNIT* Target(GamePrefix*g,UNIT*u);   // 0x0000000140C9B350
struct Level{char gap[0x1f8];int id;};struct DrlgRoom{char gap[0x90];Level*level;};struct ROOM{char gap[0x18];DrlgRoom*drlg;};
ROOM* UNITS_GetRoom(UNIT*); // 0x00000001409F7870
int Town(ROOM*r);   // 0x000000014090D300
// 0x0000000140E2BD50
int SKILLS_SrvSt19_BonePrison(GamePrefix*g,UNIT*u,int skill,int level){auto target=Target(g,u);if(!target)return 0;if(Town(UNITS_GetRoom(target)))return 0;return 1;}
