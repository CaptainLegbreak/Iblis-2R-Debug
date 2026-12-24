// Starting point from Iblis-2R, Release 0x140393240 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Timer{char gap[8];int id;};struct Unit{int type,index,id;unsigned mode;char gap10[0xc0];Timer*timer;char gapD8[0x40];unsigned dropCode;};struct Seed{unsigned low,high;};struct Game{char gap[0x106];unsigned char version;char gap107[0x69];unsigned frame;};struct ObjectRecord{char gap[0x9c];unsigned frames1;char gapA0[0x98];int param1;char tail[0x2c];};struct Op{Game*game;Unit*object;Unit*player;Seed*seed;int index;};
void UNITS_ChangeAnimMode(Unit*,int); // 0x00000001409F82D0
ObjectRecord* GetObject(unsigned char,unsigned); // 0x0000000140A82780
void Event(Game*,Unit*,int,unsigned,void*,int,int,int);
Unit* Drop(Op*,int);
unsigned char Interact(Unit*); // 0x00000001409F4EF0
void Trap(Op*,unsigned char);
struct Context;
unsigned short OBJRGN_GetTrapMonsterId(Context*op);
void SpawnTrap(Op*,int,int);
// Full primary SpawnTrapMonster actual3formals including animmode8 retained; no inferred omission.
inline unsigned Mode(const Unit*u){return u?u->mode:0;}
__forceinline unsigned Random(Seed*s){unsigned long long n=0x6ac690c5ull*s->low+s->high;s->high=(unsigned)(n>>32);s->low=(unsigned)n;return (unsigned)n;}
// Noncryptographic ordinary game seed helper source ObjMode/SEED, no protection functionality.
struct ItemDrop;
Unit* DropItem(Game*,Unit*,int,int*,ItemDrop*,int,int);
inline void SetCode(Unit*u,unsigned code){D2_ASSERT(u);u->dropCode=code;}
inline int Id(Unit*u){if(!u)return -1;return u->id;}
inline void TimerId(Unit*u,int id){D2_ASSERT(u);if(u->timer)u->timer->id=id;}
// Whole primaryObjMode2188+supported5905E0, actual current nullableplayer-ID then asserted object TimerArg accessor. All real retail assertions/eventinputs retained.
// 0x0000000140E87550
int OBJECTS_OperateFunction51_JungleStash(Op*o,int operate){if(Mode(o->object))return 0;UNITS_ChangeAnimMode(o->object,1);auto r=GetObject(o->game->version,o->index);Event(o->game,o->object,1,o->game->frame+1+(r->frames1>>8),nullptr,0,0,0);Event(o->game,o->object,10,o->game->frame+1+r->param1,nullptr,0,0,0);Trap(o,Interact(o->object)&0x7f);TimerId(o->object,Id(o->player));return 1;}
