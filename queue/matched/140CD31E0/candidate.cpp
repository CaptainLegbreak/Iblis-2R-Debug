// Handles a client that drops the item in his hand on the ground.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2ClientStrc;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
};
#pragma pack(pop)
struct D2ItemPlaceStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(unsigned short nCell);   // 0x0000000140A6A0C0
};
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2DropError
{
    void* ap00[3];                          // 0x00

    D2DropError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D070E0
};
int sub_0000000140D59240(const D2DropError& tError);   // 0x0000000140D59240
// iblis: differs the records it takes are written out in this unit

D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140C7D2F0(D2ClientStrc*, UNIT*);   // 0x0000000140C7D2F0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F6C50(void*, int);   // 0x00000001409F6C50
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F6DB0(void*, int);   // 0x00000001409F6DB0
// iblis: differs the records it takes are written out in this unit
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
ROOM* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, bool);   // 0x0000000140C05420
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C099D0(D2GameStrc*, UNIT*, UNIT*, ROOM*, int, int);   // 0x0000000140C099D0
// iblis: differs the records it takes are written out in this unit
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CD31E0
int Handle_CCMD_DROPITEMGROUND(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 2945 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    D2ItemPlaceStrc tFrom;
    int anItems[1] = { command.nItem };
    if (!ITEMMODE_MoveItems(hPlayer, nullptr, &tFrom, nullptr, anItems, 0, 1, false))
        return sub_0000000140D59240(D2DropError(ptGame, hPlayer, command));
    UNIT* hUnit = hPlayer;
    D2ClientStrc* ptClient = UnitGetClient(hPlayer);
    sub_0000000140C7D2F0(ptClient, hUnit);
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    ItemSetFlags(hItem, 0x4000, 0);
    ItemSetInvPage(hItem, 255);
    ItemSetBodyLoc(hItem, 0);
    UNITS_ChangeAnimMode(hItem, 3);
    sub_00000001409F6C50(hItem, 0);
    sub_00000001409F6DB0(hItem, 0);
    D2CoordStrc tAt;
    D2CoordStrc tDrop;
    UNITS_GetCoords(hPlayer, &tAt);
    ROOM* hRoom = GameGetActiveRoom(ptGame, UnitGetRoom(hPlayer), &tAt, &tDrop, true);
    if (hRoom)
        sub_0000000140C099D0(ptGame, hPlayer, hItem, hRoom, tDrop.nX, tDrop.nY);
    else
        ITEMS_RemoveFromAllPlayers(ptGame, hItem);
    return 0;
}
