// Starting point from Iblis-Resurrected, ReleaseAssert 0x14038EF60 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A81BB0  Source/D2Common/Units/UnitRoom.cpp
// Based on Iblis-Codex UNITROOM_IsUnitInRoom (1.14d 0x0064C260, Source/D2Common/UNITS/UnitRoom.cpp): whether the unit is
// in the room's unit list.
#include "D2Assert.h"

struct ROOM;

struct UNIT
{
    char _unk0x000[0x160];
    UNIT* ptRoomNext;                          // +0x160
};

UNIT** DUNGEON_GetUnitListFromRoom(ROOM* pRoom);

// 0x0000000140A81BB0
int UNITROOM_IsUnitInRoom(ROOM* pRoom, UNIT* ptUnit)
{
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);

    if (!pRoom)
    {
        return 0;
    }

    UNIT* pRoomUnit = *DUNGEON_GetUnitListFromRoom(pRoom);
    while (pRoomUnit != ptUnit)
    {
        pRoomUnit = pRoomUnit->ptRoomNext;
        if (!pRoomUnit)
        {
            return 0;
        }
    }

    return 1;
}
