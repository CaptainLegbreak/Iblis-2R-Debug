struct ROOM;
struct D2CoordStrc;

ROOM* sub_0000000140A3BA50(ROOM*, D2CoordStrc*, int, int, int, int, int, int, int); // 0x0000000140A3BA50
// 0x0000000140A36670
ROOM* COLLISION_FindFreeSpotWithStep(ROOM* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, int nStep)
{
    return sub_0000000140A3BA50(pRoom, pCoord, 0, nSize, nMask, nMask, nStep, 50, 1);
}
