// Handles a client that swaps the item in his hand with one in a bag: both have to touch each other there.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2ClientStrc;
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    int nBagItem;                           // 0x05
    unsigned int nPage;                     // 0x09
    int nBagPlace;                          // 0x0D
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
struct D2SwapError
{
    void* ap00[5];                          // 0x00

    D2SwapError(D2GameStrc*& ptGame, UNIT*& hPlayer, int (&anItems)[2], D2ItemPlaceStrc (&atFrom)[2], D2ItemPlaceStrc (&atTo)[2]);   // 0x0000000140CFF180
};
int sub_0000000140D13580(const D2SwapError& tError);   // 0x0000000140D13580
// iblis: differs the records it takes are written out in this unit
struct D2SizeError
{
    void* ap00[4];                          // 0x00

    D2SizeError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hItem, UNIT*& hBagItem);   // 0x0000000140D08100
};
int sub_0000000140D61940(const D2SizeError& tError);   // 0x0000000140D61940
// iblis: differs the records it takes are written out in this unit
struct D2WidthError
{
    void* ap00[6];                          // 0x00

    D2WidthError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ItemPlaceStrc (&atTo)[2], unsigned char& nWidth, D2ItemPlaceStrc (&atFrom)[2], unsigned char& nBagWidth);   // 0x0000000140D03AA0
};
int sub_0000000140D3B530(const D2WidthError& tError);   // 0x0000000140D3B530
// iblis: differs the records it takes are written out in this unit
struct D2HeightError
{
    void* ap00[6];                          // 0x00

    D2HeightError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ItemPlaceStrc (&atTo)[2], unsigned char& nHeight, D2ItemPlaceStrc (&atFrom)[2], unsigned char& nBagHeight);   // 0x0000000140D07580
};
int sub_0000000140D5BE90(const D2HeightError& tError);   // 0x0000000140D5BE90
// iblis: differs the records it takes are written out in this unit
struct D2MoveError
{
    void* ap00[5];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, int (&anItems)[2], D2ItemPlaceStrc (&atFrom)[2], D2ItemPlaceStrc (&atTo)[2]);   // 0x0000000140CFF8E0
};
int sub_0000000140D177E0(const D2MoveError& tError);   // 0x0000000140D177E0

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CD89C0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CD89C0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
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

// 0x0000000140CDAF50
int Handle_CCMD_SWAPITEMINVGRID(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 4418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[2] = { sub_0000000140CCD590(command.nItem), sub_0000000140CCD590(command.nBagItem) };
    D2ItemPlaceStrc atFrom[2] = { D2ItemPlaceStrc(), D2ItemPlaceStrc(sub_0000000140CCD530(command.nPage), sub_0000000140CCD490(command.nBagPlace)) };
    D2ItemPlaceStrc atTo[2] = { D2ItemPlaceStrc(atFrom[1].n04, sub_0000000140CCD490(command.nPlace)), D2ItemPlaceStrc() };
    if (sub_0000000140CD89C0(ptGame, hPlayer, anItems[0], anItems[1]))
        return sub_0000000140D13580(D2SwapError(ptGame, hPlayer, anItems, atFrom, atTo));
    UNIT* hNew = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    UNIT* hOld = SUNIT_GetServerUnit(ptGame, 4, anItems[1]);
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
            return sub_0000000140D61940(D2SizeError(ptGame, hPlayer, hNew, hOld));
        if (!((unsigned int)(atFrom[1].tCell.nX + nOldWidth) > atTo[0].tCell.nX && (unsigned int)(atTo[0].tCell.nX + nWidth) >= atFrom[1].tCell.nX))
            return sub_0000000140D3B530(D2WidthError(ptGame, hPlayer, atTo, nWidth, atFrom, nOldWidth));
        if (!((unsigned int)(atFrom[1].tCell.nY + nOldHeight) > atTo[0].tCell.nY && (unsigned int)(atTo[0].tCell.nY + nHeight) >= atFrom[1].tCell.nY))
            return sub_0000000140D5BE90(D2HeightError(ptGame, hPlayer, atTo, nHeight, atFrom, nOldHeight));
    }
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, 2, false))
        return sub_0000000140D177E0(D2MoveError(ptGame, hPlayer, anItems, atFrom, atTo));
    sub_0000000140C7D2F0(UnitGetClient(hPlayer), hPlayer);
    UNIT* hBagItem = SUNIT_GetServerUnit(ptGame, 4, anItems[1]);
    ItemSetFlags(hBagItem, 0x4000, 0);
    ItemSetItemCell(hBagItem, atFrom[1].n04);
    sub_0000000140DD98E0(ptGame, hPlayer, hBagItem, 32, 4, atFrom[1].nPage, atFrom[1].n04, atFrom[1].n0C, atFrom[1].tCell);
    ItemSetItemCell(hBagItem, 0);
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    ItemSetFlags(hItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 1, 2, atTo[0].nPage, atTo[0].n04, atTo[0].n0C, atTo[0].tCell);
    sub_0000000140DD98E0(ptGame, hPlayer, hBagItem, 1, 0x100000, atTo[1].nPage, atTo[1].n04, atTo[1].n0C, atTo[1].tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    return 0;
}
