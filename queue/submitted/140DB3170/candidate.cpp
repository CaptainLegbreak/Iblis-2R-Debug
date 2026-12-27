// Makes what a cube recipe gives: takes the items out of the cube, makes or changes up to three new ones, takes the gems out of those that lose theirs, and puts it all back.
#include "D2Assert.h"
#include <cstring>

struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
enum
{
    UNIT_ITEM = 4,
};
namespace blz
{
template <class T> struct extent { static constexpr unsigned long long value = 0; };
template <class T, unsigned long long N> struct extent<T[N]> { static constexpr unsigned long long value = N; };
template <class T> constexpr unsigned long long extent_v = extent<T>::value;
}
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
    char _unk0x12A[0x3516];
    unsigned int anUniques[32];             // 0x3640
};
#pragma pack(push, 1)
struct D2PropertyIdStrc
{
    short nProperty;                        // 0x00
    short nLayer;                           // 0x02

    bool IsValid() const;   // 0x0000000140B1BDA0
};
struct D2RecipeParam
{
    D2PropertyIdStrc tId;                   // 0x00
    short nParam;                           // 0x04
    short nMin;                             // 0x06
    short nMax;                             // 0x08
    unsigned char nChance;                  // 0x0A
    unsigned char n0B;                      // 0x0B
};
struct D2RecipeOutput
{
    int n00;                                // 0x00
    unsigned short wFlags;                  // 0x04
    unsigned short nItem;                   // 0x06
    unsigned short nItemIndex;              // 0x08
    unsigned char nQuality;                 // 0x0A
    unsigned char nQuantity;                // 0x0B
    unsigned char n08;                      // 0x0C
    unsigned char nType;                    // 0x0D
    unsigned char nLevel;                   // 0x0E
    unsigned char nPlayerLevel;             // 0x0F
    unsigned char nItemLvl;               // 0x10
    unsigned short anPrefixes[3];           // 0x11
    unsigned short anSuffixes[3];           // 0x17
    D2RecipeParam atParams[5];              // 0x1D
};
struct D2RecipeStrc
{
    char ab00[0x4C];                        // 0x00
    D2RecipeOutput atOutputs[3];            // 0x4C
};
#pragma pack(pop)
struct D2RecipeInput
{
    UNIT* hItem;                            // 0x00
    int nClass;                             // 0x08
    int nLevel;                             // 0x0C
};
struct D2ItemDropStrc
{
    UNIT* hUnit;                            // 0x00
    char _unk0x08[0x8];
    D2GameStrc* pGame;                     // 0x10
    int nItemLvl;                         // 0x18
    char _unk0x1C[0x4];
    int nId;                            // 0x20
    int nSpawnType;                              // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    void* hRoom;                            // 0x30
    unsigned short wUnitInitFlags;              // 0x38
    unsigned short wItemFormat;                // 0x3A
    char _unk0x3C[0x4];
    int nQuality;                           // 0x40
    char _unk0x44[0xC];
    int nItemIndex;                         // 0x50
    char _unk0x54[0x54];
    int anPrefixes[3];                      // 0xA8
    int anSuffixes[3];                      // 0xB4
    unsigned int dwFlags;                   // 0xC0
};
struct D2PropertyStrc
{
    D2PropertyIdStrc tId;                   // 0x00
    int nParam;                             // 0x04
    int nMin;                               // 0x08
    int nMax;                               // 0x0C
};
struct D2UniqueItemsTxt
{
    char _unk0x00[0x30];
    int nCarryOne;                      // 0x30
};
struct D2ItemsTxt
{
    char _unk0x000[0x80];
    int n80;                             // 0x080
    char _unk0x084[0xB6];
    unsigned char n13A;                   // 0x13A
};
struct D2ClientStrc;
struct D2SeedStrc;
struct D2GuidStrc
{
    char ab00[16];                          // 0x00

