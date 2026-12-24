// Starting point from Iblis-2R, Release 0x1401BB310 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
extern "C" void*__cdecl memset(void*,int,unsigned long long);
#pragma intrinsic(memset)
struct Point{int x,y;};struct Path{unsigned short fx,x,fy,y;char a8[8];int sx,sy;};
struct MissileData{char a[8];short activate;char aA[6];short totalFrames;char a12[0x1E];Point target;};
// Partial actual current missile-data prefix only, activate8/total10/target30 independently consumed; not a full extent claim.
struct Motion{unsigned flags;int x,y,z;};struct Gfx{char a[0x448];Motion*motion;};
struct Stats{char a[0x1C];int flags;};struct Skill{char a[0x24];int p1;};struct SkillList{char a[0x18];Skill*used;};
struct D2UnitStrc{int type,cls,id,mode;MissileData*data;char a18[0x20];Path*path;char a40[0xC];unsigned frame,frameCopy,seqSpeed;int counter,current,previous,frameCount;unsigned short speed;char a6A[0xE];Gfx*gfx;void*a80;Stats*stats;char a90[0x70];SkillList*skills;char a108[0x1C];unsigned flags;int a128,owner;char a130[0x8D];unsigned char version;};
struct Record_1401B7560{char a[0x16C];int clientCalc;char a170[0x20];int calc[2];};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
inline unsigned char Version(D2UnitStrc*u){if(!u)return 0;return u->version;}
inline int Type(D2UnitStrc*u){if(!u)return 6;return u->type;}
inline unsigned int Owner(D2UnitStrc*u){unsigned int n=0xFFFFFFFF;if(u)n=u->owner;return n;}   // the unit id, -1 for none
#line 1090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
inline Skill*Used(D2UnitStrc*u){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));auto s=u->skills;if(!s)return nullptr;return s->used;}
inline int PathX(Path*p){D2_ASSERT(p);return p->x;}inline int PathY(Path*p){D2_ASSERT(p);return p->y;}
inline int X(D2UnitStrc*u){switch(u->type){case 2:case 4:case 5:return u->path->sx;default:if(u->path)return PathX(u->path);return 0;}}
inline int Y(D2UnitStrc*u){switch(u->type){case 2:case 4:case 5:return u->path->sy;default:if(u->path)return PathY(u->path);return 0;}}
struct Tables{char a[0x2D0];int stateCount;char a2D4[0xE54];int missileCount;};struct D2DataTablesSlotStrc{Tables*tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[];
__forceinline Tables*GetTables(unsigned char v){D2_ASSERT(v>=1&&v<=3);return g_aDataTables[v].tables;}
int sub_000000014089F2E0(D2UnitStrc*,int); // 0x000000014089F2E0
int sub_0000000140704960(D2UnitStrc*,int*,int*); // 0x0000000140704960
D2UnitStrc*sub_0000000140704FD0(D2UnitStrc*,int,int,int,int); // 0x0000000140704FD0
inline void SetActivate(D2UnitStrc*u,int f){if(u&&Type(u)==3&&u->data)u->data->activate=static_cast<short>(f);}
inline int*TargetXPointer(D2UnitStrc*u){if(u&&Type(u)==3){auto data=u->data;if(!data)return nullptr;return reinterpret_cast<int*>(reinterpret_cast<unsigned long long>(data)+0x30);}return nullptr;} inline void SetTargetX(D2UnitStrc*u,int x){auto p=TargetXPointer(u);if(p)*p=x;}
inline int*TargetYPointer(D2UnitStrc*u){if(u&&Type(u)==3){auto data=u->data;if(!data)return nullptr;return reinterpret_cast<int*>(reinterpret_cast<unsigned long long>(data)+0x34);}return nullptr;} inline void SetTargetY(D2UnitStrc*u,int y){auto p=TargetYPointer(u);if(p)*p=y;}
// non-original Win64 address representation of the actual observed nullable adjusted-member pointer accessors. The current callback checks BOTH data pointer and adjusted member address; unsigned address arithmetic preserves this wrap-to-null check without C++ null-derived pointer arithmetic. Same actual target fields30/34, no extra reads/uses.
// Full primary SkillDesc1470 + current added ActivateFrame0, actual common missile setters, opaque five-input local factory.
inline D2UnitStrc*RequestAtTarget(D2UnitStrc*u,int missile,int id,int level){const int owner=Owner(u);return sub_0000000140704FD0(u,missile,id,level,owner);}
// non-original equivalent value-wrapper for the observed ownerGUID projection immediately before the complete opaque five-input request call. No callee body or clobber assertion.
// 0x00000001408A9EE0
int SKILLDESC_CltDoFirstMissileTurned(D2UnitStrc*u,int id,int level){auto v=Version(u);if(!sub_000000014038E5C0(v,id))return 0;const int missile=sub_000000014089F2E0(u,id);if(missile<0||missile>=GetTables(v)->missileCount)return 0;int x,y;if(!sub_0000000140704960(u,&x,&y))return 0;auto created=RequestAtTarget(u,missile,id,level);if(!created)return 0;SetActivate(created,0);const int dx=x-X(u),dy=y-Y(u);SetTargetX(created,-dy);SetTargetY(created,dx);return 1;}
