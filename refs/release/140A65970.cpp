// Starting point from Iblis-Resurrected, ReleaseAssert 0x140381820 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A65970 Source/D2Common/Path/Step.cpp
// Fixed-point path coordinates and room/flag conventions follow D2MOO (MIT); offsets are x64.

struct D2UnitStrc;
struct D2ActiveRoomStrc;

struct D2PreciseCoords
{
    unsigned short nFractionX;
    unsigned short nX;
    unsigned short nFractionY;
    unsigned short nY;
};

struct D2DynamicPathStrc
{
    D2PreciseCoords tGameCoords;
    unsigned char pad0008[0x18];
    D2ActiveRoomStrc* pRoom;
    unsigned char pad0028[0x20];
    unsigned int dwFlags;
};

D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit); // 0x00000001409F41F0
void sub_00000001403818E0(D2DynamicPathStrc* pPath, D2PreciseCoords tCoords, D2ActiveRoomStrc* pRoom);

// 0x0000000140A65970
void sub_0000000140A65970_CopyPathPosition(D2UnitStrc* pUnit, D2UnitStrc* pTarget)
{
    D2DynamicPathStrc* const pPath = sub_00000001409F41F0(pUnit);
    const D2DynamicPathStrc* const pTargetPath = sub_00000001409F41F0(pTarget);
    if (pPath->tGameCoords.nX == pTargetPath->tGameCoords.nX &&
        pPath->tGameCoords.nY == pTargetPath->tGameCoords.nY)
        pPath->dwFlags &= ~8u;
    else
        pPath->dwFlags |= 8u;

    if (pPath->pRoom != pTargetPath->pRoom)
        pPath->dwFlags |= 1u;

    sub_00000001403818E0(pPath, pTargetPath->tGameCoords, pTargetPath->pRoom);
}