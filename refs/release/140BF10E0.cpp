// Starting point from Iblis-2R, Release 0x140363CE0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstddef>
struct Game;struct Unit_140281A90;
struct MissileParams {unsigned flags;Unit_140281A90* owner;Unit_140281A90* origin;Unit_140281A90* target;int missileId,x,y,targetX,targetY,gfx,velocity,skillId,skillLevel;char unknown44[0x24];int nArg5;char unknown6C[0x2c];};
static_assert(sizeof(MissileParams)==0x98,"retail parameter extent");
static_assert(offsetof(MissileParams,nArg5)==0x68,"retail added scalar offset");
void sub_0000000140368A20(Game*,Unit_140281A90*,int*,int*);
int sub_00000001409A27E0(Unit_140281A90*,int,int); // 0x00000001409A27E0
Unit_140281A90* sub_0000000140DDB8E0(Game*,MissileParams*); // 0x0000000140DDB8E0
// D2GAME_CreateMissile, Codex0056EDE0, retail extended152-byte parameter block and added scalar at+68.
// 0x0000000140BF10E0
Unit_140281A90* sub_0000000140BF10E0(Game* game,Unit_140281A90* unit,int skill,int level,int arg5,int missile,int x,int y){if(!unit)return nullptr;if(!x&&!y){sub_0000000140368A20(game,unit,&x,&y);if(!x&&!y)return nullptr;}int targetX=x,targetY=y;if((unsigned)sub_00000001409A27E0(unit,targetX,targetY)>100)return nullptr;MissileParams params={};params.flags=1;params.owner=unit;params.nArg5=arg5;params.missileId=missile;params.x=targetX;params.y=targetY;params.skillId=skill;params.skillLevel=level;return sub_0000000140DDB8E0(game,&params);}