    bool Create();   // 0x00000001437A9AF0
};
typedef int (*D2RecipeFn)(D2GameStrc* pGame, UNIT* hPlayer, D2RecipeOutput* ptOutput);
extern const D2RecipeFn g_apfnRecipes[];   // 0x0000000145D5BD10
extern const unsigned int gdwBitMasks[32];   // 0x0000000146016440
extern const unsigned int g_adwInvertedBits[32];   // 0x00000001460164C0
// iblis: differs the records it takes are written out in this unit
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
    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
D2ItemPlaceStrc sub_0000000140A6A120(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BBFFF0(bool*);   // 0x0000000140BBFFF0
// iblis: differs the records it takes are written out in this unit
struct D2IsInput
{
    void* ap00[4];                          // 0x00

    D2IsInput(D2ItemPlaceStrc (&)[256], int (&)[256], D2RecipeInput*& ptInputs, int& ii);   // 0x0000000140DC28F0
};
struct D2IsReforged
{
    void* ap00[4];                          // 0x00

    D2IsReforged(D2ItemPlaceStrc (&)[256], int (&)[256], D2RecipeInput*& ptInputs, int& ii);   // 0x0000000140DC2A90
};
struct D2UndoA
{
    void* ap00[3];                          // 0x00

    D2UndoA(D2GameStrc*&, UNIT* (&)[3], int&);   // 0x0000000140DC2E10
};
struct D2GuardA
{
    D2UndoA tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardA(D2UndoA&& tUndo);   // 0x0000000140DC13A0
    ~D2GuardA();   // 0x0000000140DC3480
    void Dismiss();   // 0x0000000140DC4930
};
struct D2UndoB
{
    void* ap00[3];                          // 0x00

    D2UndoB(D2GameStrc*&, UNIT* (&)[18], int&);   // 0x0000000140DC2D70
};
struct D2GuardB
{
    D2UndoB tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardB(D2UndoB&& tUndo);   // 0x0000000140DC1360
    ~D2GuardB();   // 0x0000000140DC3440
    void Dismiss();   // 0x0000000140DC4910
};
int* sub_0000000140A7B5E0(int* pFirst, int* pLast, const int& nValue);   // 0x0000000140A7B5E0
// iblis: differs the records it takes are written out in this unit
int* sub_0000000140DC2070(int* pFirst, int* pLast, const int& nValue);   // 0x0000000140DC2070
D2ItemPlaceStrc* sub_0000000140DC2140(D2ItemPlaceStrc* pFirst, D2ItemPlaceStrc* pLast, D2IsInput tIs);   // 0x0000000140DC2140
D2ItemPlaceStrc* sub_0000000140DC2240(D2ItemPlaceStrc* pFirst, D2ItemPlaceStrc* pLast, D2IsReforged tIs);   // 0x0000000140DC2240
int sub_0000000140C0C770(UNIT* hItem, unsigned char* pnQuality);   // 0x0000000140C0C770
bool sub_0000000140A40AB0(UNIT* hItem, D2GuidStrc* ptGuid);   // 0x0000000140A40AB0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140A40BB0(UNIT* hItem, D2GuidStrc* ptGuid);   // 0x0000000140A40BB0
// iblis: differs the records it takes are written out in this unit
int sub_000000014040F460(int nValue, int nPercent, int nDivisor, const char* szFile, int nLine);   // 0x000000014040F460
// iblis: differs the records it takes are written out in this unit
UNIT* GAME_CreateItemEx(D2GameStrc* pGame, D2ItemDropStrc* ptDrop, int n0);   // 0x0000000140C05F20
// iblis: differs the records it takes are written out in this unit
D2UniqueItemsTxt* sub_000000014040F100(GameVersion gameVersion, int nIndex);   // 0x000000014040F100
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140A48500(D2UniqueItemsTxt* ptFirst, D2UniqueItemsTxt* ptSecond);   // 0x0000000140A48500
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(GameVersion gameVersion, int nId);   // 0x000000014095E020
// iblis: differs the records it takes are written out in this unit
int DATATBLS_GetMaxLevel(GameVersion gameVersion, int nClass);   // 0x0000000140924C10
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B1C6B0(UNIT* hItem, D2PropertyStrc* ptProperty, int bExpansion);   // 0x0000000140B1C6B0
// iblis: differs the records it takes are written out in this unit
void sub_00000001403A6290(UNIT**);   // 0x00000001403A6290
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140A3ED60(D2SeedStrc* ptSeed, unsigned int nMax);   // 0x0000000140A3ED60
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT* hUnit);   // 0x00000001409F4D40
unsigned short ITEMS_RollTemperedItemAffix(UNIT* hItem, int bPrefix);   // 0x0000000140E79510
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140A43D20(UNIT* hItem);   // 0x0000000140A43D20
void ITEMS_RemoveFromAllPlayers(D2GameStrc* pGame, UNIT* hItem);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit
void sub_0000000140A43DE0(UNIT* hItem, unsigned char nPage);   // 0x0000000140A43DE0
unsigned short PLRTRADE_RollRandomItemClassOfSameType(D2GameStrc* pGame, int nLevel, int nItem);   // 0x0000000140DB6B20
// iblis: differs the records it takes are written out in this unit
void D2GAME_InitItemStats(D2GameStrc* pGame, UNIT** phItem, int n0, int n1);   // 0x0000000140C05510
// iblis: differs the records it takes are written out in this unit
int ITEMSDataTestFlagsDebug(UNIT* hItem, unsigned int dwFlag, int nLine, const char* szFile);   // 0x0000000140A40170
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A40370(UNIT* hItem);   // 0x0000000140A40370
int sub_0000000140A47870(UNIT* hItem);   // 0x0000000140A47870
void sub_0000000140A479B0(UNIT* hItem, int nSockets);   // 0x0000000140A479B0
UNIT* sub_0000000140A6B520(void* hInventory, UNIT* hItem);   // 0x0000000140A6B520
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7C240(D2ClientStrc* ptClient, unsigned char nEvent);   // 0x0000000140C7C240
void sub_0000000140C7C370(D2ClientStrc* ptClient, UNIT* hPlayer, UNIT* hItem, unsigned char n0);   // 0x0000000140C7C370
void sub_0000000140A3FF10(UNIT* hItem, unsigned short nPrefix);   // 0x0000000140A3FF10
void sub_0000000140A400A0(UNIT* hItem, unsigned short nSuffix);   // 0x0000000140A400A0
void sub_0000000140A3F3F0(UNIT* hItem, unsigned char nBodyLoc);   // 0x0000000140A3F3F0
void sub_0000000140C09C10(D2GameStrc* pGame, UNIT* hItem);   // 0x0000000140C09C10
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C9CED0(D2GameStrc* pGame, UNIT* hUnit);   // 0x0000000140C9CED0
// iblis: differs the records it takes are written out in this unit
void D2GAME_RepairBrokenItem(D2GameStrc* pGame, UNIT* hPlayer, UNIT* hItem);   // 0x0000000140C650C0
// iblis: differs the records it takes are written out in this unit
void D2GAME_RechargeItem(D2GameStrc* pGame, UNIT* hPlayer, UNIT* hItem);   // 0x0000000140C656A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E9F7C0(D2GameStrc* pGame, UNIT* hPlayer);   // 0x0000000140E9F7C0
void sub_0000000140F2FEE0(D2GameStrc* pGame, UNIT* hPlayer);   // 0x0000000140F2FEE0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B1C400(UNIT* hItem);   // 0x0000000140B1C400
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))

