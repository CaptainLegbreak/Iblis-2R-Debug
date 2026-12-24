// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048A120 (another build of the same source): right about what the function does, not about Debug's exact form.
// From Iblis-Codex's LEVEL_RemoveUnitsExceptClientPlayer (1.14d, Source/D2Game/Game/Level.cpp).
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2ClientStrc;
struct D2UnitStrc;
struct D2DrlgDeleteStrc
{
    int nUnitType;
    int nUnitGUID;
    D2DrlgDeleteStrc* pNext;
};

void DUNGEON_GetAdjacentRoomsListFromRoom(D2ActiveRoomStrc* pRoom, D2ActiveRoomStrc*** pppRoomList, unsigned int* pNumRooms);   // 0x000000014090BA80
D2UnitStrc* CLIENTS_GetPlayerFromClient(D2ClientStrc* pClient, int bWarn);   // 0x0000000140C82910
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
D2DrlgDeleteStrc* DUNGEON_GetDrlgDeleteFromRoom(D2ActiveRoomStrc* pRoom);
void D2GAME_PACKETS_SendPacket0x0A_RemoveObject(D2ClientStrc* pClient, unsigned char nHeader, unsigned char nUnitType, int nUnitGUID);   // 0x0000000140C76EA0

// 0x0000000140C90D20
void LEVEL_RemoveUnitsExceptClientPlayer(D2ActiveRoomStrc* hRoom, D2ClientStrc* pClient)
{
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);

    D2ActiveRoomStrc** ppRoomList;
    unsigned int nNumRooms;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, &ppRoomList, &nNumRooms);

    D2UnitStrc* hUnit = CLIENTS_GetPlayerFromClient(pClient, 0);
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hUnit);

    const int nUnitType = UNITS_GetUnitType(hUnit);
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
