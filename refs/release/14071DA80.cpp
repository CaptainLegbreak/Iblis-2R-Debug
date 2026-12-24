// Starting point from Iblis-2R, Release 0x14017E970 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
extern "C" void*__cdecl memset(void*,int,unsigned long long);
#pragma intrinsic(memset)
struct Path{unsigned short z,x,z4,y;char a[8];int staticX,staticY;};
struct D2UnitStrc{int type;char a4[0x34];Path*path;char a40[0xE4];unsigned flags;char a128[0x95];unsigned char version;};
struct Record_1401B7560{char a[0x140];short missile;char b[0x4E];int calc;};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
struct Unit;
int sub_0000000140704960(Unit*,int*,int*); // 0x0000000140704960
struct D2MissileStrc{unsigned flags;D2UnitStrc*owner;D2UnitStrc*origin;D2UnitStrc*target;int missile,x,y,targetX,targetY,gfx,velocity,skill,level,loops;char payload48[0x20];int castId;char payload6C[4];int initializer,initArg,input9;char payload7C[0x1C];};
static_assert(sizeof(D2MissileStrc)==0x98,"verified actual descriptor");
void*sub_000000014061AB90(D2MissileStrc*,int); // 0x000000014061AB90
struct Tables{char a[0x1128];int count;};struct Slot{Tables*t;void*other;};extern Slot g_aDataTables[4];
#line 1269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
__forceinline Tables*GetTables(unsigned char v){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));return g_aDataTables[v].t;}
__forceinline unsigned char Version(D2UnitStrc*u){if(!u)return 0;return u->version;}
__forceinline int X(D2UnitStrc*u){switch(u->type){case 2:case 4:case 5:return u->path->staticX;default:if(u->path)return u->path->x;return 0;}}
__forceinline int Y(D2UnitStrc*u){switch(u->type){case 2:case 4:case 5:return u->path->staticY;default:if(u->path)return u->path->y;return 0;}}
// Complete primary SkillsMon.cpp312 MissileWall, literal eight-quadrant step selection and signed divide arithmetic. Current row getter remains opaque canonical API.
// 0x000000014071DA80
int sub_000000014071DA80(D2UnitStrc*u,int id,int level){auto version=Version(u);auto row=sub_000000014038E5C0(version,id);if(!row)return 0;const int missile=row->missile;if(missile<0||missile>=GetTables(version)->count)return 0;if(u)u->flags|=0x40;int tx,ty;if(!sub_0000000140704960(reinterpret_cast<Unit*>(u),&tx,&ty))return 0;const int x=X(u),y=Y(u);int dx=tx-x,dy=ty-y;if(!dx&&!dy)return 0;int sx=0,sy=0;if(dx<0&&dy<0){sx=2;sy=-2;}else if(dx==0&&dy<0){sx=2;}else if(dx>0&&dy<0){sx=2;sy=2;}else if(dx>0&&dy==0){sy=2;}else if(dx>0&&dy>0){sx=-2;sy=2;}else if(dx==0&&dy>0){sx=-2;}else if(dx<0&&dy>0){sx=-2;sy=-2;}else if(dx<0&&dy==0){sy=-2;}const int count=sub_0000000140AE7590(version,reinterpret_cast<Object_1401B5340*>(u),row->calc,id,level);dx-=count/2*sx;dy-=count/2*sy;D2MissileStrc p;memset(&p,0,sizeof(p));p.flags=3;for(int i=0;i<count;++i){p.owner=u;p.x=x+dx/6;p.targetX=dx;p.targetY=dy;p.y=y+dy/6;p.level=level;p.missile=missile;sub_000000014061AB90(&p,0);dx+=sx;dy+=sy;}return 1;}
