// Starting point from Iblis-2R, Release 0x1401BADB0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
extern "C" void*__cdecl memset(void*,int,unsigned long long);
#pragma intrinsic(memset)
struct Path{unsigned short fx,x,fy,y;char a[8];int sx,sy;};struct Vector{int x,y,z;};struct Motion{unsigned flags;Vector a,b;};struct Gfx{char a[0x448];Motion*motion;};
struct D2UnitStrc{unsigned type;int cls,id,mode;void*data;char a18[0x20];Path*path;char a40[0x38];Gfx*gfx;char a80[0xA4];unsigned flags;char a128[0x95];unsigned char version;};
struct Record_1401B7560{char a[0x140];short missileA,missileB;char a144[0x1E];short overlay;};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
inline unsigned char Version(D2UnitStrc*u){if(!u)return 0;return u->version;}
struct Tables{char a[0x1128];int missileCount;};struct D2DataTablesSlotStrc{Tables*tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[];
__forceinline Tables*GetTables(unsigned char v){D2_ASSERT(v>=1&&v<=3);return g_aDataTables[v].tables;}
struct Unit_14006C8A0;struct Room_14006C8A0;
Room_14006C8A0*sub_00000001409F3E10(Unit_14006C8A0*); // 0x00000001409F3E10
// Legacy Room label retained; validated full callbacks and exact independent callers prove actual returned Unit pointer prefix, same bits.
inline D2UnitStrc*Target(D2UnitStrc*u){return reinterpret_cast<D2UnitStrc*>(sub_00000001409F3E10(reinterpret_cast<Unit_14006C8A0*>(u)));}
struct D2MissileStrc{unsigned flags;D2UnitStrc*owner;D2UnitStrc*origin;D2UnitStrc*target;int missile,x,y,targetX,targetY,gfx,velocity,skill,level,loops;char payload48[0x20];int castId;char payload6C[4];int initializer,initArg,input9;char payload7C[0x1C];};
void*sub_000000014061AB90(D2MissileStrc*,int); // 0x000000014061AB90
void sub_000000014060FFE0(D2UnitStrc*,int,int); // 0x000000014060FFE0
// Full ordinary primary Monster.cpp1633 SpawnBloodMissiles role, opaque unchanged. No RNG/body reconstruction here.
// Complete primary SkillsMon1249, actual local152B descriptor.
// 0x00000001408AA870
int SKILLSMON_MissileFromTarget(D2UnitStrc*u,int id,int level){auto v=Version(u);auto row=sub_000000014038E5C0(v,id);if(!row)return 0;if(row->missileB<0||row->missileB>=GetTables(v)->missileCount)return 0;auto target=Target(u);if(!target)return 0;sub_000000014060FFE0(target,3,0);D2MissileStrc p;memset(&p,0,sizeof(p));p.missile=row->missileB;p.skill=id;p.level=level;p.owner=target;p.origin=target;sub_000000014061AB90(&p,0);return 1;}
