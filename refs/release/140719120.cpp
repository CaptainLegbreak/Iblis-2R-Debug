// Starting point from Iblis-2R, Release 0x14017AD00 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;struct Object_1401B5340;
struct Path{unsigned short r0,x,r4,y;char gap8[8];int staticX,staticY;};
struct MissileData{unsigned short r0,r2,streamId,streamRange;char gap8[0x28];int targetX,targetY;};
struct Unit{int type,cls,id,mode;MissileData*data;char gap18[0x20];Path*path;char gap40[0xE4];unsigned flags;char gap128[4];int castId;char gap130[0x8D];unsigned char version;};
struct Record_1401B7560{char prefix[0x84];int rangeCalc;char gap88[0xB8];short missileA,missileB,missileC;char gap146[0x4A];int calc0,calc1;char gap198[0x20];int params[8];};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_0000000140704960(Unit*,int*,int*); // 0x0000000140704960
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
struct D2MissileStrc{unsigned flags;D2UnitStrc*owner,*origin,*target;int missile,x,y,targetX,targetY,gfx,velocity,skill,level,loops;unsigned unused48,unused4C;int frame,activate,attack,range,light;char gap64[4];int castId;char gap6C[4];int initializer,initArg;char payload78[0x20];};
static_assert(sizeof(D2MissileStrc)==0x98,"actual standard spawn descriptor");
void*sub_000000014061AB90(D2MissileStrc*,int); // 0x000000014061AB90
// Known modern local CreateClientMissile API, observed second zero input preserved.
inline unsigned char Version(Unit*u){if(!u)return 0;return u->version;}
inline int Evaluate(unsigned char v,Unit*u,int calc,int id,int level){return sub_0000000140AE7590(v,reinterpret_cast<Object_1401B5340*>(u),calc,id,level);}
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
inline int PathX(Path*p){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));return p->x;}
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
inline int PathY(Path*p){D2_ASSERT(tMissile.nDX && tMissile.nDY);return p->y;}
__forceinline int X(Unit*u){switch(u->type){case 2:case 4:case 5:return u->path->staticX;default:if(u->path)return PathX(u->path);return 0;}}
__forceinline int Y(Unit*u){switch(u->type){case 2:case 4:case 5:return u->path->staticY;default:if(u->path)return PathY(u->path);return 0;}}
struct Tables{char gap[0x1128];int missiles;};struct Slot{Tables*t;void*other;};extern Slot g_aDataTables[4];
__forceinline int Count(unsigned char v){D2_ASSERT(v>=1&&v<=3);return g_aDataTables[v].t->missiles;}
struct Unit_14006C8A0;struct Room_14006C8A0;
Room_14006C8A0*sub_00000001409F3E10(Unit_14006C8A0*); // 0x00000001409F3E10
int sub_000000014089F2E0(Unit*,int); // 0x000000014089F2E0
inline int Type(Unit*u){if(!u)return 6;return u->type;}
inline unsigned Guid(Unit*u){if(!u)return ~0u;return static_cast<unsigned>(u->id);}
inline int*TargetXValue(Unit*u){if(Type(u)!=3||!u->data)return nullptr;return &u->data->targetX;}
inline int*TargetYValue(Unit*u){if(Type(u)!=3||!u->data)return nullptr;return &u->data->targetY;}
inline void TargetX(Unit*u,int v){auto p=TargetXValue(u);if(p)*p=v;}
inline void TargetY(Unit*u,int v){auto p=TargetYValue(u);if(p)*p=v;}
// Complete primary SkillDesc004E1FF0.cpp458, actual modern known local descriptor.
// 0x0000000140719120
int sub_0000000140719120(Unit*u,int id,int level){auto v=Version(u);auto row=sub_000000014038E5C0(v,id);if(!row)return 0;int missile=sub_000000014089F2E0(u,id);if(missile<0||missile>=Count(v))return 0;if(u)u->flags|=0x40;int value=Evaluate(v,u,row->calc0,id,level);int dx=0,dy=0;auto target=reinterpret_cast<Unit*>(sub_00000001409F3E10(reinterpret_cast<Unit_14006C8A0*>(u)));if(target){dx=X(target)-X(u);dy=Y(target)-Y(u);}D2MissileStrc p={};p.flags=0x21;p.owner=reinterpret_cast<D2UnitStrc*>(u);p.x=X(u)+dx;p.y=Y(u)+dy;p.skill=id;p.level=level;p.missile=missile;if(!sub_0000000140704960(u,&p.targetX,&p.targetY))return 0;if(!p.targetX||!p.targetY)return 0;auto made=reinterpret_cast<Unit*>(sub_000000014061AB90(&p,0));if(!made)return 0;TargetX(made,value);return 1;}
