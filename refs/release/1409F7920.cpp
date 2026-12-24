// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034CC80 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409F7920  D2Common\src\Units\Units.cpp
// From D2MOO's UNITS_ResetRoom (1.14d 0x00620B50); D2R also clears a byte of players and monsters.
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2DynamicPathStrc;

struct D2StaticPathStrc
{
    D2ActiveRoomStrc* pRoom;
};

struct D2UnitStrc
{
    int dwUnitType;
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;
        D2StaticPathStrc* pStaticPath;
    };
    char _unk0x40[0x79];
    unsigned char nUnk0xB9;
    char _unk0xBA[0x6E];
    unsigned int dwFlags;
};

void PATH_SetRoom(D2DynamicPathStrc* pDynamicPath, D2ActiveRoomStrc* pRoom);

// 0x00000001409F7920
void UNITS_ResetRoom(D2UnitStrc* hUnit)
{
#line 2143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);

    switch (hUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        hUnit->pStaticPath->pRoom = nullptr;
        break;

    case 0:
    case 1:
        if (!(hUnit->dwFlags & 0x4000000))
            hUnit->nUnk0xB9 = 0;
        // fall through
    default:
        if (hUnit->pDynamicPath)
            PATH_SetRoom(hUnit->pDynamicPath, nullptr);
        break;
    }
}
