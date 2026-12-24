// Starting point from Iblis-2R, Release 0x140191E50 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;struct Object_1401B5340;
struct Path{unsigned short r0,x,r4,y;char gap8[8];int staticX,staticY;char gap18[0x30];unsigned flags;char gap4C[4];int type,previous;char gap58[0x6C];int clear;};
struct MissileData{unsigned short r0,r2,streamId,streamRange;char gap8[0x28];int targetX,targetY;};
struct Unit{int type,cls,id,mode;MissileData*data;char gap18[0x20];Path*path;char gap40[0xE4];unsigned flags;char gap128[4];int castId;char gap130[0x8D];unsigned char version;};
struct Record_1401B7560{char prefix[0x84];int rangeCalc;char gap88[0xB8];short missileA,missileB;char gap144[0x4C];int calc0,calc1;char gap198[0x20];int params[8];};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_0000000140704960(Unit*,int*,int*); // 0x0000000140704960
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
struct D2MissileStrc{unsigned flags;D2UnitStrc*owner,*origin,*target;int missile,x,y,targetX,targetY,gfx,velocity,skill,level,loops;unsigned unused48,unused4C;int frame,activate,attack,range,light;char gap64[4];int castId;char gap6C[4];int initializer,initArg;char payload78[0x20];};
static_assert(sizeof(D2MissileStrc)==0x98,"actual standard spawn descriptor");
void*sub_000000014061AB90(D2MissileStrc*,int); // 0x000000014061AB90
// Known modern local CreateClientMissile API, observed second zero input preserved.
inline unsigned char Version(Unit*u){if(!u)return 0;return u->version;}
inline int Evaluate(unsigned char v,Unit*u,int calc,int id,int level){return sub_0000000140AE7590(v,reinterpret_cast<Object_1401B5340*>(u),calc,id,level);}
__forceinline int X(Unit*u){switch(u->type){case 2:case 4:case 5:return u->path->staticX;default:if(u->path)return u->path->x;return 0;}}
__forceinline int Y(Unit*u){switch(u->type){case 2:case 4:case 5:return u->path->staticY;default:if(u->path)return u->path->y;return 0;}}
struct Tables{char gap[0x1128];int missiles;};struct Slot{Tables*t;void*other;};extern Slot g_aDataTables[4];
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
__forceinline int Count(unsigned char v){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));return g_aDataTables[v].t->missiles;}
struct Unit_14006C8A0;struct Room_14006C8A0;
Room_14006C8A0*sub_00000001409F3E10(Unit_14006C8A0*); // 0x00000001409F3E10
int sub_000000014089F2E0(Unit*,int); // 0x000000014089F2E0
void sub_00000001409E7B60(Path*,Unit*,int,int); // 0x00000001409E7B60
// Actual ordinary CalculatePath role, current physical fourth1 retained; implementation opaque.
inline Path*Dynamic(Unit*u){D2_ASSERT(u->type!=5);return u->path;}
inline void Type14(Path*p){p->flags=(p->flags&0xFFFE00FF)|0x60000;p->type=14;p->clear=0;D2_ASSERT(p->previous!=11);D2_ASSERT(p->previous!=8);}
// Complete Unknown004C9420.cpp149, validatedDo35. Actual source SetType14 current fields/flags/retail checks retained.
// 0x000000014072CAA0
int sub_000000014072CAA0(Unit*u,int id,int level){auto version=Version(u);if(!sub_000000014038E5C0(version,id))return 0;int missile=sub_000000014089F2E0(u,id);if(missile<0||missile>=Count(version))return 0;if(u)u->flags|=0x40;int x,y;if(!sub_0000000140704960(u,&x,&y))return 0;D2MissileStrc p={};p.flags=0x20;p.owner=reinterpret_cast<D2UnitStrc*>(u);p.origin=reinterpret_cast<D2UnitStrc*>(u);p.targetX=x;p.targetY=y;p.skill=id;p.level=level;p.missile=missile;auto created=reinterpret_cast<Unit*>(sub_000000014061AB90(&p,0));if(!created)return 0;auto path=Dynamic(created);if(!path)return 0;Type14(path);sub_00000001409E7B60(path,created,0,1);return 1;}
