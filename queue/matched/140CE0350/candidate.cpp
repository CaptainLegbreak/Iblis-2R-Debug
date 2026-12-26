// Uses an item of a player on himself, on his hireling or on another item of his: checks that the client sees each one where it is, uses it, and moves up what lay above it in the belt.
#include "D2Assert.h"

struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char;
struct D2ClientStrc;
struct D2ItemsTxt
{
    char ab00[0x13A];                       // 0x000
    unsigned char n13A;                     // 0x13A
    unsigned char b13B;                     // 0x13B
};
struct D2ItemUseTxt
{
    int n00;                                // 0x00
    int nUses;                              // 0x04
};
#pragma pack(push, 1)
struct D2BeltMoveStrc
{
    int nItem;                              // 0x00
    unsigned char nFrom;                    // 0x04
    unsigned char nTo;                      // 0x05
};
struct D2BeltMovesStrc
{
    D2BeltMoveStrc atMoves[3];              // 0x00

    D2BeltMoveStrc* begin();   // 0x0000000140CFD260
    D2BeltMoveStrc* end();   // 0x0000000140CFDAF0
};
struct D2UseItemStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned char bRemove;                  // 0x01
    int nTargetId;                          // 0x02
    unsigned char nTargetKind;              // 0x06
    unsigned char nTargetPage;              // 0x07
    unsigned char nTargetX;                 // 0x08
    unsigned char nTargetY;                 // 0x09
    int nItem;                              // 0x0A
    unsigned char nFrom;                    // 0x0E
    unsigned char nPage;                    // 0x0F
    unsigned char nX;                       // 0x10
    unsigned char nY;                       // 0x11
    D2BeltMovesStrc tMoves;                 // 0x12
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    GameVersion gameVersion;                // 0x106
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
};
D2ItemPlaceStrc sub_0000000140A6A120(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
// iblis: differs the records it takes are written out in this unit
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
struct D2IsMove
{
    bool operator()(const D2BeltMoveStrc& tMove) const;
};
bool sub_0000000140CFC260(D2BeltMoveStrc* pFirst, D2BeltMoveStrc* pLast, D2IsMove tIs);   // 0x0000000140CFC260
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140CFB1D0(UNIT* hPlayer, D2UseItemStrc* ptCommand, unsigned long long* pnItems, int* pnItem, D2ItemPlaceStrc* ptFrom, D2ItemPlaceStrc* ptTo);   // 0x0000000140CFB1D0
// iblis: differs the records it takes are written out in this unit
struct D2UndoMove
{
    void* ap00[2];                          // 0x00

    D2UndoMove(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140CFE360
};
struct D2GuardMove
{
    D2UndoMove tUndo;                       // 0x00
    bool bActive;                           // 0x10

    D2GuardMove(D2UndoMove&& tUndo);   // 0x0000000140CFC610
    ~D2GuardMove();   // 0x0000000140D0B530
    void Dismiss();   // 0x0000000140D75400
};
struct D2Error1
{
    void* ap00[2];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D008B0
};
int sub_0000000140D204D0(const D2Error1& tError);   // 0x0000000140D204D0
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[4];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hItem, D2UseItemStrc*& ptCommand);   // 0x0000000140D03B30
};
int sub_0000000140D3B8A0(const D2Error2& tError);   // 0x0000000140D3B8A0
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[4];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2ItemsTxt*& ptItem, UNIT*& hItem);   // 0x0000000140D06BD0
};
int sub_0000000140D56650(const D2Error3& tError);   // 0x0000000140D56650
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[2];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D01710
};
int sub_0000000140D27E10(const D2Error4& tError);   // 0x0000000140D27E10
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[2];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D09480
};
int sub_0000000140D6BBA0(const D2Error5& tError);   // 0x0000000140D6BBA0
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D04DD0
};
int sub_0000000140D46100(const D2Error6& tError);   // 0x0000000140D46100
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D055D0
};
int sub_0000000140D49880(const D2Error7& tError);   // 0x0000000140D49880
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D081D0
};
int sub_0000000140D62060(const D2Error8& tError);   // 0x0000000140D62060
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D06650
};
int sub_0000000140D533E0(const D2Error9& tError);   // 0x0000000140D533E0
// iblis: differs the records it takes are written out in this unit
struct D2Error10
{
    void* ap00[3];                          // 0x00

    D2Error10(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D02160
};
int sub_0000000140D2DAF0(const D2Error10& tError);   // 0x0000000140D2DAF0
// iblis: differs the records it takes are written out in this unit
struct D2Error11
{
    void* ap00[3];                          // 0x00

