// Starting point from Iblis-2R, Release 0x1404641D0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2GameStrc;struct D2UnitStrc;struct Game;struct Unit;struct ModeChange;
struct SlotState_14038CB80{int slot,value;D2UnitStrc*unit;unsigned long long p18,p20,p28;};
void sub_00000001409F6540(D2UnitStrc*,int,ModeChange*); // 0x00000001409F6540
void sub_000000014038C4A0(D2GameStrc*,ModeChange*,int);
void sub_00000001403D47E0(Game*,Unit*,int);
struct State{char gap[0x44];int busy;};
struct Request{State*state;unsigned long long a8,token,a18;int a20,enabled;};
// Non-original request/carrier names. Actual 48-byte slot state and canonical dispatch boundaries.
// 0x0000000140EDBF60
void sub_0000000140EDBF60(Game*game,Unit*unit,Request*request){auto token=request->token;int enabled=request->enabled;D2_ASSERT(unit);if(request->state->busy){sub_00000001403D47E0(game,unit,50);return;}if(enabled){request->state->busy=1;SlotState_14038CB80 state;sub_00000001409F6540(reinterpret_cast<D2UnitStrc*>(unit),4,reinterpret_cast<ModeChange*>(&state));state.p18=token;sub_000000014038C4A0(reinterpret_cast<D2GameStrc*>(game),reinterpret_cast<ModeChange*>(&state),1);}else{sub_00000001403D47E0(game,unit,10);}}

