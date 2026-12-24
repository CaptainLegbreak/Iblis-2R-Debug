#include "D2Assert.h"
struct DynamicPath{unsigned short u0,x,u4,y;};struct StaticPath{char unknown0[0x10];int x,y;};
struct D2UnitStrc{int type;char unknown4[0x34];union{DynamicPath*dynamicPath;StaticPath*staticPath;};char a40[0xEC];int owner;char a130[0x8D];unsigned char version;};
inline int PathX(DynamicPath*p){D2_ASSERT(p);return p->x;}inline int PathY(DynamicPath*p){D2_ASSERT(p);return p->y;}
int X(D2UnitStrc*u);   // 0x0000000140391D20
int Y(D2UnitStrc*u);   // 0x0000000140391DF0
struct Record_1401B7560{char a[0x84];int auraRange;};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_000000014089F2E0(D2UnitStrc*,int); // 0x000000014089F2E0
int sub_000000014089F5B0(D2UnitStrc*,int,int); // 0x000000014089F5B0
struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
struct Unit_14006C8A0;struct Room_14006C8A0;
Room_14006C8A0*sub_00000001409F3E10(Unit_14006C8A0*); // 0x00000001409F3E10
// Canonical legacy Room label preserved; independent exact callers prove returned actual Unit prefix, same pointer projection.
D2UnitStrc*Target(D2UnitStrc*u);   // 0x000000014039EF70
unsigned char Version(D2UnitStrc*u);   // 0x00000001409F3830
inline int Owner(D2UnitStrc*u){if(!u)return -1;return u->owner;}
// noalias: the link had this function's body and knew that it changes nothing the caller reads
__declspec(noalias) int sub_0000000140704960(D2UnitStrc*,int*,int*); // 0x0000000140704960
void SKILLDESC_MissileScatter(D2UnitStrc*,int,int,int,int,int,int,int); // 0x000000014089FBD0
// Primary SkillDesc.cpp4056 local seed/random scatter helper, all eight inputs opaque unchanged.
// Full primary SkillDesc.cpp4090, no caller-side primitive replacement.
// 0x000000014089E450
int SKILLDESC_CltDoMissileScatterAtTarget(D2UnitStrc*u,int id,int level){auto v=Version(u);auto row=sub_000000014038E5C0(v,id);if(!row)return 0;const int missile=sub_000000014089F2E0(u,id);if(missile<0)return 0;int count=sub_000000014089F5B0(u,id,level);if(count<=0)count=sub_0000000140AE7590(v,reinterpret_cast<Object_1401B5340*>(u),row->auraRange,id,level);int x,y;auto target=Target(u);if(target){x=X(target);y=Y(target);}else if(!sub_0000000140704960(u,&x,&y))return 0;SKILLDESC_MissileScatter(u,x,missile,x,y,count,id,level);return 1;}
