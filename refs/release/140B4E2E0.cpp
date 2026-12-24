// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403E2010 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2DrlgTileRegion;
struct D2DrlgTileGrid { unsigned char pad0[0x18]; D2DrlgTileRegion** pCells; int* pRowOffsets; };
struct D2DrlgRoomLogicStrc { unsigned char nFlags; unsigned char pad1[0x2F]; D2DrlgTileGrid tGrid; D2DrlgTileRegion* pRegion; };
struct D2DrlgRoomStrc { unsigned char pad0[0x60]; int nTileX; int nTileY; unsigned char pad68[0x40]; D2DrlgRoomLogicStrc* ptLogicalRoomInfo; };
D2DrlgTileRegion* sub_00000001403FA790(D2DrlgTileGrid*, int, int);
// 0x0000000140B4E2E0
D2DrlgTileRegion* sub_0000000140B4E2E0(D2DrlgRoomStrc* pRoom, int nX, int nY)
{
    D2DrlgRoomLogicStrc* ptLogicalRoomInfo = pRoom->ptLogicalRoomInfo;
#line 722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_ASSERT(ptLogicalRoomInfo);
    if (ptLogicalRoomInfo->nFlags & 1)
        return ptLogicalRoomInfo->pRegion;
    nX -= pRoom->nTileX;
    nY -= pRoom->nTileY;
    return sub_00000001403FA790(&ptLogicalRoomInfo->tGrid, nX, nY);
}
