#include "D2Assert.h"
struct Unit{char gap[0x1BD];unsigned char version;};
struct Record_1401B7560{char gap[0x164];short sound;char gap166[6];int calc[3];};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
struct Level{char gap[0x1F8];int id;};struct DrlgRoom{char gap[0x90];Level*level;};struct Room{char gap[0x18];DrlgRoom*drlg;};
Room*UNITS_GetRoom(Unit*); // 0x00000001409F7870
struct Unit_1400EE480;
struct Item_14011C0A0;
Item_14011C0A0* sub_00000001404AFE40(Unit_1400EE480* pOwner, int nIndex);   // 0x00000001404AFE40
void sub_0000000140601B50(void* pKey, Unit_1400EE480* pUnit, int bForce);   // 0x0000000140601B50
void sub_0000000140601530(int,void*,void*,void*,bool); // 0x0000000140601530
void sub_000000014089D040(Unit*,Record_1401B7560*,int,int); // 0x000000014089D040
// Known complete primary CreateSprayMissile helper role, actual four inputs Unit/record/id/level order preserved; body opaque.
unsigned char Version(Unit*u);   // 0x00000001409F3830
int Town(Room*r);   // 0x000000014090D300
// Complete primary Unknown004F1430.cpp283, ordinary local sound and visual missile APIs unchanged.
// 0x000000014089C640
int sub_000000014089C640(Unit*u,int id,int level){auto v=Version(u);auto row=sub_000000014038E5C0(v,id);if(!row)return 0;auto room=UNITS_GetRoom(u);int town=!room||Town(room);if(row->sound>0){auto handle=((void*)sub_00000001404AFE40(reinterpret_cast<Unit_1400EE480*>(u), row->sound));if(town){if(handle)sub_0000000140601B50(handle, reinterpret_cast<Unit_1400EE480*>(u), 1);}else if(!handle)sub_0000000140601530(row->sound,u,nullptr,nullptr,false);}if(town)return 0;int passes=sub_0000000140AE7590(v,reinterpret_cast<Object_1401B5340*>(u),row->calc[0],id,level);for(int i=0;i<passes;++i){sub_000000014089D040(u,row,id,level);sub_000000014089D040(u,row,id,level);sub_000000014089D040(u,row,id,level);}return 1;}
