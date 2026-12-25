// Puts an item somewhere in a unit's inventory and tells every client who may see it.
#include "D2Assert.h"

struct ROOM;
// iblis: std:c++17
struct D2ClientStrc;
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, unsigned int*);   // 0x000000014090BA80
// iblis: differs the records it takes are written out in this unit
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct UNIT
{
    char _unk0x000[0xC];
    int dwAnimMode;                          // 0x00C
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemUpdateGuard
{
    void* ap00[4];                          // 0x00

    D2ItemUpdateGuard(UNIT* hItem);   // 0x0000000140DDB2C0
    ~D2ItemUpdateGuard();   // 0x0000000140DDB3A0
};
struct D2IsRoomOf
{
    UNIT** phUnit;                          // 0x00

    D2IsRoomOf(UNIT*& hUnit);   // 0x0000000140DDB1F0
};
bool sub_0000000140DDB030(ROOM**, ROOM**, D2IsRoomOf);   // 0x0000000140DDB030
// iblis: differs the records it takes are written out in this unit
struct D2IsRoomOfOwner
{
    D2GameStrc** pptGame;                   // 0x00
    UNIT** phUnit;                          // 0x08

    D2IsRoomOfOwner(D2GameStrc*& ptGame, UNIT*& hUnit);   // 0x0000000140DDB280
};
bool sub_0000000140DDB180(ROOM**, ROOM**, D2IsRoomOfOwner);   // 0x0000000140DDB180
// iblis: differs the records it takes are written out in this unit

void sub_0000000140A40500(void*, int, int);   // 0x0000000140A40500
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void sub_00000001409F6C50(void*, int);   // 0x00000001409F6C50
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F6DB0(void*, int);   // 0x00000001409F6DB0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* sub_0000000140C83BB0(D2GameStrc*);   // 0x0000000140C83BB0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
ROOM* ClientGetRoom(D2ClientStrc*);   // 0x0000000140C86E00
// iblis: differs the records it takes are written out in this unit
void INVMODE_SendItemToClient(UNIT*, UNIT*, int, D2ClientStrc*);   // 0x0000000140DDA160
// iblis: differs the records it takes are written out in this unit
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DD98E0
void sub_0000000140DD98E0_PlaceItem(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem, int nItemFlags, int nCommandFlags, int dwAnimMode, unsigned char nPage, unsigned char nBodyLoc, D2ItemCellStrc tCell)
{
    D2ItemUpdateGuard tGuard(hItem);
    sub_0000000140A40500(hItem, -1, 0);
    ItemSetFlags(hItem, 745, 0);
    sub_0000000140A40500(hItem, nCommandFlags, 1);
    ItemSetFlags(hItem, nItemFlags, 1);
    hItem->dwAnimMode = dwAnimMode;
    ItemSetInvPage(hItem, nPage);
    ItemSetBodyLoc(hItem, nBodyLoc);
    sub_00000001409F6C50(hItem, tCell.nX);
    sub_00000001409F6DB0(hItem, tCell.nY);
    for (D2ClientStrc *ptClient = sub_0000000140C83BB0(ptGame), *ptNext = ptClient ? CLIENTS_GetNext(ptClient) : nullptr; ptClient; ptClient = ptNext, ptNext = ptClient ? CLIENTS_GetNext(ptClient) : nullptr)
    {
        if (!CLIENTS_GetPlayerFromClient(ptClient, 0))
            continue;
        if (UnitGetType(hUnit) == 0 && UnitGetClient(hUnit) && CLIENTS_GetPlayerFromClient(UnitGetClient(hUnit), 0) == hUnit)
        {
            ROOM** aphRooms = nullptr;
            unsigned int nRooms = 0;
            ROOM* hRoom = ClientGetRoom(ptClient);
            if (hRoom)
                DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, &aphRooms, &nRooms);
            if (hUnit == CLIENTS_GetPlayerFromClient(ptClient, 0) || sub_0000000140DDB030(aphRooms, aphRooms + nRooms, D2IsRoomOf(hUnit)))
                INVMODE_SendItemToClient(hUnit, hItem, 0, ptClient);
        }
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"
        else if (UnitGetType(hUnit) == 1 && sub_000000014041E790(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), 9))
            INVMODE_SendItemToClient(hUnit, hItem, 0, ptClient);
        else if (StatsGetState_1409D1C80(hUnit, 186))
        {
            if (UnitGetClient(hUnit) == ptClient)
                INVMODE_SendItemToClient(hUnit, hItem, 0, ptClient);
        }
        else if (UnitGetType(hUnit) == 1 && AIGENERAL_GetMinionOwner(hUnit) && UnitGetType(AIGENERAL_GetMinionOwner(hUnit)) == 0)
        {
            ROOM** aphRooms = nullptr;
            unsigned int nRooms = 0;
            ROOM* hRoom = ClientGetRoom(ptClient);
            if (hRoom)
                DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, &aphRooms, &nRooms);
            if (AIGENERAL_GetMinionOwner(hUnit) == CLIENTS_GetPlayerFromClient(ptClient, 0) || sub_0000000140DDB180(aphRooms, aphRooms + nRooms, D2IsRoomOfOwner(ptGame, hUnit)))
                INVMODE_SendItemToClient(hUnit, hItem, 0, ptClient);
        }
        else
        {
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"
            D2_ASSERT(!"Unsupported unit.");
        }
    }
}
