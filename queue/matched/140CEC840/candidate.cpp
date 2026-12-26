// Handles a client that fills his belt with potions from his bag in one go: checks each one's place on both sides and moves them all.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
#pragma pack(push, 1)
struct D2ToBeltStrc
{
    int nItem;                              // 0x00
    unsigned char nCell;                    // 0x04
    unsigned char nSlot;                    // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned char nItems;                   // 0x01
    D2ToBeltStrc atItems[16];               // 0x02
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
D2ItemPlaceStrc sub_0000000140A6A0C0(unsigned short nSlot);   // 0x0000000140A6A0C0
// iblis: differs the records it takes are written out in this unit
bool operator!=(const D2ItemPlaceStrc& tFirst, const D2ItemPlaceStrc& tSecond);   // 0x0000000140A6A550
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2BeltSlotsStrc
{
    unsigned short an00[32];                // 0x00

    D2BeltSlotsStrc();   // 0x0000000140A7B7D0
    ~D2BeltSlotsStrc();   // 0x0000000140A7B880
    void push_back(const short& nSlot);   // 0x0000000140A7FFC0
};
int sub_0000000140A6EC70(void* hInventory, UNIT* hItem, int* pnSlot, D2BeltSlotsStrc* ptTaken);   // 0x0000000140A6EC70
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04BE0
};
int sub_0000000140D45080(const D2Error1& tError);   // 0x0000000140D45080
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09420
};
int sub_0000000140D6B8A0(const D2Error2& tError);   // 0x0000000140D6B8A0
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D02620
};
int sub_0000000140D30240(const D2Error3& tError);   // 0x0000000140D30240
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[4];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command, int& nIndex);   // 0x0000000140CFF4D0
};
int sub_0000000140D15180(const D2Error4& tError);   // 0x0000000140D15180
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[4];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command, int& nIndex);   // 0x0000000140D029A0
};
int sub_0000000140D31D10(const D2Error5& tError);   // 0x0000000140D31D10
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[4];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command, int& nIndex);   // 0x0000000140D05AF0
};
int sub_0000000140D4CD90(const D2Error6& tError);   // 0x0000000140D4CD90
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[4];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command, int& nIndex);   // 0x0000000140D03870
};
int sub_0000000140D3A1E0(const D2Error7& tError);   // 0x0000000140D3A1E0
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[4];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command, int& nIndex);   // 0x0000000140D01D10
};
int sub_0000000140D2B630(const D2Error8& tError);   // 0x0000000140D2B630
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D016B0
};
int sub_0000000140D27AD0(const D2Error9& tError);   // 0x0000000140D27AD0
// iblis: differs the records it takes are written out in this unit

UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
int ITEMS_CheckIfUseable(UNIT*);   // 0x0000000140A457A0
D2ItemCellStrc sub_00000001409F7610(UNIT*);   // 0x00000001409F7610
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4F0(unsigned char);   // 0x0000000140CCD4F0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CEC840
int Handle_CCMD_POPULATEBELT(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 7645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
#line 7648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D45080(D2Error1(ptGame, hPlayer, command));
    if (StatsGetState_1409D1C80(hPlayer, 54) || UnitIsDead(hPlayer))
        return sub_0000000140D6B8A0(D2Error2(ptGame, hPlayer, command));
    int anItems[16];
    D2ItemPlaceStrc atFrom[16];
    D2ItemPlaceStrc atTo[16];
    unsigned long long nItems = command.nItems;
    if (nItems <= 0 || nItems > 16)
        return sub_0000000140D30240(D2Error3(ptGame, hPlayer, command));
#line 7663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    void* hInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
    D2BeltSlotsStrc tTaken;
    for (int i = 0; i < nItems; i++)
    {
        UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, command.atItems[i].nItem);
        if (!hItem)
            return sub_0000000140D15180(D2Error4(ptGame, hPlayer, command, i));
        if (!ITEMSIsBeltable(hItem))
            return sub_0000000140D31D10(D2Error5(ptGame, hPlayer, command, i));
        if (!ITEMS_CheckIfUseable(hItem))
            return sub_0000000140D4CD90(D2Error6(ptGame, hPlayer, command, i));
        atFrom[i] = D2ItemPlaceStrc(0, sub_00000001409F7610(hItem));
        if (atFrom[i] != D2ItemPlaceStrc(0, sub_0000000140CCD4F0(command.atItems[i].nCell)))
            return sub_0000000140D3A1E0(D2Error7(ptGame, hPlayer, command, i));
        atTo[i] = sub_0000000140A6A0C0(command.atItems[i].nSlot);
        int nSlot;
        if (!sub_0000000140A6EC70(hInventory, hItem, &nSlot, &tTaken) || sub_0000000140A6A0C0((unsigned short)nSlot) != atTo[i])
            return sub_0000000140D2B630(D2Error8(ptGame, hPlayer, command, i));
#line 7683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        anItems[i] = UnitGetIdEx(hItem, __FILE__, __LINE__);
        tTaken.push_back(atTo[i].tCell.nX);
    }
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, nItems, false))
        return sub_0000000140D27AD0(D2Error9(ptGame, hPlayer, command));
    for (int i = 0; i < nItems; i++)
    {
        UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[i]);
        ItemSetItemCell(hItem, atFrom[i].n04);
        sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 4, atFrom[i].nPage, atFrom[i].n04, atFrom[i].n0C, atFrom[i].tCell);
        ItemSetItemCell(hItem, 0);
        sub_0000000140DD98E0(ptGame, hPlayer, hItem, 0, 0x400, atTo[i].nPage, atTo[i].n04, atTo[i].n0C, atTo[i].tCell);
    }
    return 0;
}
