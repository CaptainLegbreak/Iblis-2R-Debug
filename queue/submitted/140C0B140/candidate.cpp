// Rolls what a treasure class drops: goes down through the classes inside it, and makes an item for every pick that finds one.
#include "D2Assert.h"

struct D2SeedStrc;
struct Original;
struct UNIT;
// iblis: std:c++17
#define MAX_TREASURECLASS_STACK 64
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ItemsTxt
{
    char _unk0x000[0xFE];
    unsigned short nVersion;                // 0x0FE
};
struct D2MagicFindStrc
{
    unsigned short anChances[6];            // 0x00

    D2MagicFindStrc& operator=(const D2MagicFindStrc& tOther);   // 0x0000000140C149F0
};
struct D2TreasureClassItemStrc
{
    int nClassicProb;                       // 0x00
    int nProb;                              // 0x04
    unsigned short nItemId;                 // 0x08
    unsigned short nParam;                  // 0x0A
    unsigned char nFlags;                   // 0x0C
    unsigned short anChances[6];            // 0x0E
};
struct D2TreasureClassItemsStrc
{
    unsigned long long GetCount() const;   // 0x0000000140AD1F50
    D2TreasureClassItemStrc* First() const;   // 0x0000000140C16B60
    bool IsEmpty() const;   // 0x0000000140C16C30
    D2TreasureClassItemStrc* End() const;   // 0x0000000140C16C90
};
struct D2TreasureClassStrc
{
    char _unk0x000[0x10];
    int nClassicProb;                       // 0x010
    int nProb;                              // 0x014
    int nPicks;                             // 0x018
    int nNoDrop;                            // 0x01C
    char _unk0x020[0x4];
    unsigned char nFlags;                   // 0x024
    char _unk0x025[0x1];
    D2MagicFindStrc tMagicFind;             // 0x026
    char _unk0x032[0x6];
    D2TreasureClassItemsStrc tItems;        // 0x038
};
struct D2TreasureClassStackStrc
{
    D2TreasureClassStrc* ptTC;              // 0x00
    int nPicks;                             // 0x08
    D2MagicFindStrc tMagicFind;             // 0x0C
    int nDepth;                             // 0x18

    D2TreasureClassStackStrc();   // 0x0000000140C15150
};
struct D2AllowedItemStrc
{
    D2TreasureClassItemStrc* ptItem;        // 0x00
    int nProb;                              // 0x08
};
struct D2AllowedItemsStrc
{
    unsigned long long an00[24];            // 0x00

    D2AllowedItemsStrc();   // 0x0000000140C14FB0
    ~D2AllowedItemsStrc();   // 0x0000000140C15170
    void Add(D2TreasureClassItemStrc*&& ptItem, int&& nProb);   // 0x0000000140C14B00
    D2AllowedItemStrc* First();   // 0x0000000140C16B40
    void Clear();   // 0x0000000140C16B80
    D2AllowedItemStrc* End();   // 0x0000000140C16C70
    void Reserve(unsigned long long nCount);   // 0x0000000140C16CD0
    unsigned long long GetCount() const;   // 0x0000000140C16D90
};
struct D2AllowedBelowStrc
{
};
struct D2ItemBelowStrc
{
    int bExpansion;                         // 0x00

    D2ItemBelowStrc(int& bIsExpansion);   // 0x0000000140C14F30
};
D2TreasureClassItemStrc* sub_0000000140C14D00(D2TreasureClassItemStrc* ptItem, int nSteps);   // 0x0000000140C14D00
D2AllowedItemStrc* sub_0000000140C14D90(D2AllowedItemStrc* ptFirst, D2AllowedItemStrc* ptEnd, const int& nRoll, D2AllowedBelowStrc tBelow);   // 0x0000000140C14D90
// iblis: differs the records it takes are written out in this unit
D2TreasureClassItemStrc* sub_0000000140C14E60(D2TreasureClassItemStrc* ptFirst, D2TreasureClassItemStrc* ptEnd, const int& nRoll, D2ItemBelowStrc tBelow);   // 0x0000000140C14E60
// iblis: differs the records it takes are written out in this unit

