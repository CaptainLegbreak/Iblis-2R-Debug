// Starting point from Iblis-2R, Release 0x1403D20A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Source-anchored ordinary quest/object initialization, current inline quest lookup.
#include "D2Assert.h"
struct D2ActiveRoomStrc;
struct D2UnitStrc{int type;unsigned cls;int id;unsigned mode;char u10[0x114];unsigned flags;};
struct Game;struct Quest{int id;int unknown4;Game*game;char u10[0x300];Quest*prev;};
struct Control{Quest*last;};struct Game{char u0[0x170];unsigned frame;char u174[0x2064];Control*control;};
struct Seed{unsigned low,high;};
struct Init{Game*game;D2UnitStrc*object;D2ActiveRoomStrc*room;Seed*seed;char u20[8];int x,y;};
void sub_00000001409F82D0(D2UnitStrc*,int); // 0x00000001409F82D0
inline Quest* FindQuest(Game*g,int id){auto c=g->control;if(c)for(auto q=c->last;q;q=q->prev)if(q->id==id)return q;return nullptr;}
inline unsigned Mode(D2UnitStrc*u){if(!u)return 0;return u->mode;}
struct CountessData{char u20[0x68];int guids[8];unsigned short count;char uAA[0x8E];unsigned char killed,deathMissiles;};struct CountessQuest{int id;int unknown4;Game*game;char u10[0x10];CountessData d;};
void sub_00000001403D16B0(Quest*,void*);
void sub_00000001402EC000(Game*,D2UnitStrc*,int,unsigned,void*,int,int,int);
// 0x0000000140F11CF0
void sub_0000000140F11CF0(Init*op){
 auto q=(CountessQuest*)FindQuest(op->game,5);if(!q)return;
 CountessData*data=&q->d;int id=!op->object ? -1 : op->object->id;
 for(int i=0;i<data->count;++i)if(data->guids[i]==id)return;
 if(data->count<8){data->guids[data->count]=id;++data->count;}
 sub_00000001403D16B0((Quest*)q,data);
 if(data->killed && !data->deathMissiles)sub_00000001402EC000(q->game,op->object,7,q->game->frame+10,nullptr,0,0,0);
}
