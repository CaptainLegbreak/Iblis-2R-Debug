// Starting point from Iblis-2R, Release 0x140237590 (another build of the same source): right about what the function does, not about Debug's exact form.
// Sets the static unit's Y position; only objects, items and tiles have a static path.
#include "D2Assert.h"

struct D2StaticPathStrc
{
    void* pRoom;                            // 0x00
    int nXOffset;                           // 0x08
    int nYOffset;                           // 0x0C
    int nXPos;                              // 0x10
    int nYPos;                              // 0x14
};

struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    char pad0x04[0x34];
    D2StaticPathStrc* pStaticPath;          // 0x38
};

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };

// 0x00000001409F6DB0
void sub_00000001409F6DB0(D2UnitStrc* ptUnit, int nY)
{
#line 1700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);

    switch (ptUnit->dwUnitType)
    {
    case UNIT_OBJECT:
    case UNIT_ITEM:
    case UNIT_TILE:
        ptUnit->pStaticPath->nYPos = nY;
        return;
    default:
#line 1713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(0);
    }
}
