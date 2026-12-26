// Handles a client that moves an item between a bag of his and the shared stash, one way or the other.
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
    int nStashId;                           // 0x05
    unsigned int nPage;                     // 0x09
    int nPlace;                             // 0x0D
    unsigned int nToPage;                   // 0x11
    int nToPlace;                           // 0x15
    int bTake;                              // 0x19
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
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BBFFF0(bool*);   // 0x0000000140BBFFF0
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05820
};
int sub_0000000140D4B020(const D2Error1& tError);   // 0x0000000140D4B020
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFFE70
};
int sub_0000000140D1AA40(const D2Error2& tError);   // 0x0000000140D1AA40
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D00AD0
};
int sub_0000000140D21950(const D2Error3& tError);   // 0x0000000140D21950
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D00D80
};
int sub_0000000140D23420(const D2Error4& tError);   // 0x0000000140D23420
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFF410
};
int sub_0000000140D14A60(const D2Error5& tError);   // 0x0000000140D14A60
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D01D80
};
int sub_0000000140D2BA30(const D2Error6& tError);   // 0x0000000140D2BA30
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04120
};
int sub_0000000140D3EF80(const D2Error7& tError);   // 0x0000000140D3EF80
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09280
};
int sub_0000000140D6A8F0(const D2Error8& tError);   // 0x0000000140D6A8F0
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D087D0
};
int sub_0000000140D652E0(const D2Error9& tError);   // 0x0000000140D652E0
// iblis: differs the records it takes are written out in this unit
struct D2Error10
{
    void* ap00[3];                          // 0x00

    D2Error10(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D07020
};
int sub_0000000140D58970(const D2Error10& tError);   // 0x0000000140D58970
// iblis: differs the records it takes are written out in this unit
struct D2Error11
{
    void* ap00[3];                          // 0x00

    D2Error11(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D07430
};
int sub_0000000140D5B270(const D2Error11& tError);   // 0x0000000140D5B270
// iblis: differs the records it takes are written out in this unit

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD5A0(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140CCD5A0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C6BFE0(UNIT*);   // 0x0000000140C6BFE0
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD5F10
int Handle_CCMD_GRIDSHAREDSTASHTRANSACTION(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 3631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    UNIT* hStash = SUNIT_GetServerUnit(ptGame, 0, command.nStashId);
    int nPage = sub_0000000140CCD530(command.nPage);
    int nToPage = sub_0000000140CCD530(command.nToPage);
    const unsigned long long nOne = 1;
    int anItems[1] = { command.nItem };
    D2ItemPlaceStrc tFrom(nPage, sub_0000000140CCD490(command.nPlace));
    D2ItemPlaceStrc atTo[1] = { D2ItemPlaceStrc(nToPage, sub_0000000140CCD490(command.nToPlace)) };
    UNIT* hSource = hPlayer;
    UNIT* hTarget = hStash;
    bool bTake = command.bTake ? true : false;
    if (bTake)
    {
        hSource = hStash;
        hTarget = hPlayer;
    }
    switch (sub_0000000140CCD5A0(ptGame, hPlayer, hStash, bTake ? tFrom.n04 : atTo->n04, !bTake ? true : false))
    {
    case 0:
        break;
    case 3:
        return sub_0000000140D4B020(D2Error1(ptGame, hPlayer, command));
    case 1:
        return sub_0000000140D1AA40(D2Error2(ptGame, hPlayer, command));
    case 2:
        return sub_0000000140D21950(D2Error3(ptGame, hPlayer, command));
    case 4:
        return sub_0000000140D23420(D2Error4(ptGame, hPlayer, command));
    }
    if (nPage == nToPage)
        return sub_0000000140D14A60(D2Error5(ptGame, hPlayer, command));
#line 3670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D2BA30(D2Error6(ptGame, hPlayer, command));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    if (!hItem)
        return sub_0000000140D3EF80(D2Error7(ptGame, hPlayer, command));
    int nX;
    int nY;
    int nGrid = sub_00000001409F8DC0(hTarget, (unsigned char)atTo[0].n04, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 3678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (!INVENTORY_GetFreePosition(UNITS_GetInventory(hTarget, __FILE__, __LINE__), hItem, nGrid, &nX, &nY, (unsigned char)atTo[0].n04) || atTo[0] != D2ItemPlaceStrc(atTo[0].n04, sub_0000000140CCD4C0(nX, nY)))
        return sub_0000000140D6A8F0(D2Error8(ptGame, hPlayer, command));
    if (StatsGetState_1409D1C80(hTarget, 209) && !sub_0000000140C6BFE0(hItem))
        return sub_0000000140D652E0(D2Error9(ptGame, hPlayer, command));
    if (!ITEMMODE_MoveItems(hSource, nullptr, &tFrom, nullptr, anItems, 0, nOne, false))
        return sub_0000000140D58970(D2Error10(ptGame, hPlayer, command));
    if (!ITEMMODE_EquipCursorItem(hTarget, atTo, anItems, nOne, false))
    {
        bool success = ITEMMODE_EquipCursorItem(hSource, &tFrom, anItems, nOne, false);
        if (false)
            sub_0000000140BBFFF0(&success);
#line 3692 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(success);
        return sub_0000000140D5B270(D2Error11(ptGame, hPlayer, command));
    }
    ItemSetFlags(hItem, 0x4000, 0);
    ItemSetItemCell(hItem, tFrom.n04);
    sub_0000000140DD98E0(ptGame, hSource, hItem, 32, 4, tFrom.nPage, tFrom.n04, tFrom.n0C, tFrom.tCell);
    ItemSetItemCell(hItem, 0);
    sub_0000000140DD98E0(ptGame, hTarget, hItem, 1, 2, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
    UNITS_RefreshInventory(hSource, 1);
    UNITS_RefreshInventory(hTarget, 1);
    return 0;
}
