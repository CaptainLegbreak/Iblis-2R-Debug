// Starting point from Iblis-Resurrected, ReleaseAssert 0x140444200 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C0ED60  Source/D2Game/Items/Items.cpp
// Adapted from Iblis-Codex ITEMS_RollItemQuality (1.14d, Source/D2Game/ITEMS/Items.cpp) and D2MOO (MIT): a forced
// quality wins for current-format items; otherwise each quality in gnQualityOrder (unique, rare, set, magic,
// superior, normal) is rolled against itemratio.txt's chance minus the item's level over its divisor, and the
// first quality whose roll comes up zero is the item's. Failing all of them gives low quality or normal.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SeedStrc
{
    unsigned int nLowSeed;                           // +0x00
    unsigned int nHighSeed;                          // +0x04
};

struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;                       // +0x104
};

struct D2ItemDropStrc
{
    char _unk0x00[0x18];
    int nItemLvl;                                    // +0x18
    char _unk0x1C[0x24];
    int nQuality;                                    // +0x40
    char _unk0x44[0x7C];
    unsigned int dwFlags2;                           // +0xC0
};

struct D2ItemRatioTxt
{
    int dwUnique;                                    // +0x00
    int dwUniqueDivisor;                             // +0x04
    int dwUniqueMin;                                 // +0x08
    int dwRare;                                      // +0x0C
    int dwRareDivisor;                               // +0x10
    int dwRareMin;                                   // +0x14
    int dwSet;                                       // +0x18
    int dwSetDivisor;                                // +0x1C
    int dwSetMin;                                    // +0x20
    int dwMagic;                                     // +0x24
    int dwMagicDivisor;                              // +0x28
    int dwMagicMin;                                  // +0x2C
    int dwHiQuality;                                 // +0x30
    int dwHiQualityDivisor;                          // +0x34
    int dwNormal;                                    // +0x38
    int dwNormalDivisor;                             // +0x3C
};

struct D2ItemsTxt
{
    char _unk0x000[0x10D];
    unsigned char nLevel;                            // +0x10D
    char _unk0x10E[0x2C];
    unsigned char nQuest;                            // +0x13A
};

extern const int gnQualityOrder[6];

unsigned short ITEMS_GetItemFormat(D2UnitStrc* pItem);   // 0x0000000140A4A770
D2GameStrc* SUNIT_GetGameFromUnit(D2UnitStrc* pUnit);   // 0x0000000140C9CF50
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
const D2ItemRatioTxt* DATATBLS_GetItemRatioTxtRecord(unsigned char nDataSet, int nItemId, unsigned char nDifficulty, unsigned short nVersion);
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataFlag, int nItemId);   // 0x000000014095E020
int ITEMS_CheckItemTypeId(D2UnitStrc* pUnit, int nTargetType);   // 0x0000000140A411A0
D2SeedStrc* ITEMS_GetItemSeed(D2UnitStrc* pItem);   // 0x0000000140A3F4C0

inline unsigned int SEED_RollRandomNumber(D2SeedStrc* pSeed)
{
    unsigned long long lSeed = pSeed->nHighSeed + 0x6AC690C5ull * pSeed->nLowSeed;
    pSeed->nHighSeed = (unsigned int)(lSeed >> 32);
    pSeed->nLowSeed = (unsigned int)lSeed;
    return (unsigned int)lSeed;
}

inline unsigned int SEED_RollLimitedRandomNumber(D2SeedStrc* pSeed, int nMax)
{
    if (nMax > 0)
    {
        if ((nMax - 1) & nMax)
        {
            return SEED_RollRandomNumber(pSeed) % nMax;
        }
        else
        {
            return SEED_RollRandomNumber(pSeed) & (nMax - 1);
        }
    }

    return 0;
}

// 0x0000000140C0ED60
int ITEMS_RollItemQuality(D2UnitStrc* pItem, D2ItemDropStrc* pDrop)
{
    if (ITEMS_GetItemFormat(pItem) >= 1 && pDrop->nQuality)
    {
        return pDrop->nQuality;
    }

    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(pItem);
#line 1210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptGame);
    const unsigned char nDataSet = UNITS_GetDataSet(pItem);
    const unsigned short nVersion = ITEMS_GetItemFormat(pItem) >= 1 ? 100 : 0;
    const unsigned char nDifficulty = ptGame->nDifficulty;
    const int nClassId = UNITS_GetUnitClassId(pItem, __FILE__, __LINE__);
    const D2ItemRatioTxt* ptRatio = DATATBLS_GetItemRatioTxtRecord(nDataSet, nClassId, nDifficulty, nVersion);
#line 1215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptRatio);
    const D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nDataSet, UNITS_GetUnitClassId(pItem, __FILE__, __LINE__));
#line 1218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats->nQuest)
    {
        return 2;
    }

    int nItemLevel = pDrop->nItemLvl;
    int nChance = 0;
    if (ITEMS_GetItemFormat(pItem) >= 1)
    {
        if (ITEMS_CheckItemTypeId(pItem, 52))
        {
            nItemLevel = 1;
        }
        else
        {
            nItemLevel -= ptItemStats->nLevel;
            if (nItemLevel < 1)
            {
                nItemLevel = 1;
            }
        }
    }

    int nQuality = 1;
    if (ITEMS_GetItemFormat(pItem) >= 1)
    {
        for (unsigned int i = 0; i < 6; ++i)
        {
            switch (gnQualityOrder[i])
            {
            case 7: nChance = ptRatio->dwUnique - nItemLevel / ptRatio->dwUniqueDivisor; nQuality = 7; break;
            case 6: nChance = ptRatio->dwRare - nItemLevel / ptRatio->dwRareDivisor; nQuality = 6; break;
            case 5: nChance = ptRatio->dwSet - nItemLevel / ptRatio->dwSetDivisor; nQuality = 5; break;
            case 4: nChance = ptRatio->dwMagic - nItemLevel / ptRatio->dwMagicDivisor; nQuality = 4; break;
            case 3: nChance = ptRatio->dwHiQuality - nItemLevel / ptRatio->dwHiQualityDivisor; nQuality = 3; break;
            case 2: nChance = ptRatio->dwNormal - nItemLevel / ptRatio->dwNormalDivisor; nQuality = 2; break;
            }

            if (nChance <= 0 || !SEED_RollLimitedRandomNumber(ITEMS_GetItemSeed(pItem), nChance))
            {
                return nQuality;
            }
        }
    }
    else
    {
        for (unsigned int i = 0; i < 6; ++i)
        {
            switch (gnQualityOrder[i])
            {
            case 7: nChance = ptRatio->dwUnique - nItemLevel; nQuality = 7; break;
            case 6: nChance = ptRatio->dwRare - nItemLevel; nQuality = 6; break;
            case 5: nChance = ptRatio->dwSet - nItemLevel; nQuality = 5; break;
            case 4: nChance = ptRatio->dwMagic - nItemLevel / ptRatio->dwMagicDivisor; nQuality = 4; break;
            case 3: nChance = ptRatio->dwHiQuality - nItemLevel / ptRatio->dwHiQualityDivisor; nQuality = 3; break;
            case 2: nChance = ptRatio->dwNormal - nItemLevel / ptRatio->dwNormalDivisor; nQuality = 2; break;
            }

            if (nChance <= 0)
            {
                nChance = 1;
            }

            if (!SEED_RollLimitedRandomNumber(ITEMS_GetItemSeed(pItem), nChance))
            {
                return nQuality;
            }
        }
    }

    return (((unsigned char)pDrop->dwFlags2 & 0x40) | 0x20) >> 5;
}
