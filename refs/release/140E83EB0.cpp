// Starting point from Iblis-2R, Release 0x14038E560 (another build of the same source): right about what the function does, not about Debug's exact form.
// Ordinary TrapDoor gameplay. Primary ObjMode.cpp1383; modern verified93847 14058E230.
// Actual room-first accessor retains its retail null assertion; no downstream body modeled.
#include "D2Assert.h"
struct D2GameStrc;
struct UNIT { int dwUnitType; char u4[8]; unsigned dwAnimMode; char u10[0x150]; UNIT* ptRoomNext; };
struct ROOM { char u0[0xA8]; UNIT* pUnitFirst; };
struct D2ObjOperateFnStrc { D2GameStrc* pGame; UNIT* hObject; UNIT* hPlayer; void* pSeed; int nObjectIdx; };
// 0x00000001409F7870
ROOM* UNITS_GetRoom(UNIT*);
// 0x00000001409F82D0
void sub_00000001409F82D0(UNIT*,int);

void sub_000000014032ACD0(D2GameStrc*,UNIT*,UNIT*);
inline unsigned Mode(const UNIT* u){if(!u)return 0;return u->dwAnimMode;}
inline UNIT* First(ROOM* r){D2_ASSERT(r);return r->pUnitFirst;}
// 0x0000000140E83EB0
int sub_0000000140E83EB0(D2ObjOperateFnStrc* op){
 if(Mode(op->hObject)!=0 && Mode(op->hObject)!=2)return 0;
 if(Mode(op->hObject)==0){sub_00000001409F82D0(op->hObject,2);return 1;}
 UNIT* u=First(UNITS_GetRoom(op->hObject));
 while(u && u->dwUnitType!=5)u=u->ptRoomNext;
 if(u)sub_000000014032ACD0(op->pGame,op->hPlayer,u);
 return u!=nullptr;
}
