// Handles a client that lays a stack on another: moves over what fits and keeps or removes the rest.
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
    int nStack;                             // 0x05
    int bRemove;                            // 0x09
    unsigned int nPage;                     // 0x0D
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
D2ItemPlaceStrc sub_0000000140A6A060(int nBodyLoc);   // 0x0000000140A6A060
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2SwapError
{
    void* ap00[5];                          // 0x00

    D2SwapError(D2GameStrc*& ptGame, UNIT*& hPlayer, int (&anItems)[2], D2ItemPlaceStrc (&atPlaces)[2], int& nError);   // 0x0000000140D09010
};
int sub_0000000140D69240(const D2SwapError& tError);   // 0x0000000140D69240
// iblis: differs the records it takes are written out in this unit
struct D2CountError
{
    void* ap00[6];                          // 0x00

    D2CountError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nCount, int& nStackCount, int& nMax, UNIT*& hStack);   // 0x0000000140D083B0
};
int sub_0000000140D63150(const D2CountError& tError);   // 0x0000000140D63150
// iblis: differs the records it takes are written out in this unit
struct D2RemoveError
{
    void* ap00[4];                          // 0x00

    D2RemoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, bool& bAll, D2CommandStrc& command);   // 0x0000000140D089D0
};
int sub_0000000140D662C0(const D2RemoveError& tError);   // 0x0000000140D662C0
// iblis: differs the records it takes are written out in this unit
struct D2MoveError
{
    void* ap00[3];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFFC50
};
int sub_0000000140D19710(const D2MoveError& tError);   // 0x0000000140D19710
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CD89C0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CD89C0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140875C20();   // 0x0000000140875C20
const int& sub_00000001403BE3A0(const int&, const int&);   // 0x00000001403BE3A0
// iblis: differs the records it takes are written out in this unit
int ITEMSGetType(UNIT*);   // 0x0000000140A42620
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C64DD0(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C64DD0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C0A390(UNIT*, D2ClientStrc*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int ITEMS_HasDurability(UNIT*);   // 0x0000000140A47440
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CDBDC0
int Handle_CCMD_STACKITEM(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 4560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[2] = { sub_0000000140CCD590(command.nItem), sub_0000000140CCD590(command.nStack) };
    D2ItemPlaceStrc atPlaces[2] = { D2ItemPlaceStrc(), sub_0000000140CCD530(command.nPage) == 255 ? sub_0000000140A6A060(sub_0000000140CCD560(command.nPlace)) : D2ItemPlaceStrc(sub_0000000140CCD530(command.nPage), sub_0000000140CCD490(command.nPlace)) };
    int nError = sub_0000000140CD89C0(ptGame, hPlayer, anItems[0], anItems[1]);
    if (nError != 2)
        return sub_0000000140D69240(D2SwapError(ptGame, hPlayer, anItems, atPlaces, nError));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    UNIT* hStack = SUNIT_GetServerUnit(ptGame, 4, anItems[1]);
    int nCount = StatsGetCurrentStat(hItem, 70, 0);
    int nStackCount = StatsGetCurrentStat(hStack, 70, 0);
    int nMax = ITEMSGetMaxStack(hStack);
    if (nCount < 0 || nStackCount < 0 || nMax < 0 || sub_0000000140875C20() - nStackCount < nCount)
        return sub_0000000140D63150(D2CountError(ptGame, hPlayer, nCount, nStackCount, nMax, hStack));
    int nSum = nCount + nStackCount;
    int nMoved = sub_00000001403BE3A0(nSum, nMax) - nStackCount;
    bool bAll = nSum <= nMax;
    if (bAll != (command.bRemove ? true : false))
        return sub_0000000140D662C0(D2RemoveError(ptGame, hPlayer, bAll, command));
    if (!ITEMMODE_MoveItems(hPlayer, &atPlaces[bAll], atPlaces, &anItems[bAll], anItems, 2 - (unsigned long long)bAll, bAll, false))
        return sub_0000000140D19710(D2MoveError(ptGame, hPlayer, command));
    if (ITEMSGetType(hItem) == 18 && ITEMSGetType(hStack) == 18)
        sub_0000000140C64DD0(ptGame, hPlayer, hStack, nMoved);
    else
    {
        int nNew = nStackCount + nMoved;
        sub_0000000140C0A390(hStack, UnitGetClient(hPlayer), 1, 70, nNew, 0);
    }
    if (!bAll)
    {
        if (ITEMSGetType(hItem) == 18 && ITEMSGetType(hStack) == 18)
            sub_0000000140C64DD0(ptGame, hPlayer, hItem, -nMoved);
        else
        {
            int nNew = nCount - nMoved;
            D2ClientStrc* ptClient = UnitGetClient(hPlayer);
            sub_0000000140C0A390(hItem, ptClient, 1, 70, nNew, 0);
        }
    }
    else
    {
        if (ITEMS_HasDurability(hItem))
        {
            int nDurability = StatsGetCurrentStat(hItem, 72, 0);
            if (nDurability < StatsGetCurrentStat(hStack, 72, 0))
                sub_0000000140C0A390(hStack, UnitGetClient(hPlayer), 1, 72, nDurability, 0);
        }
        ITEMS_RemoveFromAllPlayers(ptGame, hItem);
    }
    sub_0000000140DD98E0(ptGame, hPlayer, hStack, bAll ? 0 : 8, 256, atPlaces[1].nPage, atPlaces[1].n04, atPlaces[1].n0C, atPlaces[1].tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    return 0;
}
