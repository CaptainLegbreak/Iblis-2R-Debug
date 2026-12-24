// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034D540 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct ROOM;

struct D2StaticPathStrc
{
    ROOM* pRoom;
    int nClientX;
    int nClientY;
    int nGameX;
    int nGameY;
    unsigned char pad0018[8];
    unsigned char nDirection;
};

struct UNIT
{
    unsigned char pad0000[0x38];
    D2StaticPathStrc* pStaticPath;
};

void DUNGEON_GameSubtileToClientCoords(int* pX, int* pY);

// 0x00000001409F84E0
void UNITS_InitializeStaticPath(UNIT* ptUnit, ROOM* pRoom, int nX, int nY)
{
#line 2121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    D2StaticPathStrc* pPath = ptUnit->pStaticPath;
    pPath->nDirection = 0;
    pPath->nGameX = nX;
    pPath->nGameY = nY;
    pPath->pRoom = pRoom;
    int nClientX = nX;
    int nClientY = nY;
    DUNGEON_GameSubtileToClientCoords(&nClientX, &nClientY);
    pPath->nClientX = nClientX;
    pPath->nClientY = nClientY;
}
