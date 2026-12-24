using U64=unsigned long long;
struct D2RoomCollisionGridStrc{int x,y,width,height;char gap10[0x10];unsigned short*mask;};
struct D2ActiveRoomStrc{D2ActiveRoomStrc**ppAdjacent;char gap08[0x30];D2RoomCollisionGridStrc*grid;unsigned nRooms;char gap44[0x3c];int nX,nY,nWidth,nHeight;};
D2ActiveRoomStrc*COLLISION_GetRoomBySubTileCoordinates(D2ActiveRoomStrc*,int,int); // 0x0000000140A80530
void Set_2ACB80(D2ActiveRoomStrc*room,int x,int y,unsigned mask);   // 0x0000000140A39F20
// Actual D2MOO D2Collision.cpp SMALL-size cross and SetCollisionMask body; D2R formal mask is32-bit and index extends row/column separately.
// 0x0000000140A391A0
void sub_0000000140A391A0(D2ActiveRoomStrc*room,int x,int y,unsigned mask){Set_2ACB80(room,x-1,y,mask);Set_2ACB80(room,x,y,mask);Set_2ACB80(room,x+1,y,mask);Set_2ACB80(room,x,y-1,mask);Set_2ACB80(room,x,y+1,mask);}
