// Handles a client that gives an item from a bag to his hireling, takes one from him, or both at once.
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
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    int nHirelingId;                        // 0x05
    int nHirelingItem;                      // 0x09
    unsigned int nBodyLoc;                  // 0x0D
    int nPlace;                             // 0x11
    int nToPlace;                           // 0x15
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
struct D2UndoA
{
    void* ap00[4];                          // 0x00

    D2UndoA(UNIT*&, D2ItemPlaceStrc (&)[1], int (&)[1], unsigned long long&);   // 0x0000000140D03190
};
struct D2GuardA
{
    D2UndoA tUndo;                         // 0x00
    bool bActive;                           // 0x20

    D2GuardA(D2UndoA&& tUndo);   // 0x0000000140CFCA90
    ~D2GuardA();   // 0x0000000140D0B9B0
    void Dismiss();   // 0x0000000140D75640
};
struct D2UndoB
{
    void* ap00[4];                          // 0x00

    D2UndoB(UNIT*&, D2ItemPlaceStrc&, int (&)[1], unsigned long long&);   // 0x0000000140CFE720
};
struct D2GuardB
{
    D2UndoB tUndo;                         // 0x00
    bool bActive;                           // 0x20

    D2GuardB(D2UndoB&& tUndo);   // 0x0000000140CFC690
    ~D2GuardB();   // 0x0000000140D0B5B0
    void Dismiss();   // 0x0000000140D75440
};
struct D2UndoC
{
    void* ap00[4];                          // 0x00

    D2UndoC(UNIT*&, D2ItemPlaceStrc (&)[1], int (&)[1], unsigned long long&);   // 0x0000000140D01170
};
struct D2GuardC
{
    D2UndoC tUndo;                         // 0x00
    bool bActive;                           // 0x20

    D2GuardC(D2UndoC&& tUndo);   // 0x0000000140CFC890
    ~D2GuardC();   // 0x0000000140D0B7B0
    void Dismiss();   // 0x0000000140D75540
};
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05940
};
int sub_0000000140D4BC90(const D2Error1& tError);   // 0x0000000140D4BC90
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D08650
};
int sub_0000000140D64890(const D2Error2& tError);   // 0x0000000140D64890
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D018B0
};
int sub_0000000140D290D0(const D2Error3& tError);   // 0x0000000140D290D0
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D073D0
};
int sub_0000000140D5AE50(const D2Error4& tError);   // 0x0000000140D5AE50
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D009B0
};
int sub_0000000140D20E60(const D2Error5& tError);   // 0x0000000140D20E60
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D01850
};
int sub_0000000140D28CB0(const D2Error6& tError);   // 0x0000000140D28CB0
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03E10
};
int sub_0000000140D3D160(const D2Error7& tError);   // 0x0000000140D3D160
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D05630
};
int sub_0000000140D49BC0(const D2Error8& tError);   // 0x0000000140D49BC0
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09B70
};
int sub_0000000140D6F690(const D2Error9& tError);   // 0x0000000140D6F690
// iblis: differs the records it takes are written out in this unit
struct D2Error10
{
    void* ap00[3];                          // 0x00

    D2Error10(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04530
};
int sub_0000000140D41200(const D2Error10& tError);   // 0x0000000140D41200
// iblis: differs the records it takes are written out in this unit
struct D2Error11
{
    void* ap00[3];                          // 0x00

    D2Error11(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09A90
};
int sub_0000000140D6F160(const D2Error11& tError);   // 0x0000000140D6F160
// iblis: differs the records it takes are written out in this unit
struct D2Error12
{
    void* ap00[3];                          // 0x00

