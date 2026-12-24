struct D2ActiveRoomStrc;
struct D2CoordStrc;

D2ActiveRoomStrc* sub_0000000140A3BA50(D2ActiveRoomStrc*, D2CoordStrc*, int, int, int, int, int, int, int); // 0x0000000140A3BA50
// 0x0000000140A369C0
D2ActiveRoomStrc* COLLISION_FindFreeSpot(D2ActiveRoomStrc* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, int bOption)
{
    return sub_0000000140A3BA50(pRoom, pCoord, 0, nSize, nMask, nMask, 0, 50, bOption);
}
