// Handles a client that swaps an item of his with one in the shared stash: four steps, and what was done is taken back when one fails.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2ClientStrc;
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    int nStashItem;                         // 0x05
    int nStashId;                           // 0x09
    int nStashPlace;                        // 0x0D
    int nPlace;                             // 0x11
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
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
struct D2UndoA
{
    void* ap00[3];                          // 0x00

    D2UndoA(UNIT*&, D2ItemPlaceStrc (&)[1], int (&)[1]);   // 0x0000000140CFEAF0
};
struct D2GuardA
{
    D2UndoA tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardA(D2UndoA&& tUndo);   // 0x0000000140CFC750
    ~D2GuardA();   // 0x0000000140D0B670
    void Dismiss();   // 0x0000000140D754A0
};
struct D2UndoB
{
    void* ap00[3];                          // 0x00

    D2UndoB(UNIT*&, D2ItemPlaceStrc (&)[1], int (&)[1]);   // 0x0000000140D04260
};
struct D2GuardB
{
    D2UndoB tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardB(D2UndoB&& tUndo);   // 0x0000000140CFCB50
    ~D2GuardB();   // 0x0000000140D0BA70
    void Dismiss();   // 0x0000000140D756A0
};
struct D2UndoC
{
    void* ap00[3];                          // 0x00

    D2UndoC(UNIT*&, D2ItemPlaceStrc (&)[1], int (&)[1]);   // 0x0000000140CFF3B0
};
struct D2GuardC
{
    D2UndoC tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardC(D2UndoC&& tUndo);   // 0x0000000140CFC790
    ~D2GuardC();   // 0x0000000140D0B6B0
    void Dismiss();   // 0x0000000140D754C0
};
struct D2Error1
{
    void* ap00[5];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command, int& nState, int& nLinkId);   // 0x0000000140CFF800
};
int sub_0000000140D16F90(const D2Error1& tError);   // 0x0000000140D16F90
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[2];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D02E00
};
int sub_0000000140D347E0(const D2Error2& tError);   // 0x0000000140D347E0
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04D10
};
int sub_0000000140D45B00(const D2Error4& tError);   // 0x0000000140D45B00
// iblis: differs the records it takes are written out in this unit
struct D2SizeError
{
    void* ap00[4];                          // 0x00

    D2SizeError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hItem, UNIT*& hStashItem);   // 0x0000000140D01B60
};
int sub_0000000140D2A960(const D2SizeError& tError);   // 0x0000000140D2A960
// iblis: differs the records it takes are written out in this unit
struct D2WidthError
{
    void* ap00[6];                          // 0x00

    D2WidthError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ItemPlaceStrc (&atTo)[1], unsigned char& nWidth, D2ItemPlaceStrc (&atFrom)[1], unsigned char& nOldWidth);   // 0x0000000140D04A50
};
int sub_0000000140D445F0(const D2WidthError& tError);   // 0x0000000140D445F0
// iblis: differs the records it takes are written out in this unit
struct D2HeightError
{
    void* ap00[6];                          // 0x00

    D2HeightError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ItemPlaceStrc (&atTo)[1], unsigned char& nHeight, D2ItemPlaceStrc (&atFrom)[1], unsigned char& nOldHeight);   // 0x0000000140D02270
};
int sub_0000000140D2E140(const D2HeightError& tError);   // 0x0000000140D2E140
// iblis: differs the records it takes are written out in this unit
struct D2ItemError
{
    void* ap00[4];                          // 0x00

    D2ItemError(D2GameStrc*& ptGame, UNIT*& hPlayer, int (&anItems)[1], int (&anStashItems)[1]);   // 0x0000000140D03530
};
int sub_0000000140D38330(const D2ItemError& tError);   // 0x0000000140D38330
// iblis: differs the records it takes are written out in this unit
struct D2MoveError1
{
    void* ap00[3];                          // 0x00

    D2MoveError1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D093C0
};
int sub_0000000140D6B4D0(const D2MoveError1& tError);   // 0x0000000140D6B4D0
// iblis: differs the records it takes are written out in this unit
struct D2MoveError2
{
    void* ap00[3];                          // 0x00

    D2MoveError2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFF120
};
int sub_0000000140D13130(const D2MoveError2& tError);   // 0x0000000140D13130
// iblis: differs the records it takes are written out in this unit
struct D2MoveError3
{
    void* ap00[3];                          // 0x00

    D2MoveError3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D08EA0
};
int sub_0000000140D68740(const D2MoveError3& tError);   // 0x0000000140D68740
// iblis: differs the records it takes are written out in this unit
struct D2MoveError4
{
    void* ap00[3];                          // 0x00

