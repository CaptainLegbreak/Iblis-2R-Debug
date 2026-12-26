// Handles a client that puts on an item from a bag while the one he wears goes into that bag.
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
    int nWorn;                              // 0x05
    int nUnitId;                            // 0x09
    unsigned int nPage;                     // 0x0D
    int nPlace;                             // 0x11
    unsigned int nBodyLoc;                  // 0x15
    int nToPlace;                           // 0x19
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
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D051E0
};
int sub_0000000140D47250(const D2Error1& tError);   // 0x0000000140D47250
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03E70
};
int sub_0000000140D3D580(const D2Error2& tError);   // 0x0000000140D3D580
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D01970
};
int sub_0000000140D29870(const D2Error3& tError);   // 0x0000000140D29870
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04000
};
int sub_0000000140D3E410(const D2Error4& tError);   // 0x0000000140D3E410
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D06A30
};
int sub_0000000140D55880(const D2Error5& tError);   // 0x0000000140D55880
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D07EA0
};
int sub_0000000140D60440(const D2Error6& tError);   // 0x0000000140D60440
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D0A340
};
int sub_0000000140D73B80(const D2Error7& tError);   // 0x0000000140D73B80
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D02820
};
int sub_0000000140D30EF0(const D2Error8& tError);   // 0x0000000140D30EF0
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05400
};
int sub_0000000140D48590(const D2Error9& tError);   // 0x0000000140D48590
// iblis: differs the records it takes are written out in this unit
struct D2Error10
{
    void* ap00[3];                          // 0x00

    D2Error10(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D02740
};
int sub_0000000140D309B0(const D2Error10& tError);   // 0x0000000140D309B0
// iblis: differs the records it takes are written out in this unit
struct D2Error11
{
    void* ap00[3];                          // 0x00

    D2Error11(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04200
};
int sub_0000000140D3F740(const D2Error11& tError);   // 0x0000000140D3F740
// iblis: differs the records it takes are written out in this unit
struct D2Error12
{
    void* ap00[3];                          // 0x00

    D2Error12(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05A90
};
int sub_0000000140D4C940(const D2Error12& tError);   // 0x0000000140D4C940
// iblis: differs the records it takes are written out in this unit
struct D2Error13
{
    void* ap00[3];                          // 0x00

    D2Error13(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D037B0
};
int sub_0000000140D399C0(const D2Error13& tError);   // 0x0000000140D399C0
// iblis: differs the records it takes are written out in this unit
struct D2Error14
{
    void* ap00[3];                          // 0x00

    D2Error14(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D058E0
};
int sub_0000000140D4B740(const D2Error14& tError);   // 0x0000000140D4B740
// iblis: differs the records it takes are written out in this unit
struct D2Error15
{
    void* ap00[3];                          // 0x00

    D2Error15(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03D20
};
int sub_0000000140D3C930(const D2Error15& tError);   // 0x0000000140D3C930
// iblis: differs the records it takes are written out in this unit
struct D2Error16
{
    void* ap00[3];                          // 0x00

