// Starting point from Iblis-2R, Release 0x1402374A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Returns the unit's Y position in 16.16 fixed point: from the static path's tile Y for objects, items and tiles,
// otherwise the dynamic path's precise Y.
#include "D2Assert.h"

struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;              // 0x00
    unsigned int dwPrecisionY;              // 0x04
};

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
    union
    {
        D2DynamicPathStrc* pDynamicPath;    // 0x38
        D2StaticPathStrc* pStaticPath;      // 0x38
    };
};

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };

// 0x00000001409F6D10
int sub_00000001409F6D10(D2UnitStrc* ptUnit)
{
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);

    switch (ptUnit->dwUnitType)
    {
    case UNIT_OBJECT:
    case UNIT_ITEM:
    case UNIT_TILE:
        return ptUnit->pStaticPath->nYPos << 16;
    }

    D2_ASSERT(ptUnit->pDynamicPath);
    return ptUnit->pDynamicPath->dwPrecisionY;
}
