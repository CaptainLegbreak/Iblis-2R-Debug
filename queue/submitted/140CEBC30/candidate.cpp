// Handles a client that takes a potion out of his belt into a bag or throws it on the ground; those above it slide down.
#include "D2Assert.h"
#include <cstring>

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
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
};
#pragma pack(push, 1)
struct D2BeltMoveStrc
{
    int nItem;                              // 0x00
    unsigned char nFrom;                    // 0x04
    unsigned char nTo;                      // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    int nUnitId;                            // 0x05
    int nPlace;                             // 0x09
    unsigned char nPage;                    // 0x0D
    unsigned char nSlot;                    // 0x0E
    D2BeltMoveStrc atMoves[3];              // 0x0F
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

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D00B30
};
int sub_0000000140D21D70(const D2Error1& tError);   // 0x0000000140D21D70
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D0A460
};
int sub_0000000140D746C0(const D2Error2& tError);   // 0x0000000140D746C0
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D02A70
};
int sub_0000000140D323C0(const D2Error3& tError);   // 0x0000000140D323C0
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D08710
};
int sub_0000000140D64FB0(const D2Error4& tError);   // 0x0000000140D64FB0
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D0A020
};
int sub_0000000140D723B0(const D2Error5& tError);   // 0x0000000140D723B0
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D07C50
};
int sub_0000000140D5F130(const D2Error6& tError);   // 0x0000000140D5F130
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D036E0
};
int sub_0000000140D39540(const D2Error7& tError);   // 0x0000000140D39540
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D00A70
};
int sub_0000000140D21580(const D2Error8& tError);   // 0x0000000140D21580
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D069D0
};
int sub_0000000140D55430(const D2Error9& tError);   // 0x0000000140D55430
// iblis: differs the records it takes are written out in this unit
struct D2Error10
{
    void* ap00[3];                          // 0x00

    D2Error10(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D032C0
};
int sub_0000000140D36D80(const D2Error10& tError);   // 0x0000000140D36D80
// iblis: differs the records it takes are written out in this unit
struct D2Error11
{
    void* ap00[3];                          // 0x00

    D2Error11(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04990
};
int sub_0000000140D43D90(const D2Error11& tError);   // 0x0000000140D43D90
// iblis: differs the records it takes are written out in this unit
struct D2Error12
{
    void* ap00[3];                          // 0x00

    D2Error12(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D003F0
};
int sub_0000000140D1DC80(const D2Error12& tError);   // 0x0000000140D1DC80
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140CFBB30(UNIT*, D2CommandStrc*, unsigned long long*, int*, D2ItemPlaceStrc*, D2ItemPlaceStrc*);   // 0x0000000140CFBB30
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD5A0(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140CCD5A0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
void ItemSetSavedBodyLoc(UNIT*, int);   // 0x0000000140A43F70
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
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
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CEBC30
int Handle_CCMD_BELTTOGRIDORGROUND(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 7515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    unsigned long long nItems = 0;
    int anItems[4];
    D2ItemPlaceStrc atFrom[4];
    D2ItemPlaceStrc atTo[4];
    int nPage = sub_0000000140CCD530(command.nPage);
    bool bGround = nPage == 255;
    UNIT* hTarget = hPlayer;
    UNIT* hOther = nullptr;
    if (command.nUnitId != -1)
    {
        hOther = SUNIT_GetServerUnit(ptGame, 0, command.nUnitId);
        if (hOther)
        {
            switch (sub_0000000140CCD5A0(ptGame, hPlayer, hOther, nPage, true))
            {
            case 0:
                break;
            case 1:
                return sub_0000000140D21D70(D2Error1(ptGame, hPlayer, command));
            case 2:
                return sub_0000000140D746C0(D2Error2(ptGame, hPlayer, command));
            case 3:
                return sub_0000000140D323C0(D2Error3(ptGame, hPlayer, command));
            case 4:
                return sub_0000000140D64FB0(D2Error4(ptGame, hPlayer, command));
            }
            hTarget = hOther;
        }
    }
    bool bOther = hTarget == hOther;
#line 7552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D723B0(D2Error5(ptGame, hPlayer, command));
    if (!sub_0000000140CFBB30(hPlayer, &command, &nItems, anItems, atFrom, atTo))
        return sub_0000000140D5F130(D2Error6(ptGame, hPlayer, command));
    atTo[0] = D2ItemPlaceStrc(nPage, sub_0000000140CCD490(command.nPlace));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    if (!hItem)
        return sub_0000000140D39540(D2Error7(ptGame, hPlayer, command));
    if (!bGround)
    {
        int nX;
        int nY;
        int nGrid = sub_00000001409F8DC0(hTarget, (unsigned char)atTo[0].n04, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 7569 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        if (!INVENTORY_GetFreePosition(UNITS_GetInventory(hTarget, __FILE__, __LINE__), hItem, nGrid, &nX, &nY, (unsigned char)atTo[0].n04) || atTo[0] != D2ItemPlaceStrc(atTo[0].n04, sub_0000000140CCD4C0(nX, nY)))
            return sub_0000000140D21580(D2Error8(ptGame, hPlayer, command));
    }
    if (bOther)
    {
        if (!ITEMMODE_MoveItems(hPlayer, nullptr, &atFrom[0], nullptr, &anItems[0], 0, 1, false))
            return sub_0000000140D55430(D2Error9(ptGame, hPlayer, command));
        if (!ITEMMODE_EquipCursorItem(hOther, &atTo[0], &anItems[0], 1, false))
        {
        bool success = ITEMMODE_EquipCursorItem(hPlayer, &atFrom[0], &anItems[0], 1, false);
        if (false)
            sub_0000000140BBFFF0(&success);
#line 7582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(success);
        return sub_0000000140D36D80(D2Error10(ptGame, hPlayer, command));
        }
    }
    else if (bGround)
    {
        if (!ITEMMODE_MoveItems(hPlayer, nullptr, &atFrom[0], nullptr, &anItems[0], 0, 1, false))
            return sub_0000000140D43D90(D2Error11(ptGame, hPlayer, command));
    }
    int nFirst = (!bOther && !bGround) ? 0 : 1;
    if (!sub_0000000140C664A0(hPlayer, &atFrom[nFirst], &atTo[nFirst], &anItems[nFirst], nItems - nFirst, false))
        return sub_0000000140D1DC80(D2Error12(ptGame, hPlayer, command));
    ItemSetSavedBodyLoc(hItem, atFrom[0].tCell.nX);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 0x800, atTo[0].nPage, atTo[0].n04, atTo[0].n0C, atFrom[0].tCell);
    ItemSetSavedBodyLoc(hItem, 0);
    if (bGround)
    {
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
    }
    else
        sub_0000000140DD98E0(ptGame, hTarget, hItem, 1, 2, atTo[0].nPage, atTo[0].n04, atTo[0].n0C, atTo[0].tCell);
    for (unsigned long long i = 1; i < nItems; i++)
    {
        UNIT* hMoved = SUNIT_GetServerUnit(ptGame, 4, anItems[i]);
        ItemSetFlags(hMoved, 0x400, 1);
        ItemSetFlags(hMoved, 0x4000, 0);
        sub_0000000140DD98E0(ptGame, hPlayer, hMoved, 1, 0, atTo[i].nPage, atTo[i].n04, atTo[i].n0C, atTo[i].tCell);
    }
    UNITS_RefreshInventory(hPlayer, 1);
    if (bOther)
        UNITS_RefreshInventory(hOther, 1);
    return 0;
}
