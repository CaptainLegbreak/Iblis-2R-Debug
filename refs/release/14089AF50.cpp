// Starting point from Iblis-2R, Release 0x1401BCBA0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Level{char prefix[0x1F8];int id;};struct DrlgRoom{char prefix[0x90];Level*level;};struct D2ActiveRoomStrc{char prefix[0x18];DrlgRoom*drlg;};
struct Unit{unsigned type;char gap4[0x1B9];unsigned char version;};
struct Record_1401B7560{char prefix[0x25];unsigned char flagsTown;};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
D2ActiveRoomStrc*UNITS_GetRoom(Unit*); // 0x00000001409F7870
inline unsigned char Version(Unit*u){if(!u)return 0;return u->version;}
inline int Town(D2ActiveRoomStrc*r){if(r){switch(r->drlg->level->id){case 1:case 40:case 75:case 103:case 109:return 1;}}return 0;}
int sub_0000000140704960(Unit*,int*,int*); // 0x0000000140704960
D2ActiveRoomStrc*COLLISION_GetRoomBySubTileCoordinates(D2ActiveRoomStrc*,int,int); // 0x0000000140A80530
// Complete primary ClientSkillsMon1553 CheckTargetRoom2; actual flagsTown byte25.
// 0x000000014089AF50
int sub_000000014089AF50(Unit*u,int id,int unused){auto record=sub_000000014038E5C0(Version(u),id);if(!record)return 0;auto room=UNITS_GetRoom(u);if(!room)return 0;int x,y;if(!sub_0000000140704960(u,&x,&y))return 0;room=COLLISION_GetRoomBySubTileCoordinates(room,x,y);if(!room)return 0;if(!(record->flagsTown&1)&&Town(room))return 0;return 1;}
