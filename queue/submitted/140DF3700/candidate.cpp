// Sells a player an item from an npc's shop: checks that he can pay and has room, puts it where he wants it, takes the gold, and lays a new item in the gambling shop.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
enum
{
    STATS_GOLD = 14,
    STATS_GOLDBANK = 15,
    STATS_QUANTITY = 70
};
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;               // 0x104
    char _unk0x105[0x1];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nInventory;                         // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
bool operator!=(const D2ItemPlaceStrc& tPlace, const D2ItemPlaceStrc& tOther);   // 0x0000000140A6A550
// iblis: differs the records it takes are written out in this unit
D2ItemPlaceStrc sub_0000000140A6A120(int nInventory, D2ItemCellStrc tCell);   // 0x0000000140A6A120
// iblis: differs the records it takes are written out in this unit
struct D2FoundPlaceStrc
{
    int an00[4];                            // 0x00
    bool bFound;                            // 0x10

    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    bool HasValue() const;   // 0x00000001404CCC50
    D2ItemPlaceStrc& Get();   // 0x00000001404CE340
    D2FoundPlaceStrc& operator=(D2FoundPlaceStrc&& tOther);   // 0x0000000140DFF240
};
D2FoundPlaceStrc ITEMMODE_FindPlace(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hItem);   // 0x0000000140C66290
struct D2BuyCallbackStrc
{
    UNIT** phPlayer;                        // 0x00

    D2BuyCallbackStrc(UNIT*& hPlayer);   // 0x0000000140DFED40
};
struct D2BuyGuardStrc
{
    D2BuyCallbackStrc tCallback;            // 0x00
    bool bActive;                           // 0x08

    D2BuyGuardStrc(D2BuyCallbackStrc&& tCallback);   // 0x0000000140DFE6A0
    ~D2BuyGuardStrc();   // 0x0000000140DFF180
    void Dismiss();   // 0x0000000140E00890
};
struct D2NpcTxt
{
    char _unk0x000[0x8];
    unsigned char bSells;                   // 0x008
    unsigned char bGambles;                 // 0x009
};
struct D2ItemsTxt
{
    char _unk0x000[0x1B5];
    unsigned char bBuyStack;                // 0x1B5
};
struct D2InventoryGridInfoStrc
{
    unsigned char nWidth;                   // 0x000
    unsigned char nHeight;                  // 0x001
    char _unk0x002[0x16];
};
struct D2GambleItemsStrc
{
    unsigned long long an00[3];             // 0x00

    const int* GetData() const;   // 0x0000000140539C20
};
struct D2GambleTableStrc
{
    D2GambleItemsStrc tItems;               // 0x00
    unsigned int anCounts[100];             // 0x18
};
struct D2SameKindStrc
{
    unsigned char* pnVersion;               // 0x00
    D2ItemsTxt* ptItemsTxt;                 // 0x08

    D2SameKindStrc(const void* pGameVersion, D2ItemsTxt* ptItem);   // 0x0000000140DFECA0
};
struct D2GambleIndicesStrc
{
    unsigned long long an00[4];             // 0x00
    unsigned long long n20;                 // 0x20

    D2GambleIndicesStrc();   // 0x0000000140DFF000
    ~D2GambleIndicesStrc();   // 0x0000000140DFF200
    const int*& operator[](unsigned long long nIndex);   // 0x0000000140E00E40
    bool empty() const;   // 0x0000000140E01040
    void push_back(const int*&& pIndex);   // 0x0000000140E01220
    unsigned long long size() const;   // 0x0000000140E01640
};
const int* sub_0000000140DFE820(const int* pFirst, const int* pEnd, D2SameKindStrc tSame);   // 0x0000000140DFE820
// iblis: differs the records it takes are written out in this unit

