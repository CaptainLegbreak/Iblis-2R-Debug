// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048A120 (another build of the same source): right about what the function does, not about Debug's exact form.
// From Iblis-Codex's LEVEL_RemoveUnitsExceptClientPlayer (1.14d, Source/D2Game/Game/Level.cpp).
#include "D2Assert.h"

struct ROOM;
struct D2ClientStrc;
struct UNIT;
struct D2DrlgDeleteStrc
{
    int nUnitType;
    int nUnitGUID;
    D2DrlgDeleteStrc* pNext;
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM* pRoom, ROOM*** pppRoomList, unsigned int* pNumRooms);   // 0x000000014090BA80
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc* pClient, int bWarn);   // 0x0000000140C82910
int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
D2DrlgDeleteStrc* DUNGEON_GetDrlgDeleteFromRoom(ROOM* pRoom);
void D2GAME_PACKETS_SendPacket0x0A_RemoveObject(D2ClientStrc* pClient, unsigned char nHeader, unsigned char nUnitType, int nUnitGUID);   // 0x0000000140C76EA0

// 0x0000000140C90D20
void LEVEL_RemoveUnitsExceptClientPlayer(ROOM* hRoom, D2ClientStrc* pClient)
{
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);

    ROOM** ppRoomList;
    unsigned int nNumRooms;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, &ppRoomList, &nNumRooms);

    UNIT* hUnit = CLIENTS_GetPlayerFromClient(pClient, 0);
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hUnit);

    const int nUnitType = UnitGetType(hUnit);
    const int nUnitGUID = UNITS_GetUnitId(hUnit, __FILE__, __LINE__);
    for (unsigned int i = 0; i < nNumRooms; ++i)
    {
        for (D2DrlgDeleteStrc* pDrlgDelete = DUNGEON_GetDrlgDeleteFromRoom(ppRoomList[i]); pDrlgDelete; pDrlgDelete = pDrlgDelete->pNext)
        {
            if (pDrlgDelete->nUnitType != nUnitType || pDrlgDelete->nUnitGUID != nUnitGUID)
            {
                D2GAME_PACKETS_SendPacket0x0A_RemoveObject(pClient, 0x0A, pDrlgDelete->nUnitType, pDrlgDelete->nUnitGUID);
            }
        }
    }
}
