// 0x0000000140BE2040  Source/D2Game/Player/Player.cpp
// Adapted from Iblis-Codex's PLAYER_PlaceCorpse (1.14d, Source/D2Game/Player/Player.cpp).

#include "D2Assert.h"

struct D2GameStrc;
struct D2UnitStrc;
struct D2ActiveRoomStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;

struct D2CoordStrc
{
    int nX;                                          // +0x00
    int nY;                                          // +0x04
};

void COLLISION_GetFreeCoordinatesEx(D2ActiveRoomStrc* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, int nArg);   // 0x0000000140A369C0
D2UnitStrc* SUNIT_GetServerUnit(D2GameStrc* ptGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
void sub_0000000140A65620(D2DynamicPathStrc* pPath, D2UnitStrc* pUnit, D2ActiveRoomStrc* pRoom, int nX, int nY);   // 0x0000000140A65620
void sub_00000001409F4720(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4720
void UNITS_ChangeAnimMode(D2UnitStrc* pUnit, int nMode);   // 0x00000001409F82D0
void sub_00000001409F47E0(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F47E0
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bSet);   // 0x00000001409D1BD0
void sub_00000001409F4B10(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4B10
void EVENT_DeleteEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nArg);   // 0x0000000140C94A50
D2InventoryStrc* UNITS_GetInventory(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
int sub_0000000140A70680(D2InventoryStrc* pInventory);   // 0x0000000140A70680
void sub_0000000140C7ABA0(D2GameStrc* pGame, int nIndex, int nPlayerGUID, int nArg);   // 0x0000000140C7ABA0

// 0x0000000140BE2040
void PLAYER_PlaceCorpse(D2GameStrc* pGame, D2ActiveRoomStrc* hRoom, int nPlayerGUID, D2CoordStrc* pCoord)
{
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hRoom);
    COLLISION_GetFreeCoordinatesEx(hRoom, pCoord, 2, 0x9C19, 4);

    D2UnitStrc* hDeadBody = SUNIT_GetServerUnit(pGame, 0, nPlayerGUID);
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hDeadBody);
    if (!hDeadBody)
    {
        return;
    }

    D2DynamicPathStrc* pPath = sub_00000001409F41F0(hDeadBody);
    sub_0000000140A65620(pPath, hDeadBody, hRoom, pCoord->nX, pCoord->nY);
    sub_00000001409F4720(hDeadBody, 1);
    UNITS_ChangeAnimMode(hDeadBody, 0x11);
    sub_00000001409F47E0(hDeadBody, 0);
    STATES_ToggleState(hDeadBody, 7, 1);
    sub_00000001409F4B10(hDeadBody, 1);
    EVENT_DeleteEvent(pGame, hDeadBody, 3, 0);
    EVENT_DeleteEvent(pGame, hDeadBody, 4, 0);
    EVENT_DeleteEvent(pGame, hDeadBody, 6, 0);

    const int nIndex = sub_0000000140A70680(UNITS_GetInventory(hDeadBody, __FILE__, __LINE__));
    if (nIndex != -1)
    {
        sub_0000000140C7ABA0(pGame, nIndex, nPlayerGUID, 1);
    }
}
