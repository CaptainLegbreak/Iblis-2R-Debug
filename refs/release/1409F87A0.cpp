// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034DCF0 (another build of the same source): right about what the function does, not about Debug's exact form.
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
    bool bRoomNeedsUpdate;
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

void PATH_SetRoomNeedsUpdate(struct D2DynamicPathStrc* pPath, int bUpdate);

// 0x00000001409F87A0
void UNITS_SetRoomNeedsUpdate(D2UnitStrc* ptUnit, int bUpdate)
{
#line 2629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    const int nType = ptUnit->dwUnitType;
    switch (nType)
    {
    case 2:
    case 4:
    case 5:
        ptUnit->pStaticPath->bRoomNeedsUpdate = bUpdate != 0;
        return;
    default:
        D2_ASSERT(nType != 5);
        PATH_SetRoomNeedsUpdate(ptUnit->pDynamicPath, bUpdate);
        return;
    }
}
