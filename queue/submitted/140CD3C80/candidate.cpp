// Puts an item from the hand or from another unit into the stash that stacks its things.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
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

    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
D2ItemPlaceStrc sub_0000000140A6A0C0(unsigned short nSlot);   // 0x0000000140A6A0C0
// iblis: differs the records it takes are written out in this unit
D2ItemPlaceStrc sub_0000000140A6A120(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BBFFF0(bool*);   // 0x0000000140BBFFF0
// iblis: differs the records it takes are written out in this unit
struct D2StashError
{
    void* ap00[3];                          // 0x00

    D2StashError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nUnitId);   // 0x0000000140D07DE0
};
int sub_0000000140D5FD10(const D2StashError& tError);   // 0x0000000140D5FD10
// iblis: differs the records it takes are written out in this unit
struct D2ItemError
{
    void* ap00[4];                          // 0x00

    D2ItemError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D04B70
};
int sub_0000000140D44D40(const D2ItemError& tError);   // 0x0000000140D44D40
// iblis: differs the records it takes are written out in this unit
struct D2KindError
{
    void* ap00[4];                          // 0x00

    D2KindError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D005B0
};
int sub_0000000140D1EAF0(const D2KindError& tError);   // 0x0000000140D1EAF0
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[5];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId, int& nOtherId);   // 0x0000000140D00200
};
int sub_0000000140D1C9D0(const D2Error1& tError);   // 0x0000000140D1C9D0
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[5];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId, int& nOtherId);   // 0x0000000140D06200
};
int sub_0000000140D50E10(const D2Error2& tError);   // 0x0000000140D50E10
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[5];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId, int& nOtherId);   // 0x0000000140D02E40
};
int sub_0000000140D34AC0(const D2Error4& tError);   // 0x0000000140D34AC0
// iblis: differs the records it takes are written out in this unit
struct D2MoveError
{
    void* ap00[5];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hSource, int& nItemId, int& nUnitId);   // 0x0000000140D01E40
};
int sub_0000000140D2C190(const D2MoveError& tError);   // 0x0000000140D2C190
// iblis: differs the records it takes are written out in this unit
struct D2AddError
{
    void* ap00[5];                          // 0x00

    D2AddError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hSource, int& nItemId, int& nUnitId);   // 0x0000000140D02F20
};
int sub_0000000140D35160(const D2AddError& tError);   // 0x0000000140D35160
// iblis: differs the records it takes are written out in this unit
struct D2GetError
{
    void* ap00[4];                          // 0x00

    D2GetError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D06B00
};
int sub_0000000140D56010(const D2GetError& tError);   // 0x0000000140D56010
// iblis: differs the records it takes are written out in this unit

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C6BFE0(UNIT*);   // 0x0000000140C6BFE0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140CCD5A0(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140CCD5A0
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C6BCC0(UNIT*, int);   // 0x0000000140C6BCC0
// iblis: differs the records it takes are written out in this unit
UNIT* AdvancedStashGetItem(UNIT*, int);   // 0x0000000140C6BA90
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140C6BB50(UNIT*);   // 0x0000000140C6BB50
// iblis: differs the records it takes are written out in this unit
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C6BD10(UNIT*, UNIT*);   // 0x0000000140C6BD10
UNIT* sub_0000000140C6BE50(UNIT*, int);   // 0x0000000140C6BE50
// iblis: differs the records it takes are written out in this unit
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F4940(UNIT*, int);   // 0x00000001409F4940
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD3C80
int sub_0000000140CD3C80_StackInStash(D2GameStrc* ptGame, UNIT* hPlayer, int nItemId, int nUnitId, int nOtherId, int nPlace, int bOther)
{
    UNIT* hStash = SUNIT_GetServerUnit(ptGame, 0, nUnitId);
    if (!hStash)
        return sub_0000000140D5FD10(D2StashError(ptGame, hPlayer, nUnitId));
    UNIT* hSource = hPlayer;
    const unsigned long long nOne = 1;
    int anItems[1] = { nItemId };
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    if (!hItem)
        return sub_0000000140D44D40(D2ItemError(ptGame, hPlayer, nItemId, nUnitId));
    if (!sub_0000000140C6BFE0(hItem))
    {
#line 3108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(false);
        return sub_0000000140D1EAF0(D2KindError(ptGame, hPlayer, nItemId, nUnitId));
    }
#line 3112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    int nClass = UnitGetClassEx(hItem, __FILE__, __LINE__);
    D2ItemPlaceStrc atFrom[1] = { D2ItemPlaceStrc(hItem) };
    D2ItemPlaceStrc tHand = sub_0000000140A6A0C0(4);
    if (bOther)
    {
        UNIT* hOther = SUNIT_GetServerUnit(ptGame, 0, nOtherId);
        switch (sub_0000000140CCD5A0(ptGame, hPlayer, hOther, 255, true))
        {
        case 0:
            break;
        case 1:
            return sub_0000000140D1C9D0(D2Error1(ptGame, hPlayer, nItemId, nUnitId, nOtherId));
        case 2:
            return sub_0000000140D50E10(D2Error2(ptGame, hPlayer, nItemId, nUnitId, nOtherId));
        case 4:
            return sub_0000000140D34AC0(D2Error4(ptGame, hPlayer, nItemId, nUnitId, nOtherId));
        }
        atFrom[0] = sub_0000000140A6A120(4, sub_0000000140CCD490(nPlace));
        hSource = hOther;
    }
    bool bStacked = sub_0000000140C6BCC0(hStash, nClass);
    UNIT* hStack = AdvancedStashGetItem(hStash, nClass);
    if (bStacked && sub_0000000140C6BB50(hStack) >= 99u)
    {
        SUNIT_AttachSound(hPlayer, 20, nullptr);
        return 0;
    }
    if (!ITEMMODE_MoveItems(hSource, nullptr, atFrom, nullptr, anItems, 0, nOne, false))
        return sub_0000000140D2C190(D2MoveError(ptGame, hPlayer, hSource, nItemId, nUnitId));
    ItemSetFlags(hItem, 0x4000, 0);
    ItemSetItemCell(hItem, atFrom->n04);
    sub_0000000140DD98E0(ptGame, hSource, hItem, 32, 4, atFrom->nPage, atFrom->n04, atFrom->n0C, atFrom->tCell);
    ItemSetItemCell(hItem, 0);
    if (!bStacked)
    {
        bool success = sub_0000000140C6BD10(hStash, hItem);
#line 3165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(success);
        if (!success)
            return sub_0000000140D35160(D2AddError(ptGame, hPlayer, hSource, nItemId, nUnitId));
    }
    UNIT* hNew = sub_0000000140C6BE50(hStash, nClass);
    if (!hNew)
    {
        bool success = ITEMMODE_EquipCursorItem(hSource, &tHand, anItems, nOne, false);
        if (false)
            sub_0000000140BBFFF0(&success);
#line 3177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(success);
        return sub_0000000140D56010(D2GetError(ptGame, hPlayer, nItemId, nUnitId));
    }
    if (bStacked)
    {
        ITEMS_RemoveFromAllPlayers(ptGame, hItem);
        hItem = nullptr;
    }
    sub_00000001409F4940(hNew, 1);
    sub_0000000140DD98E0(ptGame, hStash, hNew, 0x2000, 2, tHand.nPage, tHand.n04, tHand.n0C, tHand.tCell);
    sub_00000001409F4940(hNew, 0);
    UNITS_RefreshInventory(hSource, 1);
    UNITS_RefreshInventory(hStash, 1);
    return 0;
}