    D2Error12(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D09580
};
int sub_0000000140D6C660(const D2Error12& tError);   // 0x0000000140D6C660
// iblis: differs the records it takes are written out in this unit

UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A43490(UNIT*, UNIT*, int*, int, int);   // 0x0000000140A43490
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A6E520(UNIT*, UNIT*, UNIT*, UNIT*, D2ItemCellStrc*, D2ItemCellStrc*);   // 0x0000000140A6E520
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CEA8D0
int Handle_CCMD_GRIDHIREABLETRANSACTION(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 7317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    UNIT* hHireling = sub_0000000140D78200(ptGame, hPlayer, 7, 0);
#line 7321 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (!hHireling || UnitGetIdEx(hHireling, __FILE__, __LINE__) != command.nHirelingId)
        return sub_0000000140D4BC90(D2Error1(ptGame, hPlayer, command));
    int anTaken[1] = { command.nHirelingItem };
    int anGiven[1] = { command.nItem };
    unsigned long long nTaken = anTaken[0] != -1 ? 1ull : 0ull;
    unsigned long long nGiven = anGiven[0] != -1 ? 1ull : 0ull;
    D2ItemPlaceStrc atBody[1] = { sub_0000000140A6A060(sub_0000000140CCD560(command.nBodyLoc)) };
    D2ItemPlaceStrc tFrom(0, sub_0000000140CCD490(command.nPlace));
    D2ItemPlaceStrc atTo[1] = { D2ItemPlaceStrc(0, sub_0000000140CCD490(command.nToPlace)) };
    if (!nTaken && !nGiven)
        return sub_0000000140D64890(D2Error2(ptGame, hPlayer, command));
#line 7336 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return sub_0000000140D290D0(D2Error3(ptGame, hPlayer, command));
    UNIT* hGiven = nGiven ? SUNIT_GetServerUnit(ptGame, 4, anGiven[0]) : nullptr;
    UNIT* hTaken = nTaken ? SUNIT_GetServerUnit(ptGame, 4, anTaken[0]) : nullptr;
    if (nTaken && !hTaken)
        return sub_0000000140D5AE50(D2Error4(ptGame, hPlayer, command));
    if (nGiven && !hGiven)
        return sub_0000000140D20E60(D2Error5(ptGame, hPlayer, command));
    if (hGiven)
    {
        int nBodyLoc;
        if (!sub_0000000140A43490(hHireling, hGiven, &nBodyLoc, 1, 0) || atBody[0] != sub_0000000140A6A060(nBodyLoc))
            return sub_0000000140D28CB0(D2Error6(ptGame, hPlayer, command));
    }
    bool bFits = true;
    if (hGiven && hTaken)
    {
        D2ItemCellStrc tCell;
        if (!sub_0000000140A6E520(hPlayer, hGiven, hTaken, nullptr, &tCell, nullptr) || atTo[0] != D2ItemPlaceStrc(atTo[0].n04, tCell))
            bFits = false;
    }
    else if (hTaken)
    {
        int nX;
        int nY;
        int nGrid = sub_00000001409F8DC0(hPlayer, (unsigned char)atTo[0].n04, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 7363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        if (!INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hTaken, nGrid, &nX, &nY, (unsigned char)atTo[0].n04) || atTo[0] != D2ItemPlaceStrc(atTo[0].n04, sub_0000000140CCD4C0(nX, nY)))
            bFits = false;
    }
    if (!bFits)
        return sub_0000000140D3D160(D2Error7(ptGame, hPlayer, command));
    if (!ITEMMODE_MoveItems(hHireling, nullptr, atBody, nullptr, anTaken, 0, nTaken, false))
        return sub_0000000140D49BC0(D2Error8(ptGame, hPlayer, command));
    D2GuardA tGuardA(D2UndoA(hHireling, atBody, anTaken, nTaken));
    if (!ITEMMODE_MoveItems(hPlayer, nullptr, &tFrom, nullptr, anGiven, 0, nGiven, false))
        return sub_0000000140D6F690(D2Error9(ptGame, hPlayer, command));
    D2GuardB tGuardB(D2UndoB(hPlayer, tFrom, anGiven, nGiven));
    if (nGiven && !sub_0000000140A42910(SUNIT_GetServerUnit(ptGame, 4, anGiven[0]), hHireling, 0, nullptr, nullptr, nullptr, 0))
    {
        SUNIT_AttachSound(hHireling, 93, hPlayer);
        return sub_0000000140D41200(D2Error10(ptGame, hPlayer, command));
    }
    if (!ITEMMODE_EquipCursorItem(hHireling, atBody, anGiven, nGiven, false))
    {
        SUNIT_AttachSound(hHireling, 92, hPlayer);
        return sub_0000000140D6F160(D2Error11(ptGame, hPlayer, command));
    }
    D2GuardC tGuardC(D2UndoC(hHireling, atBody, anGiven, nGiven));
    if (!ITEMMODE_EquipCursorItem(hPlayer, atTo, anTaken, nTaken, false))
        return sub_0000000140D6C660(D2Error12(ptGame, hPlayer, command));
    tGuardC.Dismiss();
    tGuardB.Dismiss();
    tGuardA.Dismiss();
    if (hGiven)
        ItemSetFlags(hGiven, 0x4000, 0);
    if (hTaken)
        ItemSetFlags(hTaken, 0x4000, 0);
    if (hGiven)
    {
        ItemSetItemCell(hGiven, tFrom.n04);
        sub_0000000140DD98E0(ptGame, hPlayer, hGiven, 32, 4, tFrom.nPage, tFrom.n04, tFrom.n0C, tFrom.tCell);
        ItemSetItemCell(hGiven, 0);
    }
    if (hTaken)
        sub_0000000140DD98E0(ptGame, hHireling, hTaken, 32, 16, atBody->nPage, atBody->n04, atBody->n0C, atBody->tCell);
    if (hGiven)
        sub_0000000140DD98E0(ptGame, hHireling, hGiven, 1, 8, atBody->nPage, atBody->n04, atBody->n0C, atBody->tCell);
    if (hTaken)
        sub_0000000140DD98E0(ptGame, hPlayer, hTaken, 1, 2, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
    UNITS_RefreshInventory(hPlayer, 1);
    UNITS_RefreshInventory(hHireling, 1);
    EVENT_DeleteEvent(ptGame, hHireling, 3, 0);
    EVENT_SetEvent(ptGame, hHireling, 3, ptGame->dwGameFrame + 1, 0, 0, 0);
    if (hGiven)
        SUNIT_AttachSound(hHireling, 94, hPlayer);
    return 0;
}