D2NpcTxt* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_0000000140D7E7D0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140D7E7D0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140D7E2A0(D2GameStrc*, unsigned short);   // 0x0000000140D7E2A0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int ITEMS_IsNotQuestItem(UNIT*);   // 0x0000000140A48CF0
unsigned int sub_0000000140A45C20(UNIT*, UNIT*, int, void*, int, int);   // 0x0000000140A45C20
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140BC9360(D2GameStrc*, UNIT*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C79870(D2ClientStrc*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
bool sub_0000000140A72B50(unsigned char, unsigned char, int, UNIT*);   // 0x0000000140A72B50
int sub_0000000140C086C0(UNIT*, UNIT*, void*, int);   // 0x0000000140C086C0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B0CE20(unsigned char, int, int, D2InventoryGridInfoStrc*);   // 0x0000000140B0CE20
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
UNIT* INVENTORY_FindFillableBook(void*, UNIT*, void*);   // 0x0000000140A6DA10
// iblis: differs the records it takes are written out in this unit
const int& sub_00000001403BE3A0(const int&, const int&);   // 0x00000001403BE3A0
// iblis: differs the records it takes are written out in this unit
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int SUNITNPC_SpendGold(D2GameStrc*, UNIT*, int);   // 0x0000000140DFAD30
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C64DD0(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C64DD0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F49D0(UNIT*, int);   // 0x00000001409F49D0
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
// iblis: differs the records it takes are written out in this unit
void sub_00000001403A6290(void*);   // 0x00000001403A6290
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_0000000140A460A0(UNIT*);   // 0x0000000140A460A0
// iblis: differs the records it takes are written out in this unit
UNIT* InventoryFindStackable(void*, UNIT*, void*);   // 0x0000000140A6D7E0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORY_FindBackPackItemForStack(void*, UNIT*, void*);   // 0x0000000140A6D500
// iblis: differs the records it takes are written out in this unit
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the records it takes are written out in this unit
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void sub_0000000140C7CFC0(D2ClientStrc*, UNIT*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C0ABD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C0ABD0
// iblis: differs the records it takes are written out in this unit
unsigned char ITEMMODE_EquipCursorItem(UNIT*, const D2ItemPlaceStrc*, const int*, int, unsigned char);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
int INVENTORY_PlaceItemAtInventoryPage(void*, UNIT*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C637A0(D2GameStrc*, UNIT*, UNIT*, unsigned char);   // 0x0000000140C637A0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A4A520(UNIT*, UNIT*);   // 0x0000000140A4A520
// iblis: differs the records it takes are written out in this unit
void D2GAME_ITEMS_UpdateInventoryItems(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C633E0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D9BA50(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140D9BA50
// iblis: differs the records it takes are written out in this unit
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
D2GambleTableStrc* sub_000000014095EB90(unsigned char);   // 0x000000014095EB90
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140D7E850(D2GameStrc*);   // 0x0000000140D7E850
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140DFB3A0(D2GameStrc*, UNIT*, int, int, void*);   // 0x0000000140DFB3A0
// iblis: differs the records it takes are written out in this unit
const int& sub_00000001403BE2E0(const int&, const int&);   // 0x00000001403BE2E0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DFB530(int, void*);   // 0x0000000140DFB530
bool sub_0000000140DFB1F0(D2GameStrc*, UNIT*, UNIT*, void*);   // 0x0000000140DFB1F0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F4940(UNIT*, int);   // 0x00000001409F4940
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A4B040(UNIT*, const char*, int);   // 0x0000000140A4B040
// iblis: differs the records it takes are written out in this unit
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
D2ItemCellStrc sub_00000001409F7610(UNIT*);   // 0x00000001409F7610
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DF3700
int SUNITNPC_BuyItem(D2GameStrc* ptGame, UNIT* player, UNIT* hNpc, int nItemGUID, int nInvPage, D2ItemCellStrc tCell, D2ItemPlaceStrc tPlace, unsigned int cost, bool bGamble, bool bFillStack, bool bForce)
{
    D2BuyGuardStrc tGuard = D2BuyCallbackStrc(player);
    if (!hNpc)
        return 1;
#line 1096 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2NpcTxt* ptNpcTxt = sub_0000000140A8D100((unsigned char)ptGame->gameVersion, UnitGetClassEx(hNpc, __FILE__, __LINE__));
    if (!ptNpcTxt || (!ptNpcTxt->bSells && !bGamble) || (!ptNpcTxt->bGambles && bGamble))
        return 2;
#line 1101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    void* hNpcInventory = bGamble ? sub_0000000140D7E7D0(ptGame, player, hNpc) : sub_0000000140D7E2A0(ptGame, (unsigned short)UnitGetClassEx(hNpc, __FILE__, __LINE__));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, nItemGUID);
#line 1104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    if (!hItem || !ITEMS_IsNotQuestItem(hItem) || sub_0000000140A45C20(player, hItem, ptGame->nDifficulty, sub_0000000140BC9360(ptGame, player), UnitGetClassEx(hNpc, __FILE__, __LINE__), bGamble ? 2 : 0) != cost || cost <= 0)
    {
        tGuard.Dismiss();
        sub_0000000140C79870(UnitGetClient(player), 42, 7, StatsGetCurrentStat(player, 14, 0), nItemGUID, 0);
        return 1;
    }
#line 1111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt((unsigned char)ptGame->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
#line 1111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    if (bFillStack && (!ptItemsTxt || !ptItemsTxt->bBuyStack || bGamble || !sub_0000000140A72B50((unsigned char)ptGame->gameVersion, ptGame->nDifficulty, UnitGetClassEx(hNpc, __FILE__, __LINE__), hItem)))
        return 1;
    if (!sub_0000000140C086C0(hNpc, hItem, hNpcInventory, 0) || D2ItemPlaceStrc(hItem) != sub_0000000140A6A120(nInvPage, tCell) || nInvPage >= 4)
    {
        tGuard.Dismiss();
        sub_0000000140C79870(UnitGetClient(player), 42, 7, StatsGetCurrentStat(player, 14, 0), nItemGUID, 0);
        return 1;
    }
    D2InventoryGridInfoStrc tGridInfo = {};
    sub_0000000140B0CE20((unsigned char)ptGame->gameVersion, sub_00000001409F8DC0(hNpc, (unsigned char)nInvPage, ptGame->gameVersion != GameVersion::Original), 0, &tGridInfo);
    if (tCell.nX >= tGridInfo.nWidth || tCell.nY >= tGridInfo.nHeight)
        return 1;
    int playerGold = StatsGetCurrentStat(player, 14, 0);
    int bankGold = StatsGetCurrentStat(player, 15, 0);
    if (playerGold < 0 || bankGold < 0 || 0x7FFFFFFF - playerGold < bankGold || cost > (unsigned int)(bankGold + playerGold))
    {
        tGuard.Dismiss();
        sub_0000000140C79870(UnitGetClient(player), 42, 12, StatsGetCurrentStat(player, 14, 0), -1, 0);
        return 1;
    }
#line 1134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(player, __FILE__, __LINE__)) || UnitIsDead(player) || StatsGetState_1409D1C80(player, 54))
        return 1;
    if (!bGamble && ITEMSIsA(hItem, 22))
    {
#line 1139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        UNIT* hBook = INVENTORY_FindFillableBook(UNITS_GetInventory(player, __FILE__, __LINE__), hItem, nullptr);
        if (hBook)
        {
            if (tPlace != D2ItemPlaceStrc())
                return 1;
            tGuard.Dismiss();
            int quantity = bFillStack ? sub_00000001403BE3A0((playerGold + bankGold) / cost, ITEMSGetMaxStack(hBook) - StatsGetCurrentStat(hBook, 70, 0)) : 1;
#line 1145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(quantity > 0);
            int success = SUNITNPC_SpendGold(ptGame, player, cost * quantity);
            D2_ASSERT(success);
            sub_0000000140C64DD0(ptGame, player, hBook, quantity);
#line 1149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            if (!sub_0000000140A72B50((unsigned char)ptGame->gameVersion, ptGame->nDifficulty, UnitGetClassEx(hNpc, __FILE__, __LINE__), hItem))
            {
                sub_00000001409F49D0(hItem, 1);
                ItemSetItemCell(hItem, (unsigned char)nInvPage);
                sub_0000000140DD98E0(ptGame, hNpc, hItem, 0, 1, 4, nInvPage, 0, tCell);
                ItemSetItemCell(hItem, 0);
                sub_00000001409F49D0(hItem, 0);
                UNIT* removed = sub_0000000140A6B520(hNpcInventory, hItem);
#line 1158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
                D2_ASSERT(removed);
                if (0)
                    sub_00000001403A6290(&removed);
                ITEMS_RemoveFromAllPlayers(ptGame, hItem);
                UNITS_RefreshInventory(hNpc, 1);
            }
#line 1163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            sub_0000000140C79870(UnitGetClient(player), 42, 0, StatsGetCurrentStat(player, 14, 0), UnitGetIdEx(hBook, __FILE__, __LINE__), 5);
            return 0;
        }
    }
    if (bFillStack && sub_0000000140A460A0(hItem))
    {
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        UNIT* stackItem = InventoryFindStackable(UNITS_GetInventory(player, __FILE__, __LINE__), hItem, nullptr);
        if (!stackItem)
            stackItem = INVENTORY_FindBackPackItemForStack(UNITS_GetInventory(player, __FILE__, __LINE__), hItem, nullptr);
        if (stackItem)
        {
            if (tPlace != D2ItemPlaceStrc())
                return 1;
            int quantity = StatsGetCurrentStat(hItem, 70, 0);
            STATLIST_SetUnitStat(hItem, 70, 1, 0);
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            cost = sub_0000000140A45C20(player, hItem, ptGame->nDifficulty, sub_0000000140BC9360(ptGame, player), (short)UnitGetClassEx(hNpc, __FILE__, __LINE__), 0);
            STATLIST_SetUnitStat(hItem, 70, quantity, 0);
            tGuard.Dismiss();
#line 1182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(cost > 0 && cost <= unsigned(bankGold + playerGold));
            D2_ASSERT(StatsGetCurrentStat(stackItem, STATS_QUANTITY) < ITEMSGetMaxStack(stackItem));
            quantity = sub_00000001403BE3A0((playerGold + bankGold) / cost, ITEMSGetMaxStack(stackItem) - StatsGetCurrentStat(stackItem, 70, 0));
            D2_ASSERT(quantity > 0 && quantity < ITEMSGetMaxStack(stackItem));
            int success = SUNITNPC_SpendGold(ptGame, player, cost * quantity);
            D2_ASSERT(success);
            sub_0000000140912830(stackItem, 70, quantity, 0);
            sub_0000000140C7CFC0(UnitGetClient(player), stackItem, 1, 70, StatsGetCurrentStat(stackItem, 70, 0), 0);
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            sub_0000000140C79870(UnitGetClient(player), 42, 0, StatsGetCurrentStat(player, 14, 0), UnitGetIdEx(stackItem, __FILE__, __LINE__), 5);
            return 0;
        }
    }
    D2FoundPlaceStrc tFound = ITEMMODE_FindPlace(ptGame, player, hItem);
    if (!tFound.HasValue() || tFound.Get() != tPlace)
    {
        tGuard.Dismiss();
        sub_0000000140C79870(UnitGetClient(player), 42, 10, StatsGetCurrentStat(player, 14, 0), -1, 0);
        return 1;
    }
    if (bFillStack && tFound.Get().nPlace != 2)
        return 1;
    if (!bForce && bGamble)
    {
        tGuard.Dismiss();
        if ((int)cost <= playerGold)
        {
            sub_0000000140BC3240(player, 14, -(int)cost);
        }
        else
        {
            sub_0000000140BC3240(player, 14, -playerGold);
            sub_0000000140BC3240(player, 15, -(int)(cost - playerGold));
        }
        sub_0000000140B99950(ptGame);
        if ((int)cost <= playerGold)
        {
            sub_0000000140BC3240(player, 14, cost);
        }
        else
        {
            sub_0000000140BC3240(player, 14, playerGold);
            sub_0000000140BC3240(player, 15, cost - playerGold);
        }
#line 1223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT(playerGold == StatsGetCurrentStat(player, STATS_GOLD));
        D2_ASSERT(bankGold == StatsGetCurrentStat(player, STATS_GOLDBANK));
        return 4;
    }
    do
    {
#line 1230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        UNIT* toInsert = sub_0000000140A72B50((unsigned char)ptGame->gameVersion, ptGame->nDifficulty, UnitGetClassEx(hNpc, __FILE__, __LINE__), hItem) ? sub_0000000140C0ABD0(ptGame, hItem, hNpc) : sub_0000000140A6B520(hNpcInventory, hItem);
        D2_ASSERT(toInsert);
        int nInsertGUID = UnitGetIdEx(toInsert, __FILE__, __LINE__);
        if (!ITEMMODE_EquipCursorItem(player, &tFound.Get(), &nInsertGUID, 1, 0))
        {
#line 1235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            if (sub_0000000140A72B50((unsigned char)ptGame->gameVersion, ptGame->nDifficulty, UnitGetClassEx(hNpc, __FILE__, __LINE__), toInsert))
                ITEMS_RemoveFromAllPlayers(ptGame, toInsert);
            else
                INVENTORY_PlaceItemAtInventoryPage(hNpcInventory, toInsert, tCell.nX, tCell.nY, sub_00000001409F8DC0(hNpc, (unsigned char)nInvPage, ptGame->gameVersion != GameVersion::Original), 0, (unsigned char)nInvPage);
            return 1;
        }
        int nUpdateFlags = 0x80;
        if (tFound.Get().nPlace == 2)
            nUpdateFlags = 0x2000;
        else if (tFound.Get().nPlace == 1)
            nUpdateFlags = 0x200;
#line 1247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        if (!sub_0000000140A72B50((unsigned char)ptGame->gameVersion, ptGame->nDifficulty, UnitGetClassEx(hNpc, __FILE__, __LINE__), hItem))
        {
            sub_00000001409F49D0(hItem, 1);
            ItemSetItemCell(hItem, (unsigned char)nInvPage);
            sub_0000000140DD98E0(ptGame, hNpc, hItem, 32, 4, 0, nInvPage, 0, tCell);
            ItemSetItemCell(hItem, 0);
            sub_00000001409F49D0(hItem, 0);
            UNITS_RefreshInventory(hNpc, 1);
        }
        sub_0000000140DD98E0(ptGame, player, toInsert, 1, nUpdateFlags, tFound.Get().nPlace, tFound.Get().nInventory, tFound.Get().nBodyLoc, tFound.Get().tCell);
        if (bGamble)
        {
            sub_0000000140C637A0(ptGame, player, toInsert, 0);
            if (sub_0000000140A4A520(toInsert, player))
                D2GAME_ITEMS_UpdateInventoryItems(ptGame, player, 0, 0);
        }
        UNITS_RefreshInventory(player, 1);
        sub_0000000140D9BA50(ptGame, player, toInsert);
        int success = SUNITNPC_SpendGold(ptGame, player, cost);
#line 1269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT(success);
        playerGold = StatsGetCurrentStat(player, 14, 0);
        bankGold = StatsGetCurrentStat(player, 15, 0);
    } while (bFillStack && (tFound = ITEMMODE_FindPlace(ptGame, player, hItem)).HasValue() && tFound.Get().nPlace == 2 && playerGold + bankGold >= cost);
    tGuard.Dismiss();
    UNIT* hNewItem = nullptr;
    if (bGamble)
    {
        if (UnitGetItemCode(hItem) != ' nir' && UnitGetItemCode(hItem) != ' uma')
        {
            D2GambleTableStrc* ptGamble = sub_000000014095EB90((unsigned char)ptGame->gameVersion);
#line 1284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2SameKindStrc tSame(&ptGame->gameVersion, DataTables_GetItemsTxt((unsigned char)ptGame->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__)));
            D2GambleIndicesStrc indices;
            const int* pIndex = ptGamble->tItems.GetData();
            const int* pEnd = pIndex + ptGamble->anCounts[99];
            while (pIndex != pEnd)
            {
                pIndex = sub_0000000140DFE820(pIndex, pEnd, tSame);
                if (pIndex != pEnd)
                    indices.push_back(pIndex++);
            }
#line 1306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(!indices.empty());
            const int* pChosen = indices[sub_0000000140A3ED60(sub_0000000140D7E850(ptGame), (int)indices.size())];
            int minItemLevel = 0;
            while (minItemLevel < 100 && ptGamble->tItems.GetData() + ptGamble->anCounts[minItemLevel] <= pChosen)
                ++minItemLevel;
#line 1313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(minItemLevel < (100));
            hNewItem = sub_0000000140DFB3A0(ptGame, hNpc, *pChosen, sub_00000001403BE2E0(minItemLevel, sub_0000000140DFB530(StatsGetCurrentStat(player, 12, 0), sub_0000000140D7E850(ptGame))), sub_0000000140D7E850(ptGame));
        }
        else
        {
#line 1318 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            hNewItem = sub_0000000140DFB3A0(ptGame, hNpc, UnitGetClassEx(hItem, __FILE__, __LINE__), sub_0000000140DFB530(StatsGetCurrentStat(player, 12, 0), sub_0000000140D7E850(ptGame)), sub_0000000140D7E850(ptGame));
        }
        if (hNewItem && sub_0000000140DFB1F0(ptGame, hNpc, hNewItem, hNpcInventory))
        {
            sub_00000001409F4940(hNewItem, 1);
#line 1323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            sub_0000000140DD98E0(ptGame, hNpc, hNewItem, sub_0000000140A4B040(hNewItem, __FILE__, __LINE__) ? 1 : 0, 0, UnitGetMode(hNewItem), ItemGetInvPage(hNewItem), ItemGetBodyLoc(hNewItem), sub_00000001409F7610(hNewItem));
            sub_00000001409F4940(hNewItem, 0);
        }
    }
#line 1328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    sub_0000000140C79870(UnitGetClient(player), 42, 0, StatsGetCurrentStat(player, 14, 0), UnitGetIdEx(hItem, __FILE__, __LINE__), 5);
    return 0;
}
