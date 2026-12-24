// Starting point from Iblis-2R, Release 0x1401BC2F0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Point{int x,y;};struct Path{unsigned short p0,x,p4,y;char gap8[8];Point coords;};struct Skill{char gap0[0x24];int targetX,targetY,targetClass;};struct SkillList{Skill*first,*left,*right,*used;};struct Unit{int type,cls;char gap8[0x30];Path*path;char gap40[0xC0];SkillList*skills;char gap108[0xB5];unsigned char version;};
struct Unit_14006C8A0;struct Room_14006C8A0;
Room_14006C8A0*sub_00000001409F3E10(Unit_14006C8A0*); // 0x00000001409F3E10
// Canonical opaque names retained. Actual Path+70 returnedpointer is consumed
// as Unit by this source-validated callback, not an original Room identityclaim.
struct D2UnitStrc;
int sub_00000001409D7D60(D2UnitStrc*,int); // 0x00000001409D7D60
struct Record_1400670E0{char gap0[0x68];short corpseSelectable;};
Record_1400670E0*sub_00000001400670E0(unsigned char,int);
__forceinline Skill*Used(Unit*u){D2_ASSERT(u);if(u->skills)return u->skills->used;return nullptr;}
__forceinline int X(Unit*u){switch(u->type){case 2:case 4:case 5:return u->path->coords.x;default:if(u->path)return u->path->x;return 0;}}
__forceinline int Y(Unit*u){switch(u->type){case 2:case 4:case 5:return u->path->coords.y;default:if(u->path)return u->path->y;return 0;}}
Unit*sub_000000014006B290(int);
// Known ordinary public CUNIT_GetPlayerUnit API remains DECLARATION ONLY.
// Protected implementation never read, reconstructed, included or executed.
extern int g_PlayerIndex;
// Actual modern local-player selector passed to that opaque API, no schema claim.
// Source-validated classicClientStart21, complete SkillDesc_004E1FF0.cpp1706.
// 0x000000014089A690
int sub_000000014089A690(Unit*u,int skillId,int skillLevel){auto skill=Used(u);if(!skill)return 0;auto target=reinterpret_cast<Unit*>(sub_00000001409F3E10(reinterpret_cast<Unit_14006C8A0*>(u)));if(!target)return 0;if(u==sub_000000014006B290(g_PlayerIndex)&&!sub_00000001409D7D60(reinterpret_cast<D2UnitStrc*>(target),0))return 0;skill->targetX=X(target);skill->targetY=Y(target);skill->targetClass=target?target->cls:-1;return 1;}

