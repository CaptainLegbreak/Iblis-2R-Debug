// Handles a client that swaps the item in his hand with one he wears.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    int nWornItem;                          // 0x05
    unsigned int nBodyLoc;                  // 0x09
};
#pragma pack(pop)
struct D2ItemPlaceStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(int nBodyLoc);   // 0x0000000140A6A060
};
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2WearError
{
    void* ap00[5];                          // 0x00

    D2WearError(D2GameStrc*& ptGame, UNIT*& hPlayer, int (&anItems)[2], D2ItemPlaceStrc (&atPlaces)[2], int& nError);   // 0x0000000140CFF720
};
int sub_0000000140D16850(const D2WearError& tError);   // 0x0000000140D16850
// iblis: differs the records it takes are written out in this unit
struct D2MoveError
{
    void* ap00[4];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, int (&anItems)[2], D2ItemPlaceStrc (&atPlaces)[2]);   // 0x0000000140D00280
};
int sub_0000000140D1CD70(const D2MoveError& tError);   // 0x0000000140D1CD70
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
int sub_0000000140CD89C0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CD89C0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD8C90
int Handle_CCMD_SWAPITEMBODY(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 4120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[2] = { sub_0000000140CCD590(command.nItem), sub_0000000140CCD590(command.nWornItem) };
    D2ItemPlaceStrc atFrom[2] = { D2ItemPlaceStrc(), D2ItemPlaceStrc(sub_0000000140CCD560(command.nBodyLoc)) };
    D2ItemPlaceStrc atTo[2] = { D2ItemPlaceStrc(sub_0000000140CCD560(command.nBodyLoc)), D2ItemPlaceStrc() };
    int nError = sub_0000000140CD89C0(ptGame, hPlayer, anItems[0], anItems[1]);
    if (nError)
        return sub_0000000140D16850(D2WearError(ptGame, hPlayer, anItems, atTo, nError));
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, 2, false))
        return sub_0000000140D1CD70(D2MoveError(ptGame, hPlayer, anItems, atTo));
    UNIT* hWornItem = SUNIT_GetServerUnit(ptGame, 4, anItems[1]);
    ItemSetFlags(hWornItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hWornItem, 129, 32, atTo[1].n00, atTo[1].n04, atFrom[1].n0C, atTo[1].n08);
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    ItemSetFlags(hItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 65, 32, atTo[0].n00, atTo[0].n04, atTo[0].n0C, atTo[0].n08);
    UNITS_RefreshInventory(hPlayer, 1);
    return 0;
}
