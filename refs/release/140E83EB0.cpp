// Starting point from Iblis-2R, Release 0x14038E560 (another build of the same source): right about what the function does, not about Debug's exact form.
// Ordinary TrapDoor gameplay. Primary ObjMode.cpp1383; modern verified93847 14058E230.
// Actual room-first accessor retains its retail null assertion; no downstream body modeled.
#include "D2Assert.h"
struct D2GameStrc;
struct D2UnitStrc { int dwUnitType; char u4[8]; unsigned dwAnimMode; char u10[0x150]; D2UnitStrc* ptRoomNext; };
struct D2ActiveRoomStrc { char u0[0xA8]; D2UnitStrc* pUnitFirst; };
struct D2ObjOperateFnStrc { D2GameStrc* pGame; D2UnitStrc* hObject; D2UnitStrc* hPlayer; void* pSeed; int nObjectIdx; };
// 0x00000001409F7870
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc*);
// 0x00000001409F82D0
void sub_00000001409F82D0(D2UnitStrc*,int);

void sub_000000014032ACD0(D2GameStrc*,D2UnitStrc*,D2UnitStrc*);
inline unsigned Mode(const D2UnitStrc* u){if(!u)return 0;return u->dwAnimMode;}
inline D2UnitStrc* First(D2ActiveRoomStrc* r){D2_ASSERT(r);return r->pUnitFirst;}
// 0x0000000140E83EB0
int sub_0000000140E83EB0(D2ObjOperateFnStrc* op){
 if(Mode(op->hObject)!=0 && Mode(op->hObject)!=2)return 0;
 if(Mode(op->hObject)==0){sub_00000001409F82D0(op->hObject,2);return 1;}
 D2UnitStrc* u=First(UNITS_GetRoom(op->hObject));
 while(u && u->dwUnitType!=5)u=u->ptRoomNext;
 if(u)sub_000000014032ACD0(op->pGame,op->hPlayer,u);
 return u!=nullptr;
}
