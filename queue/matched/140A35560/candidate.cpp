// COLLISION_CheckMask: forwards to 0x140366250 (tail call), the prototype the verified callers use.

struct ROOM;

unsigned short COLLISION_GetNearbyMaskedCell(ROOM* pRoom, int nX, int nY, int nMask);   // 0x0000000140A39E00

// 0x0000000140A35560
unsigned short COLLISION_CheckMask(ROOM* pRoom, int nX, int nY, int nMask)
{
    return COLLISION_GetNearbyMaskedCell(pRoom, nX, nY, nMask);
}
