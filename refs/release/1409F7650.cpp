// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034A040 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409F7650  D2Common\src\Units\Units.cpp
// From Iblis-Codex's UNITS_GetCoords (1.14d 0x00620870, Source/D2Common/UNITS/Units.cpp).
// D2R asserts the coords too (line 1952); structs cut to the members this uses, x64 offsets.
#include "D2Assert.h"

struct D2DynamicPathStrc;

enum D2C_UnitTypes
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
    UNIT_OBJECT = 2,
    UNIT_MISSILE = 3,
    UNIT_ITEM = 4,
    UNIT_TILE = 5,
};

struct D2CoordStrc
{
    int nX;
    int nY;
};

struct D2StaticPathStrc
{
    void* pRoom;                                       // +0x00
    int nTargetX;                                      // +0x08
    int nTargetY;                                      // +0x0C
    D2CoordStrc tGameCoords;                           // +0x10
};

struct D2UnitStrc
{
    int dwUnitType;                                    // +0x00
    unsigned char pad0004[0x38 - 0x04];
    union
    {
        D2DynamicPathStrc* pDynamicPath;               // +0x38
        D2StaticPathStrc* pStaticPath;                 // +0x38
    };
};

int PATH_GetXPosition(D2DynamicPathStrc* hPath);
int PATH_GetYPosition(D2DynamicPathStrc* hPath);


// 0x00000001409F7650
void UNITS_GetCoords(D2UnitStrc* ptUnit, D2CoordStrc* pctGamePoint)
{
#line 1951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 1952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(pctGamePoint);

    switch (ptUnit->dwUnitType)
    {
    case UNIT_OBJECT:
    case UNIT_ITEM:
    case UNIT_TILE:
        *pctGamePoint = ptUnit->pStaticPath->tGameCoords;
        break;

    default:
        if (ptUnit->pDynamicPath)
        {
            pctGamePoint->nX = PATH_GetXPosition(ptUnit->pDynamicPath);
            pctGamePoint->nY = PATH_GetYPosition(ptUnit->pDynamicPath);
        }
        else
        {
            pctGamePoint->nX = 0;
            pctGamePoint->nY = 0;
        }
        break;
    }
}
