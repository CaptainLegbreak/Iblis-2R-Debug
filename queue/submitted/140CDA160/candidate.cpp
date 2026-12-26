// Handles a client that puts on an item from a bag while the two he wears go into that bag.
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
    int nOtherWorn;                         // 0x09
    int nUnitId;                            // 0x0D
    unsigned int nPage;                     // 0x11
    int nPlace;                             // 0x15
    unsigned int nBodyLoc;                  // 0x19
    int nToPlace;                           // 0x1D
    int nOtherToPlace;                      // 0x21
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
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D015F0
};
int sub_0000000140D272F0(const D2Error1& tError);   // 0x0000000140D272F0
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D044D0
};
int sub_0000000140D40D60(const D2Error2& tError);   // 0x0000000140D40D60
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140CFFA20
};
int sub_0000000140D18380(const D2Error3& tError);   // 0x0000000140D18380
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D03C60
};
int sub_0000000140D3C2B0(const D2Error4& tError);   // 0x0000000140D3C2B0
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D08500
};
int sub_0000000140D63C50(const D2Error5& tError);   // 0x0000000140D63C50
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[5];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ThreeItemsStrc& tItems, D2ItemPlaceStrc (&atFrom)[3], int& nError);   // 0x0000000140D08270
};
int sub_0000000140D62630(const D2Error6& tError);   // 0x0000000140D62630
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140CFE400
};
int sub_0000000140D0C700(const D2Error7& tError);   // 0x0000000140D0C700
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D05CF0
};
int sub_0000000140D4DE80(const D2Error8& tError);   // 0x0000000140D4DE80
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140CFF6C0
};
int sub_0000000140D163B0(const D2Error9& tError);   // 0x0000000140D163B0
// iblis: differs the records it takes are written out in this unit
struct D2Error10
{
    void* ap00[4];                          // 0x00

    D2Error10(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ThreeItemsStrc& tItems, D2ItemPlaceStrc (&atFrom)[3]);   // 0x0000000140D08F70
};
int sub_0000000140D68E90(const D2Error10& tError);   // 0x0000000140D68E90
// iblis: differs the records it takes are written out in this unit
struct D2Error11
{
    void* ap00[3];                          // 0x00

    D2Error11(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D09840
};
int sub_0000000140D6DD40(const D2Error11& tError);   // 0x0000000140D6DD40
// iblis: differs the records it takes are written out in this unit
struct D2Error12
{
    void* ap00[3];                          // 0x00

    D2Error12(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D06040
};
int sub_0000000140D4FDD0(const D2Error12& tError);   // 0x0000000140D4FDD0
// iblis: differs the records it takes are written out in this unit
struct D2Error13
{
    void* ap00[3];                          // 0x00

    D2Error13(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D02580
};
int sub_0000000140D2FAD0(const D2Error13& tError);   // 0x0000000140D2FAD0
// iblis: differs the records it takes are written out in this unit
struct D2Error14
{
    void* ap00[3];                          // 0x00

    D2Error14(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D02BF0
};
int sub_0000000140D33410(const D2Error14& tError);   // 0x0000000140D33410
// iblis: differs the records it takes are written out in this unit
struct D2Error15
{
    void* ap00[3];                          // 0x00

    D2Error15(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D057C0
};
int sub_0000000140D4AB80(const D2Error15& tError);   // 0x0000000140D4AB80
// iblis: differs the records it takes are written out in this unit
struct D2Error16
{
    void* ap00[3];                          // 0x00

    D2Error16(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D09A30
};
int sub_0000000140D6EC40(const D2Error16& tError);   // 0x0000000140D6EC40
// iblis: differs the records it takes are written out in this unit
struct D2Error17
{
    void* ap00[3];                          // 0x00

    D2Error17(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D02DA0
};
int sub_0000000140D34300(const D2Error17& tError);   // 0x0000000140D34300
// iblis: differs the records it takes are written out in this unit
struct D2Error18
{
    void* ap00[3];                          // 0x00

