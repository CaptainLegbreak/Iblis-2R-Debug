// Starting point from Iblis-2R, Release 0x14038E840 (another build of the same source): right about what the function does, not about Debug's exact form.
// Ordinary object gameplay: complete modern93847 source and anchored ObjMode operate table.
#include "D2Assert.h"
struct Unit{int type;unsigned cls;int id;unsigned mode;};
struct Game{char u0[0x106];unsigned char version;char u107[0x69];unsigned frame;};
struct D2ObjOperateFnStrc{Game* game;Unit* object;Unit* player;void* seed;int index;};
struct D2TxtRecord_0000000140254330{char u0[0x98];unsigned frames[8];char uB8[0xB0];};
void UNITS_ChangeAnimMode(Unit*,int); // 0x00000001409F82D0
D2TxtRecord_0000000140254330* sub_0000000140A82780(unsigned char,unsigned); // 0x0000000140A82780
void Event(Game*,Unit*,int,unsigned,void*,int,int,int);
inline unsigned Mode(const Unit* u){if(!u)return 0;return u->mode;}
// Primary ObjMode.cpp61 gate: current version removes tick/collision toggling and retains open/event path.
// 0x0000000140E87720
int sub_0000000140E87720(D2ObjOperateFnStrc* op){
 if(Mode(op->object)!=0)return 0;
 auto record=sub_0000000140A82780(op->game->version,op->index);
 UNITS_ChangeAnimMode(op->object,1);
 Event(op->game,op->object,1,(record->frames[1]>>8)+op->game->frame+1,nullptr,0,0,0);
#line 943 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
 D2_ASSERT(UnitGetMode(pObjectParam->hPlayer) != OBJECT_MODE_NEUTRAL);return 1;
}
