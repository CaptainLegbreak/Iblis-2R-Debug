struct ROOM;
struct D2CoordStrc;

ROOM* sub_0000000140A3BA50(ROOM*, D2CoordStrc*, int, int, int, int, int, int, int); // 0x0000000140A3BA50
// 0x0000000140A369C0
ROOM* COLLISION_FindFreeSpot(ROOM* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, int bOption)
{
    return sub_0000000140A3BA50(pRoom, pCoord, 0, nSize, nMask, nMask, 0, 50, bOption);
}