    D2Error18(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc (&command)[1]);   // 0x0000000140D035E0
};
int sub_0000000140D38950(const D2Error18& tError);   // 0x0000000140D38950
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
int sub_0000000140CCDC80(UNIT*, UNIT*, int*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, unsigned long long, unsigned long long);   // 0x0000000140CCDC80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CDA160
int Handle_CCMD_DOUBLESWAPGRIDTOBODY(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command[1];
#line 4301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(command, pData, len);
    D2ThreeItemsStrc tItems = { sub_0000000140CCD590(command->nItem), sub_0000000140CCD590(command->nWorn), sub_0000000140CCD590(command->nOtherWorn) };
    D2ItemPlaceStrc atFrom[3] = { D2ItemPlaceStrc(sub_0000000140CCD530(command->nPage), sub_0000000140CCD490(command->nPlace)), sub_0000000140A6A060(sub_0000000140CCD560(command->nBodyLoc) == 5 ? 5 : 4), sub_0000000140A6A060(sub_0000000140CCD560(command->nBodyLoc) == 5 ? 4 : 5) };
    D2ItemPlaceStrc atHeld[3] = { D2ItemPlaceStrc(), atFrom[1], atFrom[2] };
    D2ItemPlaceStrc atTo[3] = { atFrom[1], D2ItemPlaceStrc(sub_0000000140CCD530(command->nPage), sub_0000000140CCD490(command->nToPlace)), D2ItemPlaceStrc(sub_0000000140CCD530(command->nPage), sub_0000000140CCD490(command->nOtherToPlace)) };
    UNIT* hTarget = hPlayer;
    UNIT* hOther = nullptr;
    if (command->nUnitId != -1)
    {
        hOther = SUNIT_GetServerUnit(ptGame, 0, command->nUnitId);
        if (hOther)
        {
            switch (sub_0000000140CCD5A0(ptGame, hPlayer, hOther, atFrom->n04, true))
            {
            case 0:
                break;
            case 1:
                return sub_0000000140D272F0(D2Error1(ptGame, hPlayer, command));
            case 2:
                return sub_0000000140D40D60(D2Error2(ptGame, hPlayer, command));
            case 3:
                return sub_0000000140D18380(D2Error3(ptGame, hPlayer, command));
            case 4:
                return sub_0000000140D3C2B0(D2Error4(ptGame, hPlayer, command));
            }
            hTarget = hOther;
        }
    }
    bool bOther = hTarget == hOther;
#line 4335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D63C50(D2Error5(ptGame, hPlayer, command));
    int nError = sub_0000000140CD89C0(ptGame, hPlayer, tItems.an[0], tItems.an[1]);
    if (nError)
        return sub_0000000140D62630(D2Error6(ptGame, hPlayer, tItems, atFrom, nError));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, tItems.an[0]);
    UNIT* hWorn = SUNIT_GetServerUnit(ptGame, 4, tItems.an[1]);
    UNIT* hOtherWorn = SUNIT_GetServerUnit(ptGame, 4, tItems.an[2]);
    if (!hItem)
        return sub_0000000140D0C700(D2Error7(ptGame, hPlayer, command));
    if (!hWorn)
        return sub_0000000140D4DE80(D2Error8(ptGame, hPlayer, command));
    if (!hOtherWorn)
        return sub_0000000140D163B0(D2Error9(ptGame, hPlayer, command));
    if (sub_0000000140A716B0(hPlayer, hItem, hOtherWorn, atTo[0].n0C))
        return sub_0000000140D68E90(D2Error10(ptGame, hPlayer, tItems, atFrom));
    int nBodyLoc;
    if (!sub_0000000140A43490(hPlayer, hItem, &nBodyLoc, 1, 0) || atTo[0] != sub_0000000140A6A060(nBodyLoc))
        return sub_0000000140D6DD40(D2Error11(ptGame, hPlayer, command));
    D2ItemCellStrc tCell;
    D2ItemCellStrc tOtherCell;
    if (!sub_0000000140A6E520(hTarget, hItem, hWorn, hOtherWorn, &tCell, &tOtherCell) || atTo[1] != D2ItemPlaceStrc(atTo[1].n04, tCell) || atTo[2] != D2ItemPlaceStrc(atTo[2].n04, tOtherCell))
        return sub_0000000140D4FDD0(D2Error12(ptGame, hPlayer, command));
    if (bOther)
    {
        unsigned long long nWorn = 2;
        unsigned long long nGrid = 1;
        switch (sub_0000000140CCDC80(hPlayer, hOther, tItems.an, atFrom, atTo, atHeld, nWorn, nGrid))
        {
        case 0:
            break;
        case 1:
            return sub_0000000140D2FAD0(D2Error13(ptGame, hPlayer, command));
        case 2:
            return sub_0000000140D33410(D2Error14(ptGame, hPlayer, command));
        case 3:
            return sub_0000000140D4AB80(D2Error15(ptGame, hPlayer, command));
        case 4:
            return sub_0000000140D6EC40(D2Error16(ptGame, hPlayer, command));
        case 5:
            return sub_0000000140D34300(D2Error17(ptGame, hPlayer, command));
        }
    }
    else if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, tItems.an, 3, false))
        return sub_0000000140D38950(D2Error18(ptGame, hPlayer, command));
    ItemSetFlags(hItem, 0x4000, 0);
    ItemSetFlags(hWorn, 0x4000, 0);
    ItemSetFlags(hOtherWorn, 0x4000, 0);
    ItemSetItemCell(hItem, atFrom[0].n04);
    sub_0000000140DD98E0(ptGame, hTarget, hItem, 32, 4, atFrom[0].nPage, atFrom[0].n04, atFrom[0].n0C, atFrom[0].tCell);
    ItemSetItemCell(hItem, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hOtherWorn, 32, 16, atTo[2].nPage, atTo[2].n04, atFrom[2].n0C, atTo[2].tCell);
    sub_0000000140DD98E0(ptGame, hTarget, hOtherWorn, 1, 2, atTo[2].nPage, atTo[2].n04, atTo[2].n0C, atTo[2].tCell);
    sub_0000000140DD98E0(ptGame, hPlayer, hWorn, 32, 16, atTo[1].nPage, atTo[1].n04, atFrom[1].n0C, atTo[1].tCell);
    sub_0000000140DD98E0(ptGame, hTarget, hWorn, 1, 2, atTo[1].nPage, atTo[1].n04, atTo[1].n0C, atTo[1].tCell);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 9, 8, atTo[0].nPage, atTo[0].n04, atTo[0].n0C, atTo[0].tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    if (bOther)
        UNITS_RefreshInventory(hOther, 1);
    return 0;
}
