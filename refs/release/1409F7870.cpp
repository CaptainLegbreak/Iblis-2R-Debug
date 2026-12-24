// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034B440 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409F7870  D2Common\src\Units\Units.cpp
// From D2MOO's UNITS_GetRoom (MIT), adapted to D2R's x64 unit layout.
#include "D2Assert.h"

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };

struct D2ActiveRoomStrc;
struct D2DynamicPathStrc;
struct D2StaticPathStrc
{
    D2ActiveRoomStrc* pRoom;                    // +0x00
};
struct D2UnitStrc
{
    int dwUnitType;                             // +0x00
    char pad0x04[0x34];
    union
    {
        D2StaticPathStrc* pStaticPath;          // +0x38 objects, items, tiles
        D2DynamicPathStrc* pDynamicPath;        // +0x38 everything else
    };
};

D2ActiveRoomStrc* PATH_GetRoom(D2DynamicPathStrc* pDynamicPath);

// 0x00000001409F7870
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* ptUnit)
{
#line 2179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);

    switch (ptUnit->dwUnitType)
    {
    case UNIT_OBJECT:
    case UNIT_ITEM:
    case UNIT_TILE:
        return ptUnit->pStaticPath->pRoom;
    default:
        if (ptUnit->pDynamicPath)
        {
            return PATH_GetRoom(ptUnit->pDynamicPath);
        }
        return nullptr;
    }
}