void sub_0000000141969E50(const char*, ...);   // 0x0000000141969E50
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
bool sub_0000000140C11280(D2GameStrc*, D2TreasureClassStrc*, UNIT*, bool);   // 0x0000000140C11280
// iblis: differs the records it takes are written out in this unit
int sub_000000014041DF40(int);   // 0x000000014041DF40
bool sub_0000000140C113E0(D2GameStrc*, const D2TreasureClassItemStrc*, UNIT*, bool);   // 0x0000000140C113E0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140BC68E0(int*, int*);   // 0x0000000140BC68E0
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140D86F40(D2GameStrc*, UNIT*);   // 0x0000000140D86F40
int sub_0000000140BE24C0(D2GameStrc*);   // 0x0000000140BE24C0
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140A3ED60(D2SeedStrc*, int);   // 0x0000000140A3ED60
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140BC5B00(D2GameStrc*, UNIT*, D2TreasureClassStrc*, int, int);   // 0x0000000140BC5B00
// iblis: differs the records it takes are written out in this unit
D2TreasureClassStrc* sub_0000000140A8EAC0(unsigned char, unsigned short, int);   // 0x0000000140A8EAC0
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int ITEMS_RollDropQuality(D2GameStrc*, UNIT*, UNIT*, int, int, D2MagicFindStrc*);   // 0x0000000140C10B30
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140A3ED90(D2SeedStrc*, int);   // 0x0000000140A3ED90
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A42250(unsigned char, int);   // 0x0000000140A42250
int ITEMS_GetItemTypeFromItemId(unsigned char, int);   // 0x0000000140A425A0
unsigned short DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C11190(UNIT*, UNIT*, int*, int);   // 0x0000000140C11190
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C107F0(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140C107F0
// iblis: differs the records it takes are written out in this unit
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void StatsSetCurrentStat(UNIT*, int, int);   // 0x0000000140BC3370
void ITEMS_ApplyGoldFind(UNIT*, UNIT*);   // 0x0000000140C111B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C0B140
void D2GAME_DropTC(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hKiller, D2TreasureClassStrc* ptTC, int nForcedQuality, int nItemLevel, int bCanSkipNoDrop, UNIT** ptItems, int* pnItems, int nMaxItems)
{
    D2TreasureClassStackStrc aStack[MAX_TREASURECLASS_STACK];
    int bExpansion = ptGame->gameVersion != GameVersion::Original;
    int nRetries = 0;
    D2AllowedItemsStrc tAllowed;
#line 4250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptTC);

    sub_0000000141969E50("Spawn From: %d\n", UnitGetClassEx(hUnit, __FILE__, __LINE__));
    int nItems;
    if (!pnItems)
        pnItems = &nItems;
    *pnItems = 0;
    if (!ptItems && nMaxItems <= 0)
        nMaxItems = 6;
#line 4260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(!ptItems || nMaxItems);
    if ((ptTC->nFlags & 0x40) && !sub_0000000140C11280(ptGame, ptTC, hUnit, bExpansion ? true : false))
        return;
    aStack[0].ptTC = ptTC;
    aStack[0].nPicks = sub_000000014041DF40(ptTC->nPicks);
    aStack[0].nPicks = aStack[0].nPicks > 1 ? aStack[0].nPicks : 1;
    aStack[0].tMagicFind = ptTC->tMagicFind;
    int nTCStackTop = 1;
    while (nTCStackTop)
    {
        --nTCStackTop;
        ptTC = aStack[nTCStackTop].ptTC;
        if (!ptTC)
            continue;
        int nTotalProb = bExpansion ? ptTC->nProb : ptTC->nClassicProb;
        if (!nTotalProb)
            continue;
        while (aStack[nTCStackTop].nPicks)
        {
            ptTC = aStack[nTCStackTop].ptTC;
            nTotalProb = bExpansion ? ptTC->nProb : ptTC->nClassicProb;
            if (!nTotalProb)
                break;
            bool bLimited = (ptTC->nFlags & 0x80) ? true : false;
            if (bLimited)
            {
                tAllowed.Clear();
                tAllowed.Reserve(ptTC->tItems.GetCount());
                int nRemoved = 0;
                for (D2TreasureClassItemStrc* ptEntry = ptTC->tItems.First(); ptEntry != ptTC->tItems.End(); ++ptEntry)
                {
                    D2TreasureClassItemStrc* ptNext = sub_0000000140C14D00(ptEntry, 1);
                    D2TreasureClassItemStrc& tEntry = *ptEntry;
                    int nProb = bExpansion ? tEntry.nProb : tEntry.nClassicProb;
                    int nNextProb = ptNext == ptTC->tItems.End() ? nTotalProb : (bExpansion ? ptNext->nProb : ptNext->nClassicProb);
                    int nRange = nNextProb - nProb;
                    bool bAllowed = sub_0000000140C113E0(ptGame, &tEntry, hUnit, bExpansion ? true : false);
                    if (!bAllowed)
                        nRemoved += nRange;
                    else
                        tAllowed.Add(&tEntry, nProb - nRemoved);
                }
                nTotalProb -= nRemoved;
                if (!nTotalProb || !tAllowed.GetCount())
                    break;
            }
            int nRoll;
            if (ptTC->nPicks >= 0)
            {
                int nRollRange = nTotalProb;
                int nNoDrop = ptTC->nNoDrop;
                if (nNoDrop)
                {
                    int nPlayers = 1;
                    int nAllPlayers = 1;
                    if (!sub_0000000140BC68E0(&nAllPlayers, &nPlayers))
                    {
                        UNIT* hOwner = hKiller;
                        if (hOwner && UnitGetType(hOwner) != 0)
                            hOwner = AIGENERAL_GetMinionOwner(hKiller);
                        if (hOwner && UnitGetType(hOwner) == 0)
                            nPlayers = sub_0000000140D86F40(ptGame, hOwner);
                        nPlayers = (nPlayers > 1 ? nPlayers : 1) < 8 ? (nPlayers > 1 ? nPlayers : 1) : 8;
                        nAllPlayers = sub_0000000140BE24C0(ptGame);
                    }
                    nPlayers += (nAllPlayers - nPlayers) / 2;
                    if (hUnit && UnitGetType(hUnit) == 1)
                    {
                        int nLimit = StatsGetCurrentStat(hUnit, 100, 0);
                        nLimit = nLimit < 1 ? 1 : nLimit;
                        nPlayers = nPlayers < nLimit ? nPlayers : nLimit;
                    }
                    if (nPlayers > 1)
                    {
                        double fNoDrop = (double)nNoDrop / (double)(nTotalProb + nNoDrop);
                        double fPower = fNoDrop;
                        for (int i = 1; i < nPlayers; ++i)
                            fPower *= fNoDrop;
                        fNoDrop = 1.0 - fPower;
                        if (fNoDrop != 0.0)
                            nNoDrop = (int)((double)nTotalProb * (1.0 - fNoDrop) / fNoDrop);
                        else
                            nNoDrop = 0;
                    }
                }
                bool bSkipNoDrop = bCanSkipNoDrop && !(ptTC->nFlags & 0x20);
                if (!bSkipNoDrop)
                    nRollRange += nNoDrop;
                nRoll = sub_0000000140A3ED60(UNITS_GetSeed(hUnit), nRollRange);
                if (!bSkipNoDrop)
                {
                    if (nRoll < nNoDrop)
                    {
                        aStack[nTCStackTop].nPicks = aStack[nTCStackTop].nPicks - 1;
                        continue;
                    }
                    nRoll -= nNoDrop;
                }
            }
            else
            {
                nRoll = sub_000000014041DF40(ptTC->nPicks) - aStack[nTCStackTop].nPicks;
                if (nRoll >= nTotalProb)
                    break;
            }
            aStack[nTCStackTop].nPicks = aStack[nTCStackTop].nPicks - 1;
            if (ptTC->tItems.IsEmpty())
                continue;
            sub_0000000140BC5B00(ptGame, hUnit, ptTC, aStack[nTCStackTop].nPicks, aStack[nTCStackTop].nDepth);
            D2TreasureClassItemStrc* ptItem = nullptr;
            if (bLimited)
            {
                D2AllowedItemStrc* ptAllowed = sub_0000000140C14D90(tAllowed.First(), tAllowed.End(), nRoll, D2AllowedBelowStrc{});
                if (ptAllowed != tAllowed.First())
                    --ptAllowed;
                ptItem = ptAllowed->ptItem;
            }
            else
            {
                ptItem = sub_0000000140C14E60(ptTC->tItems.First(), ptTC->tItems.End(), nRoll, D2ItemBelowStrc(bExpansion));
                if (ptItem != ptTC->tItems.First())
                    --ptItem;
                if (!bExpansion)
                {
                    while (ptItem != ptTC->tItems.First() && (ptItem->nFlags & 0x10))
                        --ptItem;
                }
            }
            if (ptItem->nFlags & 4)
            {
                D2TreasureClassStrc* ptSubTC = sub_0000000140A8EAC0((unsigned char)ptGame->gameVersion, ptItem->nItemId, 0);
                int nParent = nTCStackTop;
                if (aStack[nTCStackTop].nPicks > 0)
                    ++nTCStackTop;
#line 4475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
                D2_ASSERT(nTCStackTop < MAX_TREASURECLASS_STACK);
                aStack[nTCStackTop].ptTC = ptSubTC;
                aStack[nTCStackTop].nPicks = sub_000000014041DF40(ptSubTC->nPicks);
                aStack[nTCStackTop].nPicks = aStack[nTCStackTop].nPicks > 1 ? aStack[nTCStackTop].nPicks : 1;
                aStack[nTCStackTop].nDepth = aStack[nParent].nDepth + 1;
                for (int i = 0; i < 6; ++i)
                {
                    if (!aStack[nParent].tMagicFind.anChances[i])
                        aStack[nTCStackTop].tMagicFind.anChances[i] = ptSubTC->tMagicFind.anChances[i];
                    else if (ptSubTC->tMagicFind.anChances[i] > aStack[nParent].tMagicFind.anChances[i])
                        aStack[nTCStackTop].tMagicFind.anChances[i] = ptSubTC->tMagicFind.anChances[i];
                    else
                        aStack[nTCStackTop].tMagicFind.anChances[i] = aStack[nParent].tMagicFind.anChances[i];
                }
                continue;
            }
            unsigned short nItemId = ptItem->nItemId;
            if (nItemId == 0xFFFF)
                continue;
            if (!bExpansion)
            {
                D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt((unsigned char)ptGame->gameVersion, nItemId);
                if (!ptItemsTxt)
                    continue;
                if (ptItemsTxt->nVersion >= 100)
                    continue;
                for (int i = 0; i < 6; ++i)
                {
                    if (ptItem->anChances[i] > aStack[nTCStackTop].tMagicFind.anChances[i])
                        aStack[nTCStackTop].tMagicFind.anChances[i] = ptItem->anChances[i];
                }
            }
            int nQuality;
            int nFileIndex = 0;
            if (ptItem->nFlags & 1)
            {
                nQuality = 7;
                nFileIndex = ptItem->nParam + 1;
            }
            else if (ptItem->nFlags & 2)
            {
                nQuality = 5;
                nFileIndex = ptItem->nParam + 1;
            }
            else if (nForcedQuality)
            {
                nQuality = nForcedQuality;
            }
            else
            {
                nQuality = ITEMS_RollDropQuality(ptGame, hUnit, hKiller, nItemLevel, nItemId, &aStack[nTCStackTop].tMagicFind);
            }
            int nDropFlags = 0;
            if (aStack[nTCStackTop].tMagicFind.anChances[4] > 0 && sub_0000000140A3ED90(UNITS_GetSeed(hUnit), 1024) < aStack[nTCStackTop].tMagicFind.anChances[4])
                nDropFlags |= 4;
            if (aStack[nTCStackTop].tMagicFind.anChances[5] > 0 && sub_0000000140A3ED90(UNITS_GetSeed(hUnit), 1024) < aStack[nTCStackTop].tMagicFind.anChances[5])
                nDropFlags |= 0x10;
            if (ptGame->gameVersion == GameVersion::Original && sub_0000000140A42250((unsigned char)ptGame->gameVersion, ITEMS_GetItemTypeFromItemId((unsigned char)ptGame->gameVersion, nItemId)))
            {
                if (nRetries++ < 10)
                {
                    aStack[nTCStackTop].nPicks = aStack[nTCStackTop].nPicks + 1;
                    continue;
                }
                else
                {
                    nItemId = DATATBLS_GetItemIdFromItemCode((unsigned char)ptGame->gameVersion, ' dsl');
                }
            }
            sub_0000000140C11190(hUnit, hKiller, &nQuality, nItemId);
            UNIT* hItem = sub_0000000140C107F0(ptGame, hUnit, nItemId, nQuality, nFileIndex, nDropFlags);
            if (!hItem)
                continue;
            if (ITEMSIsA(hItem, 4) && ptItem->nParam)
                StatsSetCurrentStat(hItem, 14, (ptItem->nParam * StatsGetCurrentStat(hItem, 14, 0)) >> 8);
            if (ptItems)
                ptItems[*pnItems] = hItem;
            *pnItems = *pnItems + 1;
            if (*pnItems >= nMaxItems)
                return;
            ITEMS_ApplyGoldFind(hItem, hKiller);
        }
    }
}
