// Starting point from Iblis-2R, Release 0x1403930A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Unit{int type,index,id;unsigned mode;};struct Seed{unsigned low,high;};struct Game{char gap[0x106];unsigned char version;char gap107[0x69];unsigned frame;};struct ObjectRecord{char gap[0x9c];unsigned frames1;char tail[0xc8];};struct Op{Game*game;Unit*object;Unit*player;Seed*seed;int index;};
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
// Full modern58EED0+primaryObjMode3475, currentretail modechangedassert and return0 alreadyused, obsolete1.14d collision/flagwork not present.
// 0x0000000140E85150
#line 2564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
int OBJECTS_OperateFunction14_Corpse(Op*o,int operate){if(Mode(o->object))return 0;Drop(o,0);auto r=GetObject(o->game->version,o->index);UNITS_ChangeAnimMode(o->object,1);Event(o->game,o->object,1,o->game->frame+1+(r->frames1>>8),nullptr,0,0,0);Trap(o,Interact(o->object)&0x7f);D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);return 1;}