    D2Error11(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D05DB0
};
int sub_0000000140D4E6D0(const D2Error11& tError);   // 0x0000000140D4E6D0
// iblis: differs the records it takes are written out in this unit
struct D2Error12
{
    void* ap00[3];                          // 0x00

    D2Error12(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D02940
};
int sub_0000000140D31A10(const D2Error12& tError);   // 0x0000000140D31A10
// iblis: differs the records it takes are written out in this unit
struct D2Error13
{
    void* ap00[2];                          // 0x00

    D2Error13(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D05E80
};
int sub_0000000140D4ED10(const D2Error13& tError);   // 0x0000000140D4ED10
// iblis: differs the records it takes are written out in this unit
struct D2Error14
{
    void* ap00[3];                          // 0x00

    D2Error14(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D09150
};
int sub_0000000140D69DE0(const D2Error14& tError);   // 0x0000000140D69DE0
// iblis: differs the records it takes are written out in this unit
struct D2Error15
{
    void* ap00[3];                          // 0x00

    D2Error15(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D097E0
};
int sub_0000000140D6DA40(const D2Error15& tError);   // 0x0000000140D6DA40
// iblis: differs the records it takes are written out in this unit
struct D2Error16
{
    void* ap00[3];                          // 0x00

    D2Error16(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hItem);   // 0x0000000140D0A400
};
int sub_0000000140D74330(const D2Error16& tError);   // 0x0000000140D74330
// iblis: differs the records it takes are written out in this unit
struct D2Error17
{
    void* ap00[2];                          // 0x00

    D2Error17(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D014C0
};
int sub_0000000140D26880(const D2Error17& tError);   // 0x0000000140D26880
// iblis: differs the records it takes are written out in this unit
struct D2Error18
{
    void* ap00[3];                          // 0x00

    D2Error18(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D04590
};
int sub_0000000140D41620(const D2Error18& tError);   // 0x0000000140D41620
// iblis: differs the records it takes are written out in this unit
struct D2Error19
{
    void* ap00[3];                          // 0x00

    D2Error19(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140D02EC0
};
int sub_0000000140D34E20(const D2Error19& tError);   // 0x0000000140D34E20
// iblis: differs the records it takes are written out in this unit
struct D2Error20
{
    void* ap00[4];                          // 0x00

    D2Error20(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hHand, UNIT*& hItem);   // 0x0000000140D04CA0
};
int sub_0000000140D457A0(const D2Error20& tError);   // 0x0000000140D457A0
// iblis: differs the records it takes are written out in this unit
struct D2Error21
{
    void* ap00[2];                          // 0x00

    D2Error21(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D01750
};
int sub_0000000140D280E0(const D2Error21& tError);   // 0x0000000140D280E0
// iblis: differs the records it takes are written out in this unit
struct D2Error22
{
    void* ap00[2];                          // 0x00

    D2Error22(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D02300
};
int sub_0000000140D2E570(const D2Error22& tError);   // 0x0000000140D2E570
// iblis: differs the records it takes are written out in this unit
struct D2Error23
{
    void* ap00[3];                          // 0x00

