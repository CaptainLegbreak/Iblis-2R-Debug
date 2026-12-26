// Handles a client that puts on a weapon and takes the one in the other hand off.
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
    unsigned int nBodyLoc;                  // 0x05
    int nOtherItem;                         // 0x09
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
    void* ap00[4];                          // 0x00

    D2WearError(D2GameStrc*& ptGame, UNIT*& hPlayer, int (&anItems)[2], D2ItemPlaceStrc (&atPlaces)[2]);   // 0x0000000140D07BE0
};
int sub_0000000140D5EDF0(const D2WearError& tError);   // 0x0000000140D5EDF0
struct D2MoveError
{
    void* ap00[4];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, int (&anItems)[2], D2ItemPlaceStrc (&atPlaces)[2]);   // 0x0000000140D05110
};
int sub_0000000140D46B40(const D2MoveError& tError);   // 0x0000000140D46B40
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD6B30
int Handle_CCMD_INSERTRMVOPPITEMBODY(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 3767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[2] = { sub_0000000140CCD590(command.nItem), sub_0000000140CCD590(command.nOtherItem) };
    D2ItemPlaceStrc atFrom[2] = { D2ItemPlaceStrc(), D2ItemPlaceStrc(sub_0000000140CCD560(command.nBodyLoc) == 5 ? 4 : 5) };
    D2ItemPlaceStrc atTo[2] = { D2ItemPlaceStrc(sub_0000000140CCD560(command.nBodyLoc) == 5 ? 5 : 4), D2ItemPlaceStrc() };
    UNIT* hNew = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    UNIT* hOld = SUNIT_GetServerUnit(ptGame, 4, anItems[1]);
    if (hNew && hOld && sub_0000000140A716B0(hPlayer, hNew, hOld, atTo[0].n0C))
        return sub_0000000140D5EDF0(D2WearError(ptGame, hPlayer, anItems, atFrom));
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, 2, false))
        return sub_0000000140D46B40(D2MoveError(ptGame, hPlayer, anItems, atFrom));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    ItemSetFlags(hItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 1, 0x10000, atTo->n00, atTo->n04, atTo->n0C, atTo->n08);
    UNITS_RefreshInventory(hPlayer, 1);
    return 0;
}
