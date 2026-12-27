#include "D2Assert.h"
struct Unit{char gap[0x1BD];unsigned char version;};
struct D2SkillsTxt{char gap[0x164];short n164;char gap166[6];int calc[3];};
D2SkillsTxt*SKILLS_GetSkillsTxtRecord(unsigned char,int); // 0x000000014038E5C0
// iblis: differs the types here are placeholders, and the code is the same
struct UNIT;
int sub_0000000140AE7590(unsigned char,UNIT*,int,int,int); // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
struct Level{char gap[0x1F8];int id;};struct DrlgRoom{char gap[0x90];Level*level;};struct Room{char gap[0x18];DrlgRoom*drlg;};
Room*UnitGetRoom(Unit*); // 0x00000001409F7870
// iblis: differs the types here are placeholders, and the code is the same
struct Item_14011C0A0;
Item_14011C0A0* sub_00000001404AFE40(UNIT* pOwner, int nIndex);   // 0x00000001404AFE40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140601B50(void* pKey, UNIT* pUnit, int bForce);   // 0x0000000140601B50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140601530(int,void*,void*,void*,bool); // 0x0000000140601530
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014089D040(Unit*,D2SkillsTxt*,int,int); // 0x000000014089D040
// iblis: differs the types here are placeholders, and the code is the same
// Known complete primary CreateSprayMissile helper role, actual four inputs Unit/record/id/level order preserved; body opaque.
unsigned char UnitGetGameVersion(Unit*u);   // 0x00000001409F3830
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*r);   // 0x000000014090D300
// Complete primary Unknown004F1430.cpp283, ordinary local sound and visual missile APIs unchanged.
// 0x000000014089C640
int sub_000000014089C640(Unit*u,int id,int level){auto v=UnitGetGameVersion(u);auto row=SKILLS_GetSkillsTxtRecord(v,id);if(!row)return 0;auto room=UnitGetRoom(u);int town=!room||DungeonTestRoomTown(room);if(row->n164>0){auto handle=((void*)sub_00000001404AFE40(reinterpret_cast<UNIT*>(u), row->n164));if(town){if(handle)sub_0000000140601B50(handle, reinterpret_cast<UNIT*>(u), 1);}else if(!handle)sub_0000000140601530(row->n164,u,nullptr,nullptr,false);}if(town)return 0;int passes=sub_0000000140AE7590(v,reinterpret_cast<UNIT*>(u),row->calc[0],id,level);for(int i=0;i<passes;++i){sub_000000014089D040(u,row,id,level);sub_000000014089D040(u,row,id,level);sub_000000014089D040(u,row,id,level);}return 1;}
