// Starting point from Iblis-Resurrected, ReleaseAssert 0x140486970 (another build of the same source): right about what the function does, not about Debug's exact form.
// Resynchronises a client's player with its room. Shape from Iblis-Codex's CLIENTS_SynchronizePlayer
// (Clients.cpp) with CLIENTS_GetPlayerFromClient inlined; D2R drops the arena sync and passes the client first
// to the room change.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
struct ROOM;

struct D2ClientStrc
{
    char _unk0x00[0x26C];
    int dwUnitType;                                  // +0x26C
    int dwUnitId;                                    // +0x270
    char _unk0x274[0x4];
    UNIT* pPlayer;                             // +0x278
    char _unk0x280[0x30];
    D2GameStrc* ptGame;                               // +0x2B0
    char _unk0x2B8[0x4];
    int nPlayerSyncCount;                            // +0x2BC
    ROOM* hRoom;                         // +0x2C0
    char _unk0x2C8[0x218];
    unsigned int dwFlags;                            // +0x4E0
};

typedef void(*StatListModifiedCallback)(UNIT*, int, int, UNIT*);

UNIT* SUNIT_GetServerUnit(D2GameStrc* ptGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
void LEVEL_RemoveUnitsExceptClientPlayer(ROOM* hRoom, D2ClientStrc* ptClient);   // 0x0000000140C90D20
void sub_000000014048A270(D2GameStrc* ptGame, ROOM* pRoom, D2ClientStrc* ptClient);
void sub_0000000140CCAEA0(UNIT* pUnit, int nStatId, int nValue, UNIT* pOwner);   // 0x0000000140CCAEA0
void sub_00000001402F4A40(UNIT* pUnit, UNIT* pOwner, StatListModifiedCallback pfCallback);
int sub_00000001409F3980_TestFlag(UNIT* pUnit, int nFlag);   // 0x00000001409F3980
void D2GAME_ITEMS_UpdateInventoryItems(D2GameStrc* ptGame, UNIT* pPlayer, int a3, int a4);
void sub_0000000140078D20_DeleteLock(D2GameStrc* ptGame, UNIT* pPlayer, int a3);
int DUNGEON_GetLevelIdFromRoom(ROOM* pRoom);   // 0x000000014090C630
void sub_00000001405155C0(D2GameStrc* ptGame, int nSourceLevelId, int nDestinationLevelId, UNIT* pPlayer);
void sub_0000000140502D00(D2GameStrc* ptGame, UNIT* pUnit, int nCurrentLevelId, int nDestLevelId);
void sub_00000001404871A0(D2ClientStrc* ptClient, ROOM* pRoom);
void UNITROOM_RefreshUnit(UNIT* pUnit);   // 0x0000000140A81DE0

static __forceinline UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc* ptClient)
{
    if (ptClient->dwFlags & 1)
    {
        return ptClient->pPlayer;
    }

    if (!ptClient->pPlayer)
    {
        return nullptr;
    }

    UNIT* pPlayer = SUNIT_GetServerUnit(ptClient->ptGame, ptClient->dwUnitType, ptClient->dwUnitId);
    if (!pPlayer)
    {
        ptClient->pPlayer = nullptr;
    }
    return pPlayer;
}

// 0x0000000140C86B70
void CLIENTS_SynchronizePlayer(D2GameStrc* ptGame, D2ClientStrc* ptClient)
{
#line 1765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (!ptGame || !ptClient)
    {
        return;
    }

    ROOM* pClientRoom = ptClient->hRoom;
    UNIT* pPlayer = CLIENTS_GetPlayerFromClient(ptClient);
    if (!pPlayer || !pClientRoom)
    {
        return;
    }

    ROOM* pRoom = UNITS_GetRoom(pPlayer);
    LEVEL_RemoveUnitsExceptClientPlayer(pClientRoom, ptClient);
    sub_000000014048A270(ptGame, pClientRoom, ptClient);
    sub_00000001402F4A40(pPlayer, pPlayer, sub_0000000140CCAEA0);
    if (sub_00000001409F3980_TestFlag(pPlayer, 0x200000))
    {
        D2GAME_ITEMS_UpdateInventoryItems(ptGame, pPlayer, 1, 1);
        sub_0000000140078D20_DeleteLock(ptGame, pPlayer, 1);
    }

    ++ptClient->nPlayerSyncCount;
    if (pClientRoom != pRoom)
    {
        const int nSourceLevelId = DUNGEON_GetLevelIdFromRoom(pClientRoom);
        const int nDestinationLevelId = DUNGEON_GetLevelIdFromRoom(pRoom);
        if (nSourceLevelId != nDestinationLevelId)
        {
            sub_00000001405155C0(ptGame, nSourceLevelId, nDestinationLevelId, pPlayer);
            sub_0000000140502D00(ptGame, pPlayer, nSourceLevelId, nDestinationLevelId);
        }
        sub_00000001404871A0(ptClient, pRoom);
    }

    if (UNITS_GetRoom(pPlayer))
    {
        UNITROOM_RefreshUnit(pPlayer);
    }
}
