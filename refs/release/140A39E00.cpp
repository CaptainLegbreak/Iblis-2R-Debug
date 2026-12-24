// Starting point from Iblis-Resurrected, ReleaseAssert 0x140366250 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2CollisionGridStrc
{
    int nSubtileX;
    int nSubtileY;
    int nSubtileWidth;
    unsigned char padding[0x14];
    unsigned short* pCollisionMask;
};

D2ActiveRoomStrc* COLLISION_GetRoomBySubTileCoordinates(D2ActiveRoomStrc* pRoom, int nX, int nY); // 0x0000000140A80530
D2CollisionGridStrc* sub_00000001402EFB30(D2ActiveRoomStrc* pRoom);

// 0x0000000140A39E00
unsigned short COLLISION_GetNearbyMaskedCell(D2ActiveRoomStrc* pRoom, int nX, int nY, int nMask)
{
    unsigned short nCellMask = 0x27;
    D2ActiveRoomStrc* pAtRoom = COLLISION_GetRoomBySubTileCoordinates(pRoom, nX, nY);
    if (pAtRoom)
    {
        D2CollisionGridStrc* pGrid = sub_00000001402EFB30(pAtRoom);
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
        D2_ASSERT(ptCol && ptCol->pwMap);
        if (pGrid && pGrid->pCollisionMask)
            nCellMask = pGrid->pCollisionMask[(nY - pGrid->nSubtileY) * pGrid->nSubtileWidth + static_cast<long long>(nX - pGrid->nSubtileX)];
    }
    return nMask & nCellMask;
}
