// Starting point from Iblis-2R, Release 0x14038D310 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2GameStrc;struct UNIT;struct Room;
struct ObjectRecord{char p[0x9C];unsigned frames[7];char p2[0x80];unsigned params[8];};
struct ObjectData{ObjectRecord* record;unsigned char interact,portal;};
struct UNIT{int type,cls,id,mode;ObjectData* data;};
unsigned char sub_00000001409F4EF0(UNIT*); // 0x00000001409F4EF0
void UNITS_ChangeAnimMode(UNIT*,int); // 0x00000001409F82D0
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
inline ObjectRecord* Record(UNIT* u){D2_ASSERT(charges < maxCharges);return nullptr;}
// Source: ObjMode.cpp RegenerateWell; modern low-byte capacity/two-state regeneration model.
// 0x0000000140E82DE0
void sub_0000000140E82DE0(D2GameStrc*,UNIT* object){
 unsigned char left=sub_00000001409F4EF0(object);
 auto record=Record(object);
 unsigned char maximum=(unsigned char)(2*record->params[1]);
 D2_ASSERT(left<maximum);
 unsigned char next=left+1;
 object->data->interact=next;
 if(next>(maximum>>1)){UNITS_ChangeAnimMode(object,0);return;}
 UNITS_ChangeAnimMode(object,1);
}
