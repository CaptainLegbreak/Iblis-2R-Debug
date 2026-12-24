// Starting point from Iblis-2R, Release 0x14028FD90 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc{char pad[0x1bd];unsigned char version;};struct D2ActiveRoomStrc;// Labelled pointer-bearing union view preserves the observed unprotected 16-byte box local.
struct D2BoundingBoxStrc{union{struct{int nLeft,nBottom,nRight,nTop;};void* pointerView;};void Set(int x,int y,int size){int half=size>>1;nLeft=x-half;nRight=(size-1)+nLeft;nBottom=y-half;nTop=(size-1)+nBottom;}};struct Record_1400C5F30{char pad[0x1b2];unsigned char size;};
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc*); // 0x00000001409F7870
Record_1400C5F30* sub_00000001403A81B0(unsigned char,int); // 0x00000001403A81B0
unsigned short sub_0000000140263330(D2ActiveRoomStrc*,int,int,int);
unsigned short sub_0000000140A35690(D2ActiveRoomStrc*,D2BoundingBoxStrc*,unsigned); // 0x0000000140A35690
inline unsigned char Version(D2UnitStrc*u){if(!u)return 0;return u->version;}
// 0x0000000140AF8500
bool sub_0000000140AF8500(D2UnitStrc*unit,int id,int x,int y){auto room=UNITS_GetRoom(unit);if(!room||!x||!y)return false;auto record=sub_00000001403A81B0(Version(unit),id);if(!record)return false;int size=record->size;if(size<=1)return sub_0000000140263330(room,x,y,5)==0;D2BoundingBoxStrc box;box.Set(x,y,size);return sub_0000000140A35690(room,&box,5)==0;}
