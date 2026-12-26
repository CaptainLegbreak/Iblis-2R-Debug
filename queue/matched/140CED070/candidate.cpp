// Handles a client that moves an item of his from one bag to another.
#include "D2Assert.h"
#include <cstring>

struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
};
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    unsigned int nPage;                     // 0x05
    int nPlace;                             // 0x09
    unsigned int nToPage;                   // 0x0D
    int nToPlace;                           // 0x11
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

    D2ItemPlaceStrc(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
};
bool operator!=(const D2ItemPlaceStrc& tFirst, const D2ItemPlaceStrc& tSecond);   // 0x0000000140A6A550
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D08B00
};
int sub_0000000140D66EB0(const D2Error1& tError);   // 0x0000000140D66EB0
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03810
};
int sub_0000000140D39E10(const D2Error2& tError);   // 0x0000000140D39E10
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03000
};
int sub_0000000140D35800(const D2Error3& tError);   // 0x0000000140D35800
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D07270
};
int sub_0000000140D59F70(const D2Error4& tError);   // 0x0000000140D59F70
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFF7A0
};
int sub_0000000140D16BC0(const D2Error5& tError);   // 0x0000000140D16BC0
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CED070
int Handle_CCMD_GRIDTOGRID(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 7708 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[1] = { sub_0000000140CCD590(command.nItem) };
    D2ItemPlaceStrc atFrom[1] = { D2ItemPlaceStrc(sub_0000000140CCD530(command.nPage), sub_0000000140CCD490(command.nPlace)) };
    D2ItemPlaceStrc atTo[1] = { D2ItemPlaceStrc(sub_0000000140CCD530(command.nToPage), sub_0000000140CCD490(command.nToPlace)) };
#line 7716 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D66EB0(D2Error1(ptGame, hPlayer, command));
    if (atFrom->n04 == atTo->n04)
        return sub_0000000140D39E10(D2Error2(ptGame, hPlayer, command));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    if (!hItem)
        return sub_0000000140D35800(D2Error3(ptGame, hPlayer, command));
    int nX;
    int nY;
    int nGrid = sub_00000001409F8DC0(hPlayer, (unsigned char)atTo[0].n04, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 7727 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (!INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hItem, nGrid, &nX, &nY, (unsigned char)atTo[0].n04) || atTo[0] != D2ItemPlaceStrc(atTo[0].n04, sub_0000000140CCD4C0(nX, nY)))
        return sub_0000000140D59F70(D2Error4(ptGame, hPlayer, command));
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, 1, false))
        return sub_0000000140D16BC0(D2Error5(ptGame, hPlayer, command));
    ItemSetFlags(hItem, 0x4000, 0);
    ItemSetItemCell(hItem, atFrom->n04);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 4, atFrom->nPage, atFrom->n04, atFrom->n0C, atFrom->tCell);
    ItemSetItemCell(hItem, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 1, 2, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    return 0;
}
