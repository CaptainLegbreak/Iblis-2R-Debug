// COLLISION_CheckMask: forwards to 0x140366250 (tail call), the prototype the verified callers use.

struct D2ActiveRoomStrc;

unsigned short COLLISION_GetNearbyMaskedCell(D2ActiveRoomStrc* pRoom, int nX, int nY, int nMask);   // 0x0000000140A39E00

// 0x0000000140A35560
unsigned short COLLISION_CheckMask(D2ActiveRoomStrc* pRoom, int nX, int nY, int nMask)
{
    return COLLISION_GetNearbyMaskedCell(pRoom, nX, nY, nMask);
}
