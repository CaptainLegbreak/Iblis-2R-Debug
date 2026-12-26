// Handles a client that puts a potion from a bag, his own or that of another he may touch, into his belt.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    int nUnitId;                            // 0x05
    unsigned int nPage;                     // 0x09
    int nPlace;                             // 0x0D
    unsigned int nSlot;                     // 0x11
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
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BBFFF0(bool*);   // 0x0000000140BBFFF0
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFFD10
};
int sub_0000000140D19F30(const D2Error1& tError);   // 0x0000000140D19F30
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04380
};
int sub_0000000140D402F0(const D2Error2& tError);   // 0x0000000140D402F0
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D07970
};
int sub_0000000140D5D950(const D2Error3& tError);   // 0x0000000140D5D950
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09700
};
int sub_0000000140D6D560(const D2Error4& tError);   // 0x0000000140D6D560
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05B60
};
int sub_0000000140D4D120(const D2Error5& tError);   // 0x0000000140D4D120
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05FE0
};
int sub_0000000140D4F9C0(const D2Error6& tError);   // 0x0000000140D4F9C0
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D08AA0
};
int sub_0000000140D66A60(const D2Error7& tError);   // 0x0000000140D66A60
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D084A0
};
int sub_0000000140D63880(const D2Error8& tError);   // 0x0000000140D63880
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD5A0(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140CCD5A0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A6DDF0(void*, UNIT*, int*, bool);   // 0x0000000140A6DDF0
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CEB600
int Handle_CCMD_GRIDTOBELT(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 7444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[1] = { sub_0000000140CCD590(command.nItem) };
    D2ItemPlaceStrc atFrom[1] = { D2ItemPlaceStrc(sub_0000000140CCD530(command.nPage), sub_0000000140CCD490(command.nPlace)) };
    D2ItemPlaceStrc atTo[1] = { sub_0000000140A6A0C0(sub_0000000140CCD4C0(command.nSlot, 0).nX) };
    UNIT* hSource = hPlayer;
    UNIT* hOther = nullptr;
    if (command.nUnitId != -1)
    {
        hOther = SUNIT_GetServerUnit(ptGame, 0, command.nUnitId);
        if (hOther)
        {
            switch (sub_0000000140CCD5A0(ptGame, hPlayer, hOther, atFrom->n04, false))
            {
            case 0:
                break;
            case 2:
#line 7463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
                D2_ASSERT(false);
                break;
            case 1:
                return sub_0000000140D19F30(D2Error1(ptGame, hPlayer, command));
            case 3:
                return sub_0000000140D402F0(D2Error2(ptGame, hPlayer, command));
            case 4:
                return sub_0000000140D5D950(D2Error3(ptGame, hPlayer, command));
            }
            hSource = hOther;
        }
    }
#line 7476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D6D560(D2Error4(ptGame, hPlayer, command));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    if (!hItem)
        return sub_0000000140D4D120(D2Error5(ptGame, hPlayer, command));
    const bool bBelt = true;
    int nSlot = 0;
#line 7484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (!sub_0000000140A6DDF0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hItem, &nSlot, bBelt) || sub_0000000140A6A0C0((unsigned short)nSlot) != atTo[0])
        return sub_0000000140D4F9C0(D2Error6(ptGame, hPlayer, command));
    if (!ITEMMODE_MoveItems(hSource, nullptr, atFrom, nullptr, anItems, 0, 1, false))
        return sub_0000000140D66A60(D2Error7(ptGame, hPlayer, command));
    if (!ITEMMODE_EquipCursorItem(hPlayer, atTo, anItems, 1, false))
    {
        bool success = ITEMMODE_EquipCursorItem(hSource, atFrom, anItems, 1, false);
        if (false)
            sub_0000000140BBFFF0(&success);
#line 7493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(success);
        return sub_0000000140D63880(D2Error8(ptGame, hPlayer, command));
    }
    ItemSetItemCell(hItem, atFrom->n04);
    sub_0000000140DD98E0(ptGame, hSource, hItem, 32, 4, atFrom->nPage, atFrom->n04, atFrom->n0C, atFrom->tCell);
    ItemSetItemCell(hItem, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 0, 0x400, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    if (hSource == hOther)
        UNITS_RefreshInventory(hOther, 1);
    return 0;
}