    D2Error16(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05A00
};
int sub_0000000140D4C470(const D2Error16& tError);   // 0x0000000140D4C470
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
int sub_0000000140CD89C0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CD89C0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A43490(UNIT*, UNIT*, int*, int, int);   // 0x0000000140A43490
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A6E520(UNIT*, UNIT*, UNIT*, UNIT*, D2ItemCellStrc*, D2ItemCellStrc*);   // 0x0000000140A6E520
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD7E0(UNIT*, UNIT*, int*, D2ItemPlaceStrc*, D2ItemPlaceStrc*);   // 0x0000000140CCD7E0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD9710
int Handle_CCMD_SWAPGRIDTOBODY(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 4198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[2] = { sub_0000000140CCD590(command.nItem), sub_0000000140CCD590(command.nWorn) };
    D2ItemPlaceStrc atFrom[2] = { D2ItemPlaceStrc(sub_0000000140CCD530(command.nPage), sub_0000000140CCD490(command.nPlace)), sub_0000000140A6A060(sub_0000000140CCD560(command.nBodyLoc)) };
    D2ItemPlaceStrc atTo[2] = { sub_0000000140A6A060(sub_0000000140CCD560(command.nBodyLoc)), D2ItemPlaceStrc(sub_0000000140CCD530(command.nPage), sub_0000000140CCD490(command.nToPlace)) };
    UNIT* hTarget = hPlayer;
    UNIT* hOther = nullptr;
    if (command.nUnitId != -1)
    {
        hOther = SUNIT_GetServerUnit(ptGame, 0, command.nUnitId);
        if (hOther)
        {
            switch (sub_0000000140CCD5A0(ptGame, hPlayer, hOther, atFrom->n04, true))
            {
            case 0:
                break;
            case 1:
                return sub_0000000140D47250(D2Error1(ptGame, hPlayer, command));
            case 2:
                return sub_0000000140D3D580(D2Error2(ptGame, hPlayer, command));
            case 3:
                return sub_0000000140D29870(D2Error3(ptGame, hPlayer, command));
            case 4:
                return sub_0000000140D3E410(D2Error4(ptGame, hPlayer, command));
            }
            hTarget = hOther;
        }
    }
    bool bOther = hTarget == hOther;
#line 4230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D55880(D2Error5(ptGame, hPlayer, command));
    int nError = sub_0000000140CD89C0(ptGame, hPlayer, anItems[0], anItems[1]);
    if (nError)
        return sub_0000000140D60440(D2Error6(ptGame, hPlayer, command));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    UNIT* hWorn = SUNIT_GetServerUnit(ptGame, 4, anItems[1]);
    if (!hItem)
        return sub_0000000140D73B80(D2Error7(ptGame, hPlayer, command));
    if (!hWorn)
        return sub_0000000140D30EF0(D2Error8(ptGame, hPlayer, command));
    int nBodyLoc;
    if (!sub_0000000140A43490(hPlayer, hItem, &nBodyLoc, 1, 0) || atTo[0] != sub_0000000140A6A060(nBodyLoc))
        return sub_0000000140D48590(D2Error9(ptGame, hPlayer, command));
    D2ItemCellStrc tCell;
    if (!sub_0000000140A6E520(hTarget, hItem, hWorn, nullptr, &tCell, nullptr) || atTo[1] != D2ItemPlaceStrc(atTo[1].n04, tCell))
        return sub_0000000140D309B0(D2Error10(ptGame, hPlayer, command));
    if (bOther)
    {
        switch (sub_0000000140CCD7E0(hPlayer, hOther, anItems, atFrom, atTo))
        {
        case 0:
            break;
        case 1:
            return sub_0000000140D3F740(D2Error11(ptGame, hPlayer, command));
        case 2:
            return sub_0000000140D4C940(D2Error12(ptGame, hPlayer, command));
        case 3:
            return sub_0000000140D399C0(D2Error13(ptGame, hPlayer, command));
        case 4:
            return sub_0000000140D4B740(D2Error14(ptGame, hPlayer, command));
        case 5:
            return sub_0000000140D3C930(D2Error15(ptGame, hPlayer, command));
        }
    }
    else if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, 2, false))
        return sub_0000000140D4C470(D2Error16(ptGame, hPlayer, command));
    ItemSetFlags(hItem, 0x4000, 0);
    ItemSetFlags(hWorn, 0x4000, 0);
    ItemSetItemCell(hItem, atFrom[0].n04);
    sub_0000000140DD98E0(ptGame, hTarget, hItem, 32, 4, atFrom[0].nPage, atFrom[0].n04, atFrom[0].n0C, atFrom[0].tCell);
    ItemSetItemCell(hItem, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hWorn, 160, 32, atTo[1].nPage, atTo[1].n04, atFrom[1].n0C, atTo[1].tCell);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 65, 32, atTo[0].nPage, atTo[0].n04, atTo[0].n0C, atTo[0].tCell);
    sub_0000000140DD98E0(ptGame, hTarget, hWorn, 1, 2, atTo[1].nPage, atTo[1].n04, atTo[1].n0C, atTo[1].tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    if (bOther)
        UNITS_RefreshInventory(hOther, 1);
    return 0;
}
