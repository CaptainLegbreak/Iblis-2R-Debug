// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034AED0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2ActiveRoomStrc;

struct D2CoordStrc
{
    int nX;
    int nY;
};

struct D2StaticPathStrc
{
    D2ActiveRoomStrc* pRoom;
    D2CoordStrc tClientCoords;
    int nGameX;
    int nGameY;
    unsigned char pad0018[8];
    unsigned char nDirection;
};

struct D2UnitStrc
{
    int dwUnitType;
    unsigned char pad0004[0x34];
    union
    {
        D2StaticPathStrc* pStaticPath;
        struct D2DynamicPathStrc* pDynamicPath;
    };
};

int PATH_GetClientCoordX(const struct D2DynamicPathStrc* pPath);
int PATH_GetClientCoordY(const struct D2DynamicPathStrc* pPath);

// 0x00000001409F7770
void UNITS_GetClientCoords(const D2UnitStrc* ptUnit, D2CoordStrc* pctPixelPoint)
{
#line 1992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 1993 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(pctPixelPoint);
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        *pctPixelPoint = ptUnit->pStaticPath->tClientCoords;
        break;
    default:
        pctPixelPoint->nX = PATH_GetClientCoordX(ptUnit->pDynamicPath);
        pctPixelPoint->nY = PATH_GetClientCoordY(ptUnit->pDynamicPath);
        break;
    }
}