    D2MoveError4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05320
};
int sub_0000000140D47E00(const D2MoveError4& tError);   // 0x0000000140D47E00
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD5A0(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140CCD5A0
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int INVENTORYGetLinkUnitId(void*);   // 0x0000000140A70680
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
void sub_000000014041A880(int*);   // 0x000000014041A880
// iblis: differs the records it takes are written out in this unit
void ITEMS_GetDimensions(UNIT*, unsigned char*, unsigned char*, const char*, int);   // 0x0000000140A42040
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7D2F0(D2ClientStrc*, UNIT*);   // 0x0000000140C7D2F0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD1E40
int Handle_CCMD_SWAPITEMSHAREDSTASH(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 2738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[1] = { sub_0000000140CCD590(command.nItem) };
    int anStashItems[1] = { sub_0000000140CCD590(command.nStashItem) };
    D2ItemPlaceStrc atHand[1] = { D2ItemPlaceStrc() };
    D2ItemPlaceStrc atFrom[1] = { D2ItemPlaceStrc(4, sub_0000000140CCD490(command.nStashPlace)) };
    D2ItemPlaceStrc atTo[1] = { D2ItemPlaceStrc(4, sub_0000000140CCD490(command.nPlace)) };
    D2ItemPlaceStrc atNewHand[1] = { D2ItemPlaceStrc() };
    UNIT* hStash = SUNIT_GetServerUnit(ptGame, 0, command.nStashId);
    switch (sub_0000000140CCD5A0(ptGame, hPlayer, hStash, 255, true))
    {
    case 0:
        break;
    case 1:
    {
        int nState = hStash ? StatsGetState_1409D1C80(hStash, 186) : 0;
#line 2758 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        int nLinkId = nState ? INVENTORYGetLinkUnitId(UNITS_GetInventory(hStash, __FILE__, __LINE__)) : -1;
        if (false)
            sub_000000014041A880(&nLinkId);
        return sub_0000000140D16F90(D2Error1(ptGame, hPlayer, command, nState, nLinkId));
    }
    case 2:
        return sub_0000000140D347E0(D2Error2(ptGame, hPlayer));
    case 4:
        return sub_0000000140D45B00(D2Error4(ptGame, hPlayer, command));
    }
    UNIT* hNew = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    UNIT* hOld = SUNIT_GetServerUnit(ptGame, 4, anStashItems[0]);
    if (hNew && hOld)
    {
        unsigned char nWidth = 0;
        unsigned char nHeight = 0;
        unsigned char nOldWidth = 0;
        unsigned char nOldHeight = 0;
#line 1964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"
        ITEMS_GetDimensions(hNew, &nWidth, &nHeight, __FILE__, 1964);
        ITEMS_GetDimensions(hOld, &nOldWidth, &nOldHeight, __FILE__, 1964);
        if (!nWidth || !nOldWidth || !nHeight || !nOldHeight)
            return sub_0000000140D2A960(D2SizeError(ptGame, hPlayer, hNew, hOld));
        if (!((unsigned int)(atFrom[0].tCell.nX + nOldWidth) > atTo[0].tCell.nX && (unsigned int)(atTo[0].tCell.nX + nWidth) >= atFrom[0].tCell.nX))
            return sub_0000000140D445F0(D2WidthError(ptGame, hPlayer, atTo, nWidth, atFrom, nOldWidth));
        if (!((unsigned int)(atFrom[0].tCell.nY + nOldHeight) > atTo[0].tCell.nY && (unsigned int)(atTo[0].tCell.nY + nHeight) >= atFrom[0].tCell.nY))
            return sub_0000000140D2E140(D2HeightError(ptGame, hPlayer, atTo, nHeight, atFrom, nOldHeight));
    }
    else
        return sub_0000000140D38330(D2ItemError(ptGame, hPlayer, anItems, anStashItems));
    if (!ITEMMODE_MoveItems(hStash, nullptr, atFrom, nullptr, anStashItems, 0, 1, false))
        return sub_0000000140D6B4D0(D2MoveError1(ptGame, hPlayer, command));
    D2GuardA tGuardA(D2UndoA(hStash, atFrom, anStashItems));
    if (!ITEMMODE_MoveItems(hPlayer, nullptr, atHand, nullptr, anItems, 0, 1, false))
        return sub_0000000140D13130(D2MoveError2(ptGame, hPlayer, command));
    D2GuardB tGuardB(D2UndoB(hPlayer, atHand, anItems));
    if (!ITEMMODE_EquipCursorItem(hStash, atTo, anItems, 1, false))
        return sub_0000000140D68740(D2MoveError3(ptGame, hPlayer, command));
    D2GuardC tGuardC(D2UndoC(hStash, atTo, anItems));
    if (!ITEMMODE_EquipCursorItem(hPlayer, atNewHand, anStashItems, 1, false))
        return sub_0000000140D47E00(D2MoveError4(ptGame, hPlayer, command));
    tGuardC.Dismiss();
    tGuardB.Dismiss();
    tGuardA.Dismiss();
    sub_0000000140C7D2F0(UnitGetClient(hPlayer), hPlayer);
    UNIT* hStashItem = SUNIT_GetServerUnit(ptGame, 4, anStashItems[0]);
    ItemSetFlags(hStashItem, 0x4000, 0);
    ItemSetItemCell(hStashItem, atFrom[0].n04);
    sub_0000000140DD98E0(ptGame, hPlayer, hStashItem, 32, 4, atFrom[0].nPage, atFrom[0].n04, atFrom[0].n0C, atFrom[0].tCell);
    ItemSetItemCell(hStashItem, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hStashItem, 1, 0x100000, atNewHand[0].nPage, atNewHand[0].n04, atNewHand[0].n0C, atNewHand[0].tCell);
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    ItemSetFlags(hItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hStash, hItem, 1, 2, atTo[0].nPage, atTo[0].n04, atTo[0].n0C, atTo[0].tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    UNITS_RefreshInventory(hStash, 1);
    return 0;
}
