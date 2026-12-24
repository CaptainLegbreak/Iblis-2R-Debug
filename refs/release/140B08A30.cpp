// Starting point from Iblis-2R, Release 0x14028BF50 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Complete primary PATH_CheckCollisionsToNextPosition PathMisc277; independently MATCHEDLeap and exactClient prove modern Point-from second input and output third.
struct PathPoint_140260CF0{unsigned short nX,nY;};
struct Unit{unsigned type;};struct Room;
struct Path{unsigned short nFracX,nX,nFracY,nY;char gap8[0x18];Room*room;char gap28[0x18];Unit*unit;char gap48[8];unsigned type;char gap54[8];int pattern;char gap60[4];unsigned mask;char gap68[0x38];int velocity;};
int sub_0000000140A65CD0(Path*p,int normalize,int force);   // 0x0000000140A65CD0
// Full existing D2Common.h554 and primary277 call establish ordinary ComputeVelocityAndDirectionVectors role, int return ignored.
int sub_00000001402641F0(Room*,unsigned short,unsigned short,unsigned short*,unsigned short*,int,unsigned);
// Non-original nullable type accessor preserves the primary null/type predicate and its separate player/monster comparisons. No helper parity claim.
inline unsigned Type(Unit*u){if(u)return u->type;return 6;}
// 0x0000000140B08A30
int sub_0000000140B08A30(Path*path,PathPoint_140260CF0 from,PathPoint_140260CF0*out){
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
 D2_ASSERT((UnitGetType(ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPath->hUnit) == UNIT_MONSTER));
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
 D2_ASSERT(ptPath->eType != PATH_TYPE_MISSILE);
 if(!path->velocity){out->nX=path->nX;out->nY=path->nY;return 0;}
 sub_0000000140A65CD0(path, 1, 1);
 if(!path->velocity){out->nX=path->nX;out->nY=path->nY;return 0;}
 return sub_00000001402641F0(path->room,from.nX,from.nY,&out->nX,&out->nY,path->pattern,path->mask);
}

