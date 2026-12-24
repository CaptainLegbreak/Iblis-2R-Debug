// Starting point from Iblis-Resurrected, ReleaseAssert 0x140349890 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409F74C0  D2Common\src\Units\Units.cpp
// From D2MOO's UNITS_GetCollisionMask (D2Common/src/Units/Units.cpp, 1.14d 0x006209D0).
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2ObjectsTxt
{
    unsigned char unk0x00[0xFA];
    unsigned char nIsDoor;
    unsigned char nBlocksVis;
    unsigned char unk0xFC[0x2B];
    unsigned char nSubClass;
    unsigned char unk0x128[0x39];
    unsigned char nBlockMissile;
};
struct D2ObjectDataStrc
{
    D2ObjectsTxt* pObjectTxt;
};
struct D2UnitStrc
{
    int dwUnitType;
    unsigned char unk0x04[0xC];
    D2ObjectDataStrc* pObjectData;
    unsigned char unk0x18[0x20];
    D2DynamicPathStrc* pDynamicPath;
};

enum
{
    UNIT_OBJECT = 2,
    UNIT_ITEM = 4,
    UNIT_TILE = 5,
};

int PATH_GetFootprintCollisionMask(D2DynamicPathStrc* pPath);

// 0x00000001409F74C0
int UNITS_GetCollisionMask(D2UnitStrc* ptUnit)
{
#line 2034 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);

    switch (ptUnit->dwUnitType)
    {
    case UNIT_OBJECT:
        if (ptUnit->pObjectData->pObjectTxt->nIsDoor)
        {
            if (ptUnit->pObjectData->pObjectTxt->nBlocksVis)
            {
                return 0x806;
            }
            else if (ptUnit->pObjectData->pObjectTxt->nBlockMissile)
            {
                return 0x804;
            }
            else
            {
                return 0x400;
            }
        }
        else
        {
            if (ptUnit->pObjectData->pObjectTxt->nSubClass & 4)
            {
                return 0x8000;
            }
            else if (ptUnit->pObjectData->pObjectTxt->nBlockMissile)
            {
                return 0x404;
            }
            else
            {
                return 0x400;
            }
        }

    case UNIT_ITEM:
        return 0x200;

    case UNIT_TILE:
        return 1;

    default:
        return PATH_GetFootprintCollisionMask(ptUnit->pDynamicPath);
    }
}
