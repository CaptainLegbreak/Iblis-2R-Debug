// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034AF60 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2ActiveRoomStrc;

struct D2StaticPathStrc
{
    D2ActiveRoomStrc* pRoom;
    int nClientX;
    int nClientY;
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

// 0x00000001409F6E70
int UNITS_GetClientCoordX(const D2UnitStrc* ptUnit)
{
#line 1859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return ptUnit->pStaticPath->nClientX;
    default:
        return PATH_GetClientCoordX(ptUnit->pDynamicPath);
    }
}
