// Handles a client that takes off an item and puts it into a bag, his own or that of another he may touch.
#include "D2Assert.h"
#include <cstring>

struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
};
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    int nUnitId;                            // 0x05
    unsigned int nBodyLoc;                  // 0x09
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
void sub_0000000140BBFFF0(bool*);   // 0x0000000140BBFFF0
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09D00
};
int sub_0000000140D705D0(const D2Error1& tError);   // 0x0000000140D705D0
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFF5A0
};
int sub_0000000140D15870(const D2Error2& tError);   // 0x0000000140D15870
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D00E90
};
int sub_0000000140D23D30(const D2Error3& tError);   // 0x0000000140D23D30
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03260
};
int sub_0000000140D369C0(const D2Error4& tError);   // 0x0000000140D369C0
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D095E0
};
int sub_0000000140D6CA80(const D2Error5& tError);   // 0x0000000140D6CA80
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFF2F0
};
int sub_0000000140D140C0(const D2Error6& tError);   // 0x0000000140D140C0
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D088B0
};
int sub_0000000140D657F0(const D2Error7& tError);   // 0x0000000140D657F0
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03130
};
int sub_0000000140D360F0(const D2Error8& tError);   // 0x0000000140D360F0
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140CFEFF0
};
int sub_0000000140D12660(const D2Error9& tError);   // 0x0000000140D12660
// iblis: differs the records it takes are written out in this unit
struct D2Error10
{
    void* ap00[3];                          // 0x00

    D2Error10(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D02880
};
int sub_0000000140D31340(const D2Error10& tError);   // 0x0000000140D31340
// iblis: differs the records it takes are written out in this unit

int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCD5A0(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140CCD5A0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CD8280
int Handle_CCMD_BODYTOGRID(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 4017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    int anItems[1] = { sub_0000000140CCD590(command.nItem) };
    D2ItemPlaceStrc atFrom[1] = { sub_0000000140A6A060(sub_0000000140CCD560(command.nBodyLoc)) };
    D2ItemPlaceStrc atTo[1] = { D2ItemPlaceStrc(sub_0000000140CCD530(command.nPage), sub_0000000140CCD490(command.nPlace)) };
    UNIT* hTarget = hPlayer;
    UNIT* hOther = nullptr;
    if (command.nUnitId != -1)
    {
        hOther = SUNIT_GetServerUnit(ptGame, 0, command.nUnitId);
        if (hOther)
        {
            switch (sub_0000000140CCD5A0(ptGame, hPlayer, hOther, atTo->n04, true))
            {
            case 0:
                break;
            case 1:
                return sub_0000000140D705D0(D2Error1(ptGame, hPlayer, command));
            case 2:
                return sub_0000000140D15870(D2Error2(ptGame, hPlayer, command));
            case 3:
                return sub_0000000140D23D30(D2Error3(ptGame, hPlayer, command));
            case 4:
                return sub_0000000140D369C0(D2Error4(ptGame, hPlayer, command));
            }
            hTarget = hOther;
        }
    }
    bool bOther = hTarget == hOther;
#line 4049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D6CA80(D2Error5(ptGame, hPlayer, command));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
    if (!hItem)
        return sub_0000000140D140C0(D2Error6(ptGame, hPlayer, command));
    int nX;
    int nY;
    int nGrid = sub_00000001409F8DC0(hTarget, (unsigned char)atTo[0].n04, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 4057 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (!INVENTORY_GetFreePosition(UNITS_GetInventory(hTarget, __FILE__, __LINE__), hItem, nGrid, &nX, &nY, (unsigned char)atTo[0].n04) || atTo[0] != D2ItemPlaceStrc(atTo->n04, sub_0000000140CCD4C0(nX, nY)))
        return sub_0000000140D657F0(D2Error7(ptGame, hPlayer, command));
    if (bOther)
    {
        if (!ITEMMODE_MoveItems(hPlayer, nullptr, atFrom, nullptr, anItems, 0, 1, false))
            return sub_0000000140D360F0(D2Error8(ptGame, hPlayer, command));
        if (!ITEMMODE_EquipCursorItem(hOther, atTo, anItems, 1, false))
        {
        bool success = ITEMMODE_EquipCursorItem(hPlayer, atFrom, anItems, 1, false);
        if (false)
            sub_0000000140BBFFF0(&success);
#line 4068 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(success);
        return sub_0000000140D12660(D2Error9(ptGame, hPlayer, command));
        }
    }
    else if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, 1, false))
        return sub_0000000140D31340(D2Error10(ptGame, hPlayer, command));
    ItemSetFlags(hItem, 0x4000, 0);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 16, atTo->nPage, atTo->n04, atFrom->n0C, atTo->tCell);
    sub_0000000140DD98E0(ptGame, hTarget, hItem, 1, 2, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    if (bOther)
        UNITS_RefreshInventory(hOther, 1);
    return 0;
}
