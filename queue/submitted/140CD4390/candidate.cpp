// Takes one item out of the stash that stacks its things: makes a copy of it and puts it in the hand, a bag or the belt.
#include "D2Assert.h"

struct D2InventoryStrc;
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

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
D2ItemPlaceStrc sub_0000000140A6A0C0(unsigned short nSlot);   // 0x0000000140A6A0C0
// iblis: differs the records it takes are written out in this unit
enum class GameVersion : unsigned char;
enum class D2TakeTo : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
};
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E50
struct D2StashError
{
    void* ap00[3];                          // 0x00

    D2StashError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nUnitId);   // 0x0000000140D03F40
};
int sub_0000000140D3DD40(const D2StashError& tError);   // 0x0000000140D3DD40
// iblis: differs the records it takes are written out in this unit
struct D2ItemError
{
    void* ap00[4];                          // 0x00

    D2ItemError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D034C0
};
int sub_0000000140D37FF0(const D2ItemError& tError);   // 0x0000000140D37FF0
// iblis: differs the records it takes are written out in this unit
struct D2CountError
{
    void* ap00[4];                          // 0x00

    D2CountError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D00810
};
int sub_0000000140D20110(const D2CountError& tError);   // 0x0000000140D20110
// iblis: differs the records it takes are written out in this unit
struct D2CloneError
{
    void* ap00[4];                          // 0x00

    D2CloneError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D01BD0
};
int sub_0000000140D2AC70(const D2CloneError& tError);   // 0x0000000140D2AC70
// iblis: differs the records it takes are written out in this unit
struct D2ClassError
{
    void* ap00[4];                          // 0x00

    D2ClassError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D06580
};
int sub_0000000140D52D20(const D2ClassError& tError);   // 0x0000000140D52D20
// iblis: differs the records it takes are written out in this unit
struct D2RoomError
{
    void* ap00[4];                          // 0x00

    D2RoomError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D04880
};
int sub_0000000140D43340(const D2RoomError& tError);   // 0x0000000140D43340
// iblis: differs the records it takes are written out in this unit
struct D2HandError
{
    void* ap00[4];                          // 0x00