    D2Error23(D2GameStrc*& ptGame, UNIT*& hPlayer, D2UseItemStrc*& ptCommand);   // 0x0000000140CFFF90
};
int sub_0000000140D1B530(const D2Error23& tError);   // 0x0000000140D1B530
// iblis: differs the records it takes are written out in this unit

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int ITEMS_CheckIfUseable(UNIT*);   // 0x0000000140A457A0
bool sub_0000000140923CC0(UNIT*);   // 0x0000000140923CC0
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140E66500(D2GameStrc*, UNIT*, UNIT*, UNIT*);   // 0x0000000140E66500
// iblis: differs the records it takes are written out in this unit
D2ItemUseTxt* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E662D0(D2GameStrc*, UNIT*, UNIT*, UNIT*);   // 0x0000000140E662D0
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void ItemSetSavedBodyLoc(UNIT*, int);   // 0x0000000140A43F70
void sub_0000000140C7D2F0(D2ClientStrc*, UNIT*);   // 0x0000000140C7D2F0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CE0350
int sub_0000000140CE0350_UseItem(D2GameStrc* ptGame, UNIT* hPlayer, D2UseItemStrc* ptCommand, bool bKeep)
{
    unsigned long long nItems = 0;
    int anItems[5];
    D2ItemPlaceStrc atFrom[5];
    D2ItemPlaceStrc atTo[5];
    if (StatsGetState_1409D1C80(hPlayer, 54) || UnitIsDead(hPlayer))
        return sub_0000000140D204D0(D2Error1(ptGame, hPlayer));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, ptCommand->nItem);
    if (!hItem || !ITEMS_CheckIfUseable(hItem) || (bool)ptCommand->bRemove != sub_0000000140923CC0(hItem))
        return sub_0000000140D3B8A0(D2Error2(ptGame, hPlayer, hItem, ptCommand));
#line 5264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2ItemsTxt* ptItem = DataTables_GetItemsTxt((unsigned char)ptGame->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (ptItem->n13A && ptItem->b13B && StatsGetCurrentStat(hItem, 356, 0) != ptGame->nDifficulty)
    {
        SUNIT_AttachSound(hPlayer, 20, hPlayer);
        return sub_0000000140D56650(D2Error3(ptGame, hPlayer, ptItem, hItem));
    }
    if (!ptCommand->bRemove || ptCommand->nFrom != 2)
    {
        anItems[nItems] = ptCommand->nItem;
        atTo[nItems] = D2ItemPlaceStrc();
        D2IsMove tIsMove = {};
        if (sub_0000000140CFC260(ptCommand->tMoves.begin(), ptCommand->tMoves.end(), tIsMove))
            return sub_0000000140D27E10(D2Error4(ptGame, hPlayer));
        if (ptCommand->nFrom == 0)
        {
            if (ptCommand->nPage == 3)
                return sub_0000000140D6BBA0(D2Error5(ptGame, hPlayer));
            atFrom[nItems] = sub_0000000140A6A120(sub_0000000140CCD530(ptCommand->nPage), sub_0000000140CCD4C0(ptCommand->nX, ptCommand->nY));
        }
        else if (ptCommand->nFrom == 4)
        {
            if (ptCommand->nX || ptCommand->nY || ptCommand->nPage != 255)
                return sub_0000000140D46100(D2Error6(ptGame, hPlayer, ptCommand));
            atFrom[nItems] = D2ItemPlaceStrc();
        }
        else if (ptCommand->nFrom == 2)
        {
            if (ptCommand->nPage != 255 || ptCommand->nY)
                return sub_0000000140D49880(D2Error7(ptGame, hPlayer, ptCommand));
            atFrom[nItems] = sub_0000000140A6A0C0(ptCommand->nX);
        }
        else
            return sub_0000000140D62060(D2Error8(ptGame, hPlayer, ptCommand));
        if (!ptCommand->bRemove)
            atTo[nItems] = atFrom[nItems];
        nItems++;
    }
    else if (ptCommand->nY || !sub_0000000140CFB1D0(hPlayer, ptCommand, &nItems, &anItems[nItems], &atFrom[nItems], &atTo[nItems]))
        return sub_0000000140D533E0(D2Error9(ptGame, hPlayer, ptCommand));
    UNIT* hTarget = nullptr;
    UNIT* hTargetItem = nullptr;
    if (ptCommand->nTargetKind == 0)
    {
#line 5308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        if (ptCommand->nTargetId != UnitGetIdEx(hPlayer, __FILE__, __LINE__))
            return sub_0000000140D2DAF0(D2Error10(ptGame, hPlayer, ptCommand));
        if (ptCommand->nTargetPage != 255 || ptCommand->nTargetX || ptCommand->nTargetY)
            return sub_0000000140D4E6D0(D2Error11(ptGame, hPlayer, ptCommand));
        if (ptCommand->nFrom != 0 && ptCommand->nFrom != 2)
            return sub_0000000140D31A10(D2Error12(ptGame, hPlayer, ptCommand));
        hTarget = hPlayer;
    }
    else if (ptCommand->nTargetKind == 1)
    {
        if (ptGame->gameVersion == (GameVersion)1)
            return sub_0000000140D4ED10(D2Error13(ptGame, hPlayer));
        if (ptCommand->nTargetPage != 255 || ptCommand->nTargetX || ptCommand->nTargetY)
            return sub_0000000140D69DE0(D2Error14(ptGame, hPlayer, ptCommand));
        if (ptCommand->nFrom != 4 && ptCommand->nFrom != 2 && ptCommand->nFrom != 0)
            return sub_0000000140D6DA40(D2Error15(ptGame, hPlayer, ptCommand));
        if (!ITEMSIsA(hItem, 77) && !ITEMSIsA(hItem, 82) && !ITEMSIsA(hItem, 81))
            return sub_0000000140D74330(D2Error16(ptGame, hPlayer, hItem));
        UNIT* hHireling = sub_0000000140D78200(ptGame, hPlayer, 7, 0);
#line 5326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        if (hHireling && UnitGetIdEx(hHireling, __FILE__, __LINE__) == ptCommand->nTargetId)
            hTarget = hHireling;
        else
            return sub_0000000140D26880(D2Error17(ptGame, hPlayer));
    }
    else if (ptCommand->nTargetKind == 4)
    {
        if (ptCommand->nFrom != 0 && ptCommand->nFrom != 2)
            return sub_0000000140D41620(D2Error18(ptGame, hPlayer, ptCommand));
        hTarget = hPlayer;
        hTargetItem = SUNIT_GetServerUnit(ptGame, 4, ptCommand->nTargetId);
        anItems[nItems] = ptCommand->nTargetId;
        atTo[nItems] = sub_0000000140A6A120(sub_0000000140CCD530(ptCommand->nTargetPage), sub_0000000140CCD4C0(ptCommand->nTargetX, ptCommand->nTargetY));
        atFrom[nItems] = atTo[nItems];
        nItems++;
    }
    else
        return sub_0000000140D34E20(D2Error19(ptGame, hPlayer, ptCommand));
#line 5345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    UNIT* hHand = INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__));
    if (hHand && hHand != hItem)
        return sub_0000000140D457A0(D2Error20(ptGame, hPlayer, hHand, hItem));
    if (!sub_0000000140E66500(ptGame, hTarget, hItem, hTargetItem))
        return sub_0000000140D280E0(D2Error21(ptGame, hPlayer));
    D2GuardMove tGuard(D2UndoMove(ptGame, hPlayer));
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, nItems, false))
        return sub_0000000140D2E570(D2Error22(ptGame, hPlayer));
    if (ptCommand->bRemove && !ITEMMODE_MoveItems(hPlayer, nullptr, atTo, nullptr, anItems, 0, 1, false))
    {
        bool success = sub_0000000140C664A0(hPlayer, atTo, atFrom, anItems, nItems, false);
        if (false)
            sub_0000000140BBFFF0(&success);
#line 5373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(success);
        return sub_0000000140D1B530(D2Error23(ptGame, hPlayer, ptCommand));
    }
    if (sub_0000000140923BE0((unsigned char)ptGame->gameVersion, hItem)->nUses == 1 && !bKeep)
    {
        ItemSetFlags(hTargetItem, 16, 1);
        if (ITEMSIsA(hItem, 18))
            sub_0000000140912830(hItem, 70, -1, 0);
        sub_0000000140B99950(ptGame);
        if (ptCommand->bRemove)
        {
            bool success = ITEMMODE_EquipCursorItem(hPlayer, atTo, anItems, 1, false);
            if (false)
                sub_0000000140BBFFF0(&success);
#line 5387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT(success);
            success = sub_0000000140C664A0(hPlayer, atTo, atFrom, anItems, nItems, false);
            if (false)
                sub_0000000140BBFFF0(&success);
#line 5390 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT(success);
        }
        if (ITEMSIsA(hItem, 18))
            sub_0000000140912830(hItem, 70, 1, 0);
        ItemSetFlags(hTargetItem, 16, 0);
        return 4;
    }
    sub_0000000140E662D0(ptGame, hTarget, hItem, hTargetItem);
    tGuard.Dismiss();
    if (ptCommand->bRemove)
    {
        if (atFrom->nPage == 0)
        {
            ItemSetItemCell(hItem, atFrom->n04);
            sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 4, atFrom->nPage, atFrom->n04, atFrom->n0C, atFrom->tCell);
            ItemSetItemCell(hItem, 0);
        }
        else if (atFrom->nPage == 2)
        {
            ItemSetSavedBodyLoc(hItem, atFrom->tCell.nX);
            sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 0x800, atFrom->nPage, atFrom->n04, atFrom->n0C, atFrom->tCell);
            ItemSetSavedBodyLoc(hItem, 0);
        }
        else
            sub_0000000140C7D2F0(UnitGetClient(hPlayer), hPlayer);
        ITEMS_RemoveFromAllPlayers(ptGame, hItem);
        UNITS_RefreshInventory(hPlayer, 1);
    }
    for (unsigned long long i = 1; i < nItems; i++)
    {
        if (atTo[i].nPage == 2 && atTo[i] != atFrom[i])
        {
            UNIT* hMoved = SUNIT_GetServerUnit(ptGame, 4, anItems[i]);
            ItemSetFlags(hMoved, 0x400, 1);
            ItemSetFlags(hMoved, 0x4000, 0);
            sub_0000000140DD98E0(ptGame, hPlayer, hMoved, 1, 0, atTo[i].nPage, atTo[i].n04, atTo[i].n0C, atTo[i].tCell);
        }
    }
    return 0;
}
