#include "D2Assert.h"
struct DynamicPath{unsigned short u0,x,u4,y;};struct StaticPath{char unknown0[0x10];int x,y;};
struct UNIT{int type;char unknown4[0x34];union{DynamicPath*dynamicPath;StaticPath*staticPath;};char a40[0xEC];int owner;char a130[0x8D];unsigned char version;};
inline int PathX(DynamicPath*p){D2_ASSERT(p);return p->x;}inline int PathY(DynamicPath*p){D2_ASSERT(p);return p->y;}
int UnitGetGameX(UNIT*u);   // 0x0000000140391D20
int UnitGetGameY(UNIT*u);   // 0x0000000140391DF0
struct D2SkillsTxt{char a[0x84];int dwAuraRangeCalc;};
D2SkillsTxt*SKILLS_GetSkillsTxtRecord(unsigned char,int); // 0x000000014038E5C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014089F2E0(UNIT*,int); // 0x000000014089F2E0
int sub_000000014089F5B0(UNIT*,int,int); // 0x000000014089F5B0
struct UNIT;
int sub_0000000140AE7590(unsigned char,UNIT*,int,int,int); // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
struct Unit_14006C8A0;struct Room_14006C8A0;
Room_14006C8A0*UnitGetClassEx(Unit_14006C8A0*); // 0x00000001409F3E10
// iblis: differs the types here are placeholders, and the code is the same
// Canonical legacy Room label preserved; independent exact callers prove returned actual Unit prefix, same pointer projection.
UNIT*UnitGetEnemy(UNIT*u);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT*u);   // 0x00000001409F3830
// iblis: differs the types here are placeholders, and the code is the same
inline int Owner(UNIT*u){if(!u)return -1;return u->owner;}
// noalias: the link had this function's body and knew that it changes nothing the caller reads
__declspec(noalias) int sub_0000000140704960(UNIT*,int*,int*); // 0x0000000140704960
void SKILLDESC_MissileScatter(UNIT*,int,int,int,int,int,int,int); // 0x000000014089FBD0
// iblis: differs the types here are placeholders, and the code is the same
// Primary SkillDesc.cpp4056 local seed/random scatter helper, all eight inputs opaque unchanged.
// Full primary SkillDesc.cpp4090, no caller-side primitive replacement.
// 0x000000014089E450
int SKILLDESC_CltDoMissileScatterAtTarget(UNIT*u,int id,int level){auto v=UnitGetGameVersion(u);auto row=SKILLS_GetSkillsTxtRecord(v,id);if(!row)return 0;const int missile=sub_000000014089F2E0(u,id);if(missile<0)return 0;int count=sub_000000014089F5B0(u,id,level);if(count<=0)count=sub_0000000140AE7590(v,reinterpret_cast<UNIT*>(u),row->dwAuraRangeCalc,id,level);int x,y;auto target=UnitGetEnemy(u);if(target){x=UnitGetGameX(target);y=UnitGetGameY(target);}else if(!sub_0000000140704960(u,&x,&y))return 0;SKILLDESC_MissileScatter(u,x,missile,x,y,count,id,level);return 1;}
