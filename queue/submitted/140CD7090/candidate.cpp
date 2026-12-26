// Handles a client that puts on an item from a bag, his own or that of another he may touch.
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
    unsigned int nBodyLoc;                  // 0x11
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
bool operator!=(const D2ItemPlaceStrc& tFirst, const D2ItemPlaceStrc& tSecond);   // 0x0000000140A6A550
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
struct D2UndoA
{
    void* ap00[3];                          // 0x00

    D2UndoA(UNIT*&, D2ItemPlaceStrc&, int (&)[1]);   // 0x0000000140D08E40
};
struct D2GuardA
{
    D2UndoA tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardA(D2UndoA&& tUndo);   // 0x0000000140CFCE10
    ~D2GuardA();   // 0x0000000140D0BD30
    void Dismiss();   // 0x0000000140D75800
};
struct D2UndoB
{
    void* ap00[3];                          // 0x00

    D2UndoB(UNIT*&, D2ItemPlaceStrc&, int (&)[1]);   // 0x0000000140D07B20
};
struct D2GuardB
{
    D2UndoB tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardB(D2UndoB&& tUndo);   // 0x0000000140CFCCD0
    ~D2GuardB();   // 0x0000000140D0BBF0
    void Dismiss();   // 0x0000000140D75760
};
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D07D20
};
int sub_0000000140D5F5E0(const D2Error1& tError);   // 0x0000000140D5F5E0
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D08440
};
int sub_0000000140D634B0(const D2Error2& tError);   // 0x0000000140D634B0
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFEC40
};
int sub_0000000140D10470(const D2Error3& tError);   // 0x0000000140D10470
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09640
};
int sub_0000000140D6CE50(const D2Error4& tError);   // 0x0000000140D6CE50
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03200
};
int sub_0000000140D365B0(const D2Error5& tError);   // 0x0000000140D365B0
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05180
};
int sub_0000000140D46E80(const D2Error6& tError);   // 0x0000000140D46E80
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D06C40
};
int sub_0000000140D56A20(const D2Error7& tError);   // 0x0000000140D56A20
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D023A0
};
int sub_0000000140D2EBC0(const D2Error8& tError);   // 0x0000000140D2EBC0
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFF600
};
int sub_0000000140D15C40(const D2Error9& tError);   // 0x0000000140D15C40
// iblis: differs the records it takes are written out in this unit
struct D2Error10
{
    void* ap00[3];                          // 0x00

    D2Error10(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03FA0
};
int sub_0000000140D3E040(const D2Error10& tError);   // 0x0000000140D3E040
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD5A0(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140CCD5A0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A43490(UNIT*, UNIT*, int*, int, int);   // 0x0000000140A43490
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD7090
int Handle_CCMD_GRIDTOBODY(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 3821 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[1] = { sub_0000000140CCD590(command.nItem) };
    D2ItemPlaceStrc tFrom(sub_0000000140CCD530(command.nPage), sub_0000000140CCD490(command.nPlace));
    D2ItemPlaceStrc tHand;
    D2ItemPlaceStrc atTo[1] = { sub_0000000140A6A060(sub_0000000140CCD560(command.nBodyLoc)) };
    UNIT* hSource = hPlayer;
    UNIT* hOther = nullptr;
    if (command.nUnitId != -1)
    {
        hOther = SUNIT_GetServerUnit(ptGame, 0, command.nUnitId);
        if (hOther)
        {
            switch (sub_0000000140CCD5A0(ptGame, hPlayer, hOther, tFrom.n04, false))
            {
            case 0:
                break;
            case 2:
#line 3841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
                D2_ASSERT(false);
                break;
            case 1:
                return sub_0000000140D5F5E0(D2Error1(ptGame, hPlayer, command));
            case 3:
                return sub_0000000140D634B0(D2Error2(ptGame, hPlayer, command));
            case 4:
                return sub_0000000140D10470(D2Error3(ptGame, hPlayer, command));
            }
            hSource = hOther;
        }
    }
    bool bOther = hSource == hOther;
#line 3855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D6CE50(D2Error4(ptGame, hPlayer, command));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    if (!hItem)
        return sub_0000000140D365B0(D2Error5(ptGame, hPlayer, command));
    int nBodyLoc;
    if (!sub_0000000140A43490(hPlayer, hItem, &nBodyLoc, 1, 0) || atTo[0] != sub_0000000140A6A060(nBodyLoc))
        return sub_0000000140D46E80(D2Error6(ptGame, hPlayer, command));
    if (bOther)
    {
        if (!ITEMMODE_MoveItems(hOther, nullptr, &tFrom, nullptr, anItems, 0, 1, false))
            return sub_0000000140D56A20(D2Error7(ptGame, hPlayer, command));
        D2GuardA tGuardA(D2UndoA(hOther, tFrom, anItems));
        if (!ITEMMODE_EquipCursorItem(hPlayer, &tHand, anItems, 1, false))
            return sub_0000000140D2EBC0(D2Error8(ptGame, hPlayer, command));
        D2GuardB tGuardB(D2UndoB(hPlayer, tHand, anItems));
        if (!sub_0000000140C664A0(hPlayer, &tHand, atTo, anItems, 1, false))
            return sub_0000000140D15C40(D2Error9(ptGame, hPlayer, command));
        tGuardB.Dismiss();
        tGuardA.Dismiss();
    }
    else if (!sub_0000000140C664A0(hPlayer, &tFrom, atTo, anItems, 1, false))
        return sub_0000000140D3E040(D2Error10(ptGame, hPlayer, command));
    ItemSetFlags(hItem, 0x4000, 0);
    ItemSetItemCell(hItem, tFrom.n04);
    sub_0000000140DD98E0(ptGame, hSource, hItem, 32, 4, tFrom.nPage, tFrom.n04, tFrom.n0C, tFrom.tCell);
    ItemSetItemCell(hItem, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 1, 8, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    if (bOther)
        UNITS_RefreshInventory(hOther, 1);
    return 0;
}