    D2HandError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nItemId, int& nUnitId);   // 0x0000000140D06A90
};
int sub_0000000140D55CD0(const D2HandError& tError);   // 0x0000000140D55CD0
// iblis: differs the records it takes are written out in this unit

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
bool sub_0000000140C6BCC0(UNIT*, int);   // 0x0000000140C6BCC0
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C6BF30(UNIT*, int);   // 0x0000000140C6BF30
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
UNIT* D2GAME_CreateItemUnit(UNIT*, int, D2GameStrc*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C6BE50(UNIT*, int);   // 0x0000000140C6BE50
// iblis: differs the records it takes are written out in this unit
void GameFreeUnit(D2GameStrc*, UNIT*);   // 0x0000000140C98F80
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A6DDF0(void*, UNIT*, int*, bool);   // 0x0000000140A6DDF0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F49D0(UNIT*, int);   // 0x00000001409F49D0
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD4390
int sub_0000000140CD4390_TakeFromStack(D2GameStrc* ptGame, UNIT* hPlayer, int nItemId, int nUnitId, int nTo)
{
    UNIT* hStash = SUNIT_GetServerUnit(ptGame, 0, nUnitId);
    if (!hStash)
        return sub_0000000140D3DD40(D2StashError(ptGame, hPlayer, nUnitId));
    const unsigned long long nOne = 1;
    int anItems[1] = { nItemId };
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
#line 3213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    int itemClass = UnitGetClassEx(hItem, __FILE__, __LINE__);
    D2ItemPlaceStrc tFrom(hItem);
    D2TakeTo nWhere = (D2TakeTo)nTo;
    bool itemExistsInStash = sub_0000000140C6BCC0(hStash, itemClass);
#line 3218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(itemExistsInStash);
    if (!itemExistsInStash)
        return sub_0000000140D37FF0(D2ItemError(ptGame, hPlayer, nItemId, nUnitId));
    if (!sub_0000000140C6BF30(hStash, itemClass))
        return sub_0000000140D20110(D2CountError(ptGame, hPlayer, nItemId, nUnitId));
    D2GameStrc* ptUnitGame = SUNIT_GetGameFromUnit(hPlayer);
    UNIT* clonedItem = D2GAME_CreateItemUnit(hPlayer, itemClass, ptUnitGame, 4, 2, 1, 1, 1, 0, 0, 0);
#line 3231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(clonedItem);
    if (!clonedItem)
    {
        sub_0000000140C6BE50(hStash, itemClass);
        return sub_0000000140D2AC70(D2CloneError(ptGame, hPlayer, nItemId, nUnitId));
    }
#line 3238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(itemClass == UnitGetClassEx(clonedItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 3238u));
#line 3239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (itemClass != UnitGetClassEx(clonedItem, __FILE__, __LINE__))
    {
        sub_0000000140C6BE50(hStash, itemClass);
        GameFreeUnit(ptUnitGame, clonedItem);
        return sub_0000000140D52D20(D2ClassError(ptGame, hPlayer, nItemId, nUnitId));
    }
    D2ItemPlaceStrc tTo;
#line 3247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    int nCloneId = UnitGetIdEx(clonedItem, __FILE__, __LINE__);
    if (nWhere == (D2TakeTo)1 || nWhere == (D2TakeTo)2)
    {
        tTo.nPage = 0;
        tTo.n04 = nWhere == (D2TakeTo)1 ? 0 : 3;
        int nX;
        int nY;
        int nGrid = sub_00000001409F8DC0(hPlayer, (unsigned char)tTo.n04, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 3255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        void* hInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
        if (!INVENTORY_GetFreePosition(hInventory, clonedItem, nGrid, &nX, &nY, (unsigned char)tTo.n04))
        {
            sub_0000000140C6BE50(hStash, itemClass);
            GameFreeUnit(ptUnitGame, clonedItem);
            return sub_0000000140D43340(D2RoomError(ptGame, hPlayer, nItemId, nUnitId));
        }
        tTo.tCell.nX = (unsigned short)nX;
        tTo.tCell.nY = (unsigned short)nY;
    }
    else if (nWhere == (D2TakeTo)3)
    {
        int nSlot = 0;
#line 3268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        sub_0000000140A6DDF0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hItem, &nSlot, true);
        int nBeltSlot = sub_0000000140CCD4C0(nSlot, 0);
        tTo = sub_0000000140A6A0C0((unsigned short)nBeltSlot);
    }
    if (!ITEMMODE_EquipCursorItem(hPlayer, &tTo, &nCloneId, nOne, false))
    {
        sub_0000000140C6BE50(hStash, itemClass);
        GameFreeUnit(ptUnitGame, clonedItem);
        SUNIT_AttachSound(hPlayer, 20, nullptr);
        return sub_0000000140D55CD0(D2HandError(ptGame, hPlayer, nItemId, nUnitId));
    }
    ItemSetFlags(hItem, 0x4000, 0);
    sub_00000001409F49D0(hItem, 1);
    sub_0000000140DD98E0(ptGame, hStash, hItem, 32, 4, tFrom.nPage, tFrom.n04, tFrom.n0C, tFrom.tCell);
    sub_00000001409F49D0(hItem, 0);
    ItemSetItemCell(hItem, 0);
    if (nWhere == (D2TakeTo)1 || nWhere == (D2TakeTo)2)
        sub_0000000140DD98E0(ptGame, hPlayer, clonedItem, 0, 2, tTo.nPage, tTo.n04, tTo.n0C, tTo.tCell);
    else if (nWhere == (D2TakeTo)3)
        sub_0000000140DD98E0(ptGame, hPlayer, clonedItem, 0, 0x400, tTo.nPage, tTo.n04, tTo.n0C, tTo.tCell);
    else
        sub_0000000140DD98E0(ptGame, hPlayer, clonedItem, 0, 0x100000, tTo.nPage, tTo.n04, tTo.n0C, tTo.tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    UNITS_RefreshInventory(hStash, 1);
    return 0;
}
