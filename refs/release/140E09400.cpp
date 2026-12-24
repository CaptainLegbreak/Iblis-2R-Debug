// Starting point from Iblis-2R, Release 0x140344580 (another build of the same source): right about what the function does, not about Debug's exact form.
// Source-anchored Ancients quest doors: complete modern546FE0/549CF0 +primarya5q5.cpp1306/1424.
#include "D2Assert.h"
struct Game;struct D2UnitStrc;struct D2ActiveRoomStrc;
struct D2UnitStrc{int type;unsigned cls;int id;unsigned mode;char u10[0xA2];unsigned short sound;char uB4[4];D2UnitStrc* soundUnit;char uC0[0x64];unsigned flags;};
struct Quest{int id;char u4[0xD];unsigned char notIntro;char u12[0xE];unsigned char defeated;char u21[0x47];unsigned char activated;char u69[0x17];int doorMode;char u84[0x26C];int filter;char u2F4[0x1C];Quest* prev;};
struct Control{Quest* last;};
struct Game{char u0[0x106];unsigned char version;char u107[0x69];unsigned frame;char u174[0x2064];Control* control;};
struct DrlgRoom{char u0[0x50];unsigned flags;};
struct D2ActiveRoomStrc{char u0[0x18];DrlgRoom* drlg;};
struct ObjectOperation{Game* game;D2UnitStrc* unit;D2UnitStrc* player;void* seed;int id;};
struct D2TxtRecord_0000000140254330{char u0[0x98];unsigned frames[8];char uB8[0xB0];};
struct BitBuffer{unsigned char* data;};
BitBuffer* sub_0000000140BC9360(Game*,D2UnitStrc*); // 0x0000000140BC9360
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc*); // 0x00000001409F7870
void sub_00000001409F82D0(D2UnitStrc*,int); // 0x00000001409F82D0
D2TxtRecord_0000000140254330* sub_0000000140A82780(unsigned char,unsigned); // 0x0000000140A82780
void sub_00000001402EC000(Game*,D2UnitStrc*,int,unsigned,void*,int,int,int);
void sub_0000000140A81DE0(D2UnitStrc*); // 0x0000000140A81DE0
void OBJECTS_VisitRoomTiles(ObjectOperation*);
inline unsigned Mode(D2UnitStrc*u){if(!u)return 0;return u->mode;}
inline Quest* FindQuest(Game*g,int id){auto c=g->control;if(c)for(auto q=c->last;q;q=q->prev)if(q->id==id)return q;return nullptr;}
inline void Sound(D2UnitStrc*u,unsigned short id,D2UnitStrc*target){D2_ASSERT(u);u->sound=id;u->soundUnit=target;sub_0000000140A81DE0(u);u->flags|=0x400;}
// 0x0000000140E09400
int sub_0000000140E09400(ObjectOperation*op){
 if(Mode(op->unit)>2)return 0;auto q=FindQuest(op->game,35);
 switch(Mode(op->unit)){
 case 0:if(!q->defeated){sub_00000001409F82D0(op->unit,1);q->doorMode=2;return 1;}OBJECTS_VisitRoomTiles(op);break;
 case 2:if(!q->defeated){Sound(op->player,20,op->player);}else if(q->activated){sub_00000001409F82D0(op->unit,0);q->doorMode=0;}
 case 1:if(!q->defeated){Sound(op->player,20,op->player);sub_00000001409F82D0(op->unit,2);}else{q->doorMode=0;sub_00000001409F82D0(op->unit,0);}break;
 }
 return 1;
}