UNIT* INVENTORY_GetFirstItem(void*);   // 0x0000000140A6F520
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
UNIT* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
// iblis: differs the records it takes are written out in this unit
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void sub_00000001409F3E90(UNIT*, int);   // 0x00000001409F3E90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3F8B0(UNIT*, int);   // 0x0000000140A3F8B0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int ItemGetItemLevel(UNIT*);   // 0x0000000140A407B0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F6C50(void*, int);   // 0x00000001409F6C50
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F6DB0(void*, int);   // 0x00000001409F6DB0
// iblis: differs the records it takes are written out in this unit
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140DB3170
UNIT* PLRTRADE_CreateCubeOutputs(D2GameStrc* pGame, UNIT* hPlayer, D2RecipeStrc* ptRecipe, D2RecipeInput* ptInputs)
{
    UNIT* hNewItems[3] = {};
    int abRemoveMods[3] = {};
    int nRemovedGemCount = 0;
    UNIT* hRemovedGems[18];
    int bSuccess = 0;
    int bAddParams = 1;
    int anItems[256];
    D2ItemPlaceStrc atItems[256];
    unsigned long long nItems = 0;
    unsigned long long nRecreate = 0;
#line 739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    for (UNIT* hItem = INVENTORY_GetFirstItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)); hItem; hItem = ItemGetNextItem(hItem))
    {
        if (UnitGetMode(hItem) == 0 && sub_0000000140A43D20(hItem) == 3)
        {
#line 742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            anItems[nItems] = UnitGetIdEx(hItem, __FILE__, __LINE__);
            atItems[nItems] = D2ItemPlaceStrc(hItem);
            ++nItems;
        }
    }
    if (!ITEMMODE_MoveItems(hPlayer, nullptr, atItems, nullptr, anItems, 0, nItems, false))
        return nullptr;
    for (int ii = 0; ii < 3; ++ii)
    {
        D2RecipeOutput* ptOutput = &ptRecipe->atOutputs[ii];
        hNewItems[ii] = nullptr;
        if ((ptOutput->wFlags & 0x20) || (ptOutput->wFlags & 0x10))
        {
            abRemoveMods[ii] = 1;
            sub_0000000140C7C240(UnitGetClient(hPlayer), 25);
        }
        int nLevel = 0;
        if (ptOutput->nLevel)
        {
            nLevel = ptOutput->nLevel;
        }
        else if (ptOutput->nQuality == 7)
        {
            nLevel = ptOutput->nItemLvl;
        }
        else
        {
            if (ptOutput->nPlayerLevel)
#line 772 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                nLevel += sub_000000014040F460(StatsGetCurrentStat(hPlayer, 12, 0), ptOutput->nPlayerLevel, 100, __FILE__, __LINE__);
            if (ptOutput->nItemLvl)
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                nLevel += sub_000000014040F460(ptInputs[ii].nLevel, ptOutput->nItemLvl, 100, __FILE__, __LINE__);
        }
        nLevel = D2_MIN(D2_MAX(nLevel, 1), DATATBLS_GetMaxLevel(pGame->gameVersion, 0));
        if (ptOutput->nType && ptOutput->nType < 5)
        {
            if (g_apfnRecipes[ptOutput->nType])
                bSuccess = g_apfnRecipes[ptOutput->nType](pGame, hPlayer, ptOutput);
        }
        if (ptOutput->wFlags & 1)
        {
            if (ptInputs[ii].hItem)
            {
#line 789 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                if (sub_0000000140A7B5E0(anItems, &anItems[nItems], UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__)) != &anItems[nItems])
                {
                    sub_0000000140DC2140(atItems, &atItems[nItems], D2IsInput(atItems, anItems, ptInputs, ii));
#line 795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    sub_0000000140DC2070(anItems, &anItems[nItems--], UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__));
                    atItems[nItems] = D2ItemPlaceStrc(ptInputs[ii].hItem);
#line 797 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    anItems[nItems] = UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__);
                    ++nRecreate;
                    hNewItems[ii] = ptInputs[ii].hItem;
                    int nClass = 0;
                    if (ptOutput->nType == 254)
                    {
                        if (ptInputs[ii].nClass >= 0)
                            nClass = ptInputs[ii].nClass;
                    }
                    else if (ptOutput->nType == 255)
                    {
                        nClass = ptInputs[ii].nClass;
                    }
                    else if (ptOutput->nType == 252)
                    {
                        nClass = ptOutput->nItem;
                    }
                    else if (ptOutput->nType == 253)
                    {
                        nClass = PLRTRADE_RollRandomItemClassOfSameType(pGame, nLevel, ptOutput->nItem);
                    }
                    sub_00000001409F3E90((UNIT *)hNewItems[ii], nClass);
                    D2GAME_InitItemStats(pGame, &hNewItems[ii], 0, 0);
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    if (ITEMSDataTestFlagsDebug(hNewItems[ii], 0x400000, __LINE__, __FILE__))
                        sub_0000000140B1C400(hNewItems[ii]);
                }
            }
        }
        else if (ptOutput->nType == 254)
        {
            if (ptInputs[ii].hItem)
            {
#line 832 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                if (sub_0000000140A7B5E0(anItems, &anItems[nItems], UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__)) != &anItems[nItems])
                {
                    sub_0000000140DC2240(atItems, &atItems[nItems], D2IsReforged(atItems, anItems, ptInputs, ii));
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    sub_0000000140DC2070(anItems, &anItems[nItems--], UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__));
                    atItems[nItems] = D2ItemPlaceStrc(ptInputs[ii].hItem);
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    anItems[nItems] = UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__);
                    ++nRecreate;
                    hNewItems[ii] = ptInputs[ii].hItem;
                    if (ptOutput->nQuality == 9)
                    {
                        unsigned short nPrefix = ITEMS_RollTemperedItemAffix(hNewItems[ii], 1);
                        unsigned short nSuffix = ITEMS_RollTemperedItemAffix(hNewItems[ii], 0);
                        if (!nPrefix || !nSuffix)
                        {
                            bAddParams = 0;
                        }
                        else
                        {
                            sub_0000000140A3F8B0(hNewItems[ii], 9);
                            sub_0000000140A3FF10(hNewItems[ii], nPrefix);
                            sub_0000000140A400A0(hNewItems[ii], nSuffix);
                            D2GuidStrc tGuid;
                            if (sub_0000000140C0C770(hNewItems[ii], nullptr) && !sub_0000000140A40AB0(hNewItems[ii], &tGuid))
                            {
                                D2GuidStrc fixupGuid;
                                bool result = fixupGuid.Create();
#line 866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                                D2_ASSERT(result && sizeof(fixupGuid) == sizeof(tGuid));
                                memcpy(&tGuid, &fixupGuid, sizeof(tGuid));
                                sub_0000000140A40BB0(hNewItems[ii], &tGuid);
                            }
                        }
                    }
                }
            }
        }
        else
        {
            int bCreate = 0;
            int nId = 0;
            unsigned char nQuality = ptOutput->nQuality;
            unsigned short nItemIndex = ptOutput->nItemIndex;
            int nUnique = -1;
            if (ptOutput->nType == 255)
            {
                bCreate = 1;
                nId = ptInputs[ii].nClass;
                if (ptOutput->wFlags & 0x40)
                {
                    UNIT* hItem = ptInputs[ii].hItem;
                    if (hItem)
                    {
                        nQuality = (unsigned char)sub_0000000140A3F7E0(hItem);
                        int nModClass = sub_0000000140A40920(hItem);
#line 897 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                        D2_ASSERT(nModClass < 32767);
                        nItemIndex = (unsigned short)(nModClass + 1);
                        nLevel = ItemGetItemLevel(hItem);
                        if (nQuality == 7 && !(pGame->anUniques[nModClass >> 5] & gdwBitMasks[nModClass & 31]))
                            nUnique = nModClass;
                    }
                }
            }
            else if (ptOutput->nType == 252)
            {
                bCreate = 1;
                nId = ptOutput->nItem;
            }
            else if (ptOutput->nType == 253)
            {
                bCreate = 1;
                nId = PLRTRADE_RollRandomItemClassOfSameType(pGame, nLevel, ptOutput->nItem);
            }
            if (bCreate)
            {
                D2ItemDropStrc tDrop;
                memset(&tDrop, 0, sizeof(tDrop));
                tDrop.hUnit = hPlayer;
                tDrop.pGame = pGame;
                tDrop.wItemFormat = pGame->wVersion;
                tDrop.nId = nId;
                tDrop.nSpawnType = 4;
                tDrop.nX = 0;
                tDrop.nY = 0;
                tDrop.hRoom = nullptr;
                tDrop.wUnitInitFlags = 1;
                tDrop.nQuality = nQuality;
                tDrop.nItemIndex = nItemIndex;
                tDrop.nItemLvl = nLevel;
                for (int i = 0; i < 3; ++i)
                    tDrop.anPrefixes[i] = ptOutput->anPrefixes[i];
                for (int i = 0; i < 3; ++i)
                    tDrop.anSuffixes[i] = ptOutput->anSuffixes[i];
                if ((ptOutput->wFlags & 2) && ptOutput->nQuantity == 0)
                    tDrop.dwFlags |= 16;
                else
                    tDrop.dwFlags |= 8;
                if (ptOutput->wFlags & 4)
                    tDrop.dwFlags |= 4;
                else
                    tDrop.dwFlags |= 2;
                bool bHasOne = false;
                int nIndex = tDrop.nItemIndex - 1;
                if (tDrop.nQuality == 7 && nIndex >= 0)
                {
                    nUnique = nIndex;
                    D2UniqueItemsTxt* ptUnique = sub_000000014040F100(pGame->gameVersion, nIndex);
                    if (ptUnique && ptUnique->nCarryOne > 0)
                    {
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                        for (UNIT* hItem = INVENTORY_GetFirstItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)); hItem; hItem = ItemGetNextItem(hItem))
                        {
                            if (sub_0000000140A40920(hItem) < 0 || sub_0000000140A3F7E0(hItem) != 7)
                                continue;
                            D2UniqueItemsTxt* ptOther = sub_000000014040F100(pGame->gameVersion, sub_0000000140A40920(hItem));
                            if (ptOther && sub_0000000140A48500(ptUnique, ptOther))
                            {
                                SUNIT_AttachSound(hPlayer, 20, nullptr);
                                bHasOne = true;
                                break;
                            }
                        }
                    }
                }
                if (!bHasOne)
                    hNewItems[ii] = GAME_CreateItemEx(pGame, &tDrop, 0);
                if (nUnique >= 0)
                    pGame->anUniques[nUnique >> 5] &= g_adwInvertedBits[nUnique & 31];
            }
        }
        if (hNewItems[ii])
        {
            bSuccess = 1;
            if (abRemoveMods[ii])
            {
#line 1010 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                D2_ASSERT(UnitGetType(hNewItems[ii]) == UNIT_ITEM);
                sub_0000000140C09C10(pGame, hNewItems[ii]);
#line 1013 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                void* hInventory = UNITS_GetInventory(hNewItems[ii], __FILE__, __LINE__);
                if (hInventory)
                {
                    if (ptOutput->wFlags & 0x10)
                    {
                        sub_0000000140C9CED0(pGame, hNewItems[ii]);
                    }
                    else
                    {
                        while (UNIT* hGem = INVENTORY_GetFirstItem(hInventory))
                        {
                            UNIT* removed = sub_0000000140A6B520(hInventory, hGem);
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                            D2_ASSERT(removed);
                            if (false)
                                sub_00000001403A6290(&removed);
                            sub_0000000140A43DE0(hGem, 255);
                            sub_00000001409F6C50(hGem, 0);
                            sub_00000001409F6DB0(hGem, 0);
                            sub_0000000140A3F3F0(hGem, 0);
                            UNITS_ChangeAnimMode(hGem, 4);
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                            D2_ASSERT(nRemovedGemCount < blz::extent_v<decltype(hRemovedGems)>);
                            hRemovedGems[nRemovedGemCount] = hGem;
                            ++nRemovedGemCount;
                        }
                    }
                }
            }
            if (bAddParams)
            {
                for (int i = 0; i < 5; ++i)
                {
                    D2RecipeParam* ptParam = &ptOutput->atParams[i];
                    if (!ptParam->tId.IsValid())
                        continue;
                    if (ptParam->nChance > 0 && ptParam->nChance < 100 && sub_0000000140A3ED60(UNITS_GetSeed(hNewItems[ii]), 100) > ptParam->nChance)
                        continue;
                    D2PropertyStrc tProperty;
                    tProperty.tId = ptParam->tId;
                    tProperty.nParam = ptParam->nParam;
                    tProperty.nMin = ptParam->nMin;
                    tProperty.nMax = ptParam->nMax;
                    sub_0000000140B1C6B0(hNewItems[ii], &tProperty, pGame->gameVersion != (GameVersion)1 ? 1 : 0);
                }
            }
            if (ptOutput->wFlags & 0x200)
            {
                if (sub_0000000140A45060(hNewItems[ii]) && ptOutput->nQuantity > 0)
                {
                    int nMaxStack = ITEMSGetMaxStack(hNewItems[ii]);
                    int nStack = nMaxStack < ptOutput->nQuantity ? nMaxStack : ptOutput->nQuantity;
                    sub_00000001409127B0(hNewItems[ii], 70, nStack, 0);
                }
#line 1069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                if (ITEMSDataTestFlagsDebug(hNewItems[ii], 256, __LINE__, __FILE__))
                {
                    D2GAME_RepairBrokenItem(pGame, hPlayer, hNewItems[ii]);
                }
                else
                {
                    int nMaxDurability = StatsGetCurrentStat(hNewItems[ii], 73, 0);
                    int nDurability = STATLIST_GetUnitBaseStat(hNewItems[ii], 72, 0);
                    if (nDurability < nMaxDurability)
                        sub_00000001409127B0(hNewItems[ii], 72, nMaxDurability, 0);
                }
            }
            if (ptOutput->wFlags & 0x400)
                D2GAME_RechargeItem(pGame, hPlayer, hNewItems[ii]);
            if ((ptOutput->wFlags & 0x200) && (ptOutput->wFlags & 0x400))
                sub_0000000140C7C240(UnitGetClient(hPlayer), 24);
            if ((ptOutput->wFlags & 2) && ptOutput->nQuantity)
            {
                if (!StatsGetCurrentStat(hNewItems[ii], 194, 0) && !(sub_0000000140A40370(hNewItems[ii]) & 0x800))
                {
                    int nSockets = sub_0000000140A47870(hNewItems[ii]);
                    nSockets = D2_MIN(nSockets, ptOutput->nQuantity);
                    if (nSockets > 0)
                    {
                        ItemSetFlags(hNewItems[ii], 0x800, 1);
                        sub_0000000140A479B0(hNewItems[ii], nSockets);
                    }
                }
            }
            else if (ptOutput->nQuantity && sub_0000000140A45060(hNewItems[ii]))
            {
                int nMaxStack = ITEMSGetMaxStack(hNewItems[ii]);
                int nStack = nMaxStack < ptOutput->nQuantity ? nMaxStack : ptOutput->nQuantity;
                sub_00000001409127B0(hNewItems[ii], 70, nStack, 0);
            }
        }
    }
    if (bSuccess)
    {
        SUNIT_AttachSound(hPlayer, 4, hPlayer);
        for (unsigned long long i = 0; i < nItems + nRecreate; ++i)
        {
            UNIT* hItem = SUNIT_GetServerUnit(pGame, 4, anItems[i]);
            sub_0000000140DD98E0(pGame, hPlayer, hItem, 32, 4, atItems[i].nPage, atItems[i].n04, atItems[i].n0C, atItems[i].tCell);
            if (i < nItems)
                ITEMS_RemoveFromAllPlayers(pGame, hItem);
        }
        for (int ii = 0; ii < 3; ++ii)
        {
            if (!hNewItems[ii])
                continue;
            D2GuardA tGuard(D2UndoA(pGame, hNewItems, ii));
            D2ItemPlaceStrc atTo[1];
#line 1139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            int anItem[1] = { UnitGetIdEx(hNewItems[ii], __FILE__, __LINE__) };
            int nX;
            int nY;
#line 1140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            if (INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hNewItems[ii], sub_00000001409F8DC0(hPlayer, 3, pGame->gameVersion != (GameVersion)1 ? 1 : 0), &nX, &nY, 3))
            {
                atTo[0] = sub_0000000140A6A120(3, { (unsigned short)nX, (unsigned short)nY });
            }
            else
            {
                continue;
            }
            if (!ITEMMODE_EquipCursorItem(hPlayer, atTo, anItem, 1, false))
                continue;
            tGuard.Dismiss();
            ItemSetFlags(hNewItems[ii], 16, 1);
            sub_0000000140DD98E0(pGame, hPlayer, hNewItems[ii], 0, 2, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
#line 1153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            D2ItemsTxt* ptItem = DataTables_GetItemsTxt(pGame->gameVersion, UnitGetClassEx(hNewItems[ii], __FILE__, __LINE__));
            if (ptItem->n13A)
            {
                if (ptItem->n80 == ' tsh')
                    sub_0000000140E9F7C0(pGame, hPlayer);
                else if (ptItem->n80 == ' 2fq')
                    sub_0000000140F2FEE0(pGame, hPlayer);
            }
            if (ITEMSIsA(hNewItems[ii], 96))
                sub_0000000140C7C240(UnitGetClient(hPlayer), 22);
            else if (ITEMSIsA(hNewItems[ii], 12))
                sub_0000000140C7C370(UnitGetClient(hPlayer), hPlayer, hNewItems[ii], 0);
            else if (ITEMSIsA(hNewItems[ii], 75))
                sub_0000000140C7C240(UnitGetClient(hPlayer), 42);
        }
        for (int ii = 0; ii < nRemovedGemCount; ++ii)
        {
            if (!hRemovedGems[ii])
                continue;
            D2GuardB tGuard(D2UndoB(pGame, hRemovedGems, ii));
            D2ItemPlaceStrc atTo[1];
#line 1189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            int anItem[1] = { UnitGetIdEx(hRemovedGems[ii], __FILE__, __LINE__) };
            int nX;
            int nY;
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            if (INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hRemovedGems[ii], sub_00000001409F8DC0(hPlayer, 3, pGame->gameVersion != (GameVersion)1 ? 1 : 0), &nX, &nY, 3))
            {
                atTo[0] = sub_0000000140A6A120(3, { (unsigned short)nX, (unsigned short)nY });
            }
            else
            {
                continue;
            }
            if (!ITEMMODE_EquipCursorItem(hPlayer, atTo, anItem, 1, false))
                continue;
            tGuard.Dismiss();
            sub_0000000140DD98E0(pGame, hPlayer, hRemovedGems[ii], 0, 2, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
        }
        return hNewItems[0];
    }
#line 1205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(!nRecreate);
    bool success = ITEMMODE_EquipCursorItem(hPlayer, atItems, anItems, nItems, false);
    if (false)
        sub_0000000140BBFFF0(&success);
#line 1208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(success);
    return nullptr;
}
