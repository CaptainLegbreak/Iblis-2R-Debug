// Handles a client that swaps the item in his hand with one in his belt.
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
    int nBeltItem;                          // 0x05
    unsigned int nSlot;                     // 0x09
};
#pragma pack(pop)
struct D2ItemPlaceStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(unsigned short nCell);   // 0x0000000140A6A0C0
};
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2SwapError
{
    void* ap00[3];                          // 0x00

    D2SwapError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D038E0
};
int sub_0000000140D3A580(const D2SwapError& tError);   // 0x0000000140D3A580
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CE0070
int Handle_CCMD_SWAPITEMBELT(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 5227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[2] = { sub_0000000140CCD590(command.nItem), sub_0000000140CCD590(command.nBeltItem) };
    int nSlot;
    D2ItemPlaceStrc atFrom[2] = { D2ItemPlaceStrc(), D2ItemPlaceStrc((unsigned short)(nSlot = sub_0000000140CCD4C0(command.nSlot, 0))) };
    D2ItemPlaceStrc atTo[2] = { atFrom[1], atFrom[0] };
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, 2, false))
        return sub_0000000140D3A580(D2SwapError(ptGame, hPlayer, command));
    UNIT* hBeltItem = SUNIT_GetServerUnit(ptGame, 4, anItems[1]);
    sub_0000000140DD98E0(ptGame, hPlayer, hBeltItem, 0, 0x1000, atTo[1].n00, atTo[1].n04, atTo[1].n0C, atTo[1].n08);
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 0, 0x1000, atTo[0].n00, atTo[0].n04, atTo[0].n0C, atTo[0].n08);
    UNITS_RefreshInventory(hPlayer, 1);
    return 0;
}
