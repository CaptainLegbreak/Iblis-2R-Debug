// Handles a client that throws an item on the ground out of a bag or off a body, his own or that of another he may touch.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct D2InventoryStrc;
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
    int nUnitId;                            // 0x05
    unsigned int nPage;                     // 0x09
    int nPlace;                             // 0x0D
};
#pragma pack(pop)
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemPlaceStrc
{
    int nPage;                              // 0x00
    int n04;                                // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
};
D2ItemPlaceStrc sub_0000000140A6A060(int nBodyLoc);   // 0x0000000140A6A060
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09FC0
};
int sub_0000000140D72000(const D2Error1& tError);   // 0x0000000140D72000
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D01A30
};
int sub_0000000140D2A000(const D2Error3& tError);   // 0x0000000140D2A000
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D011E0
};
int sub_0000000140D251B0(const D2Error4& tError);   // 0x0000000140D251B0
// iblis: differs the records it takes are written out in this unit
struct D2HandError
{
    void* ap00[3];                          // 0x00

    D2HandError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D056F0
};
int sub_0000000140D4A4D0(const D2HandError& tError);   // 0x0000000140D4A4D0
// iblis: differs the records it takes are written out in this unit
struct D2MoveError
{
    void* ap00[3];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D01CB0
};
int sub_0000000140D2B280(const D2MoveError& tError);   // 0x0000000140D2B280
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD5A0(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140CCD5A0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7D2F0(D2ClientStrc*, UNIT*);   // 0x0000000140C7D2F0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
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
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD3440
int Handle_CCMD_BODYORGRIDTOGROUND(D2GameStrc* ptGame, UNIT* player, const void* pData, int len)
{
    D2CommandStrc command;
#line 2980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int nPage = sub_0000000140CCD530(command.nPage);
    D2ItemPlaceStrc tFrom = nPage == 255 ? sub_0000000140A6A060(sub_0000000140CCD560(command.nPlace)) : D2ItemPlaceStrc(nPage, sub_0000000140CCD490(command.nPlace));
    int anItems[1] = { command.nItem };
    UNIT* sourceUnit = player;
    UNIT* hOther = nullptr;
    if (command.nUnitId != -1)
    {
        hOther = SUNIT_GetServerUnit(ptGame, 0, command.nUnitId);
        if (hOther)
        {
            switch (sub_0000000140CCD5A0(ptGame, player, hOther, tFrom.n04, false))
            {
            case 0:
                break;
            case 2:
#line 3001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
                D2_ASSERT(false);
                break;
            case 1:
                return sub_0000000140D72000(D2Error1(ptGame, player, command));
            case 3:
                return sub_0000000140D2A000(D2Error3(ptGame, player, command));
            case 4:
                return sub_0000000140D251B0(D2Error4(ptGame, player, command));
            }
            sourceUnit = hOther;
        }
    }
#line 3014 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(player, __FILE__, __LINE__)))
        return sub_0000000140D4A4D0(D2HandError(ptGame, player, command));
    if (!ITEMMODE_MoveItems(sourceUnit, nullptr, &tFrom, nullptr, anItems, 0, 1, false))
        return sub_0000000140D2B280(D2MoveError(ptGame, player, command));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    ItemSetFlags(hItem, 0x4000, 0);
    if (nPage != 255)
    {
        ItemSetItemCell(hItem, tFrom.n04);
        sub_0000000140DD98E0(ptGame, sourceUnit, hItem, 32, 4, tFrom.nPage, tFrom.n04, tFrom.n0C, tFrom.tCell);
        ItemSetItemCell(hItem, 0);
    }
    else
    {
#line 3031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(player == sourceUnit);
        sub_0000000140DD98E0(ptGame, player, hItem, 1, 16, 4, 255, tFrom.n0C, D2ItemCellStrc());
        sub_0000000140C7D2F0(UnitGetClient(player), player);
    }
    ItemSetInvPage(hItem, 255);
    ItemSetBodyLoc(hItem, 0);
    UNITS_ChangeAnimMode(hItem, 3);
    sub_00000001409F6C50(hItem, 0);
    sub_00000001409F6DB0(hItem, 0);
    D2CoordStrc tAt;
    D2CoordStrc tDrop;
    UNITS_GetCoords(player, &tAt);
    ROOM* hRoom = GameGetActiveRoom(ptGame, UnitGetRoom(player), &tAt, &tDrop, true);
    if (hRoom)
        sub_0000000140C099D0(ptGame, player, hItem, hRoom, tDrop.nX, tDrop.nY);
    else
        ITEMS_RemoveFromAllPlayers(ptGame, hItem);
    UNITS_RefreshInventory(player, 1);
    if (sourceUnit == hOther)
        UNITS_RefreshInventory(hOther, 1);
    return 0;
}
