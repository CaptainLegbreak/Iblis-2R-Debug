// Starting point from Iblis-2R, Release 0x1403F38E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Source-anchored ordinary quest/object initialization, current inline quest lookup.
#include "D2Assert.h"
struct D2ActiveRoomStrc;
struct D2UnitStrc{int type;unsigned cls;int id;unsigned mode;char u10[0x114];unsigned flags;};
struct Game;struct Quest{int id;int unknown4;Game*game;char u10[0x300];Quest*prev;};
struct Control{Quest*last;};struct Game{char u0[0x170];unsigned frame;char u174[0x2064];Control*control;};
struct Seed{unsigned low,high;};
struct Init{Game*game;D2UnitStrc*object;D2ActiveRoomStrc*room;Seed*seed;char u20[8];int x,y;};
void UNITS_ChangeAnimMode(D2UnitStrc*,int); // 0x00000001409F82D0
inline Quest* FindQuest(Game*g,int id){auto c=g->control;if(c)for(auto q=c->last;q;q=q->prev)if(q->id==id)return q;return nullptr;}
inline unsigned Mode(D2UnitStrc*u){if(!u)return 0;return u->mode;}
struct OrbQuest{char u0[0x2C];unsigned char smashed;char u2D[0x1B];unsigned char spawned;char u49[3];int guid;};
// Actual64B spawn-record extent proven matched430680/submitted430750; real fields from MonsterSpawn.cpp315.
// Non-original default-null tail member models the observed real spawn-record initialization phase; no unknown fields initialized.
struct SpawnArgs_1403E4640{void*game;D2ActiveRoomStrc*room;void*owner;int id,enabled,zero,x,y,value;unsigned short flags;unsigned short unknown;unsigned unknown2;void*extra=nullptr;};
void* Spawn(SpawnArgs_1403E4640*); // 0x0000000140CA6820
inline D2UnitStrc* Spawn(Game*g,D2ActiveRoomStrc*r,int x,int y,int id,int mode,short flags){SpawnArgs_1403E4640 a;a.zero=0;a.id=id;a.enabled=mode;a.room=r;a.game=g;a.value=-1;a.owner=nullptr;a.flags=flags;a.x=x;a.y=y;return (D2UnitStrc*)Spawn(&a);}
// 0x0000000140F31B10
void sub_0000000140F31B10(Init*op){
 auto q=(OrbQuest*)FindQuest(op->game,19);
 if(q->smashed)UNITS_ChangeAnimMode(op->object,2);
 if(q->spawned)return;
 auto orb=Spawn(op->game,op->room,op->x,op->y,366,1,0);
 if(!orb)return;orb->flags|=0x20000;q->guid=orb->id;q->spawned=1;
}
