// Handles a client that puts on the item in his hand while two he wears come off: one goes to his hand, the other into a bag.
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
    int nWorn;                              // 0x05
    int nOtherWorn;                         // 0x09
    unsigned int nBodyLoc;                  // 0x0D
    int nPlace;                             // 0x11
};
#pragma pack(pop)
struct D2ThreeItemsStrc
{
    int an[3];                              // 0x00
};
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
bool operator!=(const D2ItemPlaceStrc& tFirst, const D2ItemPlaceStrc& tSecond);   // 0x0000000140A6A550
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[5];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ThreeItemsStrc& tItems, D2ItemPlaceStrc (&atFrom)[3], int& nError);   // 0x0000000140D05380
};
int sub_0000000140D481D0(const D2Error1& tError);   // 0x0000000140D481D0
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[4];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ThreeItemsStrc& tItems, D2ItemPlaceStrc (&atFrom)[3]);   // 0x0000000140D033E0
};
int sub_0000000140D37870(const D2Error2& tError);   // 0x0000000140D37870
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[5];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nX, int& nY, D2CommandStrc& command);   // 0x0000000140D04180
};
int sub_0000000140D3F3A0(const D2Error3& tError);   // 0x0000000140D3F3A0
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[4];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ThreeItemsStrc& tItems, D2ItemPlaceStrc (&atFrom)[3]);   // 0x0000000140D08F00
};
int sub_0000000140D68B10(const D2Error4& tError);   // 0x0000000140D68B10

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CD89C0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CD89C0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD8FF0
int Handle_CCMD_DOUBLESWAPITEMBODY(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 4152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    D2ThreeItemsStrc tItems = { sub_0000000140CCD590(command.nItem), sub_0000000140CCD590(command.nWorn), sub_0000000140CCD590(command.nOtherWorn) };
    D2ItemPlaceStrc atFrom[3] = { D2ItemPlaceStrc(), sub_0000000140A6A060(sub_0000000140CCD560(command.nBodyLoc) == 5 ? 5 : 4), sub_0000000140A6A060(sub_0000000140CCD560(command.nBodyLoc) == 5 ? 4 : 5) };
    D2ItemPlaceStrc atTo[3] = { atFrom[1], atFrom[0], D2ItemPlaceStrc(0, sub_0000000140CCD490(command.nPlace)) };
    int nError = sub_0000000140CD89C0(ptGame, hPlayer, tItems.an[0], tItems.an[1]);
    if (nError)
        return sub_0000000140D481D0(D2Error1(ptGame, hPlayer, tItems, atFrom, nError));
    if (sub_0000000140A716B0(hPlayer, SUNIT_GetServerUnit(ptGame, 4, tItems.an[0]), SUNIT_GetServerUnit(ptGame, 4, tItems.an[2]), atTo[0].n0C))
        return sub_0000000140D37870(D2Error2(ptGame, hPlayer, tItems, atFrom));
    int nX;
    int nY;
    UNIT* hOff = SUNIT_GetServerUnit(ptGame, 4, tItems.an[2]);
    int nGrid = sub_00000001409F8DC0(hPlayer, 0, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 4168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (!INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hOff, nGrid, &nX, &nY, 0) || atTo[2] != D2ItemPlaceStrc(0, sub_0000000140CCD4C0(nX, nY)))
        return sub_0000000140D3F3A0(D2Error3(ptGame, hPlayer, nX, nY, command));
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, tItems.an, 3, false))
        return sub_0000000140D68B10(D2Error4(ptGame, hPlayer, tItems, atFrom));
    UNIT* hBagItem = SUNIT_GetServerUnit(ptGame, 4, tItems.an[2]);
    ItemSetFlags(hBagItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hBagItem, 1, 0x4000, atTo[2].nPage, atTo[2].n04, atFrom[2].n0C, atTo[2].tCell);
    UNIT* hHandItem = SUNIT_GetServerUnit(ptGame, 4, tItems.an[1]);
    ItemSetFlags(hHandItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hHandItem, 1, 16, atTo[1].nPage, atTo[1].n04, atFrom[1].n0C, atTo[1].tCell);
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, tItems.an[0]);
    ItemSetFlags(hItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 9, 8, atTo[0].nPage, atTo[0].n04, atTo[0].n0C, atTo[0].tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    return 0;
}
