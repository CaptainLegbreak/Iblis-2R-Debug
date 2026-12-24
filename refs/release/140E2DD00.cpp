// Starting point from Iblis-2R, Release 0x140413C30 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include <cstring>

struct D2UnitStrc;
struct D2GameStrc
{
    char p000[0x101];
    unsigned char nGameType;                // 0x101
    char p102[2];
    unsigned char nSlot;              // 0x104
    char p105;
    unsigned char nItemsTxtVersion;         // 0x106
    char p107;
    int dwGameType;                         // 0x108
};
struct D2DynamicPathStrc
{
    char p000[0x70];
    D2UnitStrc* pTargetUnit;                // 0x070
};
struct D2StaticPathStrc
{
    char p000[0x10];
    int nX;                                 // 0x010
    int nY;                                 // 0x014
};
struct D2SkillUse
{
    int nSkillId;
    int nSkillLevel;

    D2SkillUse(int nId, int nLevel) : nSkillId(nId), nSkillLevel(nLevel) {}
};
struct D2StatListStrc;
struct D2SkillListStrc;
struct D2SeedStrc
{
    unsigned int nLowSeed;                  // 0x00
    unsigned int nHighSeed;                 // 0x04
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    char p008[0x20];
    D2SeedStrc tSeed;                       // 0x028
    char p030[0x08];
    union { D2DynamicPathStrc* pDynamicPath; D2StaticPathStrc* pStaticPath; }; // 0x038
    char p040[0x48];
    D2StatListStrc* stats;                 // 0x088
    char p090[0x70];
    D2SkillListStrc* pSkills;               // 0x100
    char p108[0x1C];
    unsigned int dwFlagEx;                  // 0x124
    unsigned int secondaryFlags;            // 0x128
    int dwOwnerGUID;                        // 0x12C
    int nNode;                              // 0x130
    char p134[0x89];
    unsigned char tableIndex;               // 0x1BD
};
struct Record_1401B7560
{
    char p000[0x112];
    unsigned char nPetType;                 // 0x112
    char p113;
    int nPetMax;                           // 0x114
};
struct D2DataTablesStrc
{
    char p000[0x12E0];
    int nPetTypeTxtRecordCount;             // 0x1300
};
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pTables;              // 0x00
    void* pUnused;                          // 0x08
};
extern D2DataTablesSlotStrc g_aDataTables[];
struct D2MonStatsInitStrc
{
    int nMinHP;                             // 0x00
    int nMaxHP;                             // 0x04
    char p008[0x30];
};

Record_1401B7560* sub_000000014038E5C0(unsigned char nVersion, int nSkill);  // 0x000000014038E5C0
void sub_0000000140C9B350(D2GameStrc* pGame, D2UnitStrc* pUnit);       // 0x0000000140C9B350
int sub_000000014040EF50(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget);
void sub_000000014040E500(D2GameStrc* pGame, D2UnitStrc* pUnit);
void SKILLS_RelocateRevivedTarget(D2GameStrc* pGame, unsigned long long tCoords, D2UnitStrc* pTarget, int nSkillId);   // 0x0000000140E32390
void sub_0000000140269640(unsigned char nVersion, int nClassId, int bExpansion, int nDifficulty,
                          int nLevel, int nOne, D2MonStatsInitStrc* pInit, int nZero);
struct Record_1400DD5D0;
Record_1400DD5D0* sub_00000001400DD5D0(unsigned char nVersion, int nStat);
int sub_000000014020BB70(D2StatListStrc* stats, int nLayerStat, Record_1400DD5D0* pRecord);
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStat, int nValue, unsigned short nLayer);
int sub_00000001400F5E80(int nValue, int nMultiplier, int nDivisor);
void sub_0000000140E2A610(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget,
                          int nSkill, int nLevel, int nOwnerGUID, int nZero); // 0x0000000140E2A610
void SKILLS_InitializeRevivedMonster(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nSkill, int nLevel);
int sub_0000000140AE7590(unsigned char nVersion, D2UnitStrc* pUnit, int nCalc, int nSkill, int nLevel); // 0x0000000140AE7590
struct AttachExtra
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
void sub_0000000140318680(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget,
                          int nPetType, int nPetMax, AttachExtra* pExtra);
void sub_00000001409F5FB0(D2GameStrc* pGame, D2UnitStrc* pTarget, void* pUnused, int nState); // 0x00000001409F5FB0
void sub_0000000140224BB0(D2UnitStrc* pTarget);

__forceinline D2DataTablesStrc* GetTables(unsigned char nVersion)
{
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    return g_aDataTables[nVersion].pTables;
}

inline D2UnitStrc* SUNIT_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    sub_0000000140C9B350(pGame, pUnit);
    D2_ASSERT(pUnit);
    D2_ASSERT(pUnit->dwUnitType != 5);
    D2DynamicPathStrc* pPath = pUnit->pDynamicPath;
    if (!pPath)
        return nullptr;
    D2UnitStrc* pTarget = pPath->pTargetUnit;
    return pTarget != pUnit ? pTarget : nullptr;
}

__forceinline int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStat)
{
    D2StatListStrc* pStatList = pUnit->stats;
    if (!pStatList)
        return 0;
    Record_1400DD5D0* pRecord = sub_00000001400DD5D0(pUnit->tableIndex, nStat);
    if (!pRecord)
        return 0;
    return sub_000000014020BB70(pStatList, nStat << 16, pRecord);
}

inline unsigned long long SEED_RollRandomNumber(D2SeedStrc* pSeed)
{
    const unsigned long long nSeed = pSeed->nHighSeed + 0x6AC690C5ull * pSeed->nLowSeed;
    pSeed->nHighSeed = static_cast<unsigned int>(nSeed >> 32);
    pSeed->nLowSeed = static_cast<unsigned int>(nSeed);
    return nSeed;
}

inline int ITEMS_RollLimitedRandomNumber(D2SeedStrc* pSeed, int nMax)
{
    if (nMax <= 0)
        return 0;
    if ((nMax - 1) & nMax)
        return static_cast<unsigned int>(SEED_RollRandomNumber(pSeed)) % static_cast<unsigned int>(nMax);
    return static_cast<unsigned int>(SEED_RollRandomNumber(pSeed)) & (nMax - 1);
}

inline int IsExpansion(D2GameStrc* pGame)
{
    if (pGame->nGameType || pGame->dwGameType)
        return 1;
    return 0;
}

// Revives a dead monster as the caster's pet (Iblis-Codex SKILLS_SrvDo058_Revive).
// 0x0000000140E2DD00
int SKILLS_SrvDo058_Revive(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    Record_1401B7560* pSkillsTxtRecord = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    const D2SkillUse tUse(nSkillId, nSkillLevel);
    if (!nSkillId)
        return 0;

    unsigned char nPetType = pSkillsTxtRecord->nPetType;
    if (nPetType < 0 || nPetType >= GetTables(pGame->nItemsTxtVersion)->nPetTypeTxtRecordCount)
        nPetType = 0;

    D2UnitStrc* pTarget = SUNIT_GetTargetUnit(pGame, pUnit);
    if (!pTarget)
        return 0;
    if (!sub_000000014040EF50(pGame, nullptr, pTarget))
        return 0;

    sub_000000014040E500(pGame, pUnit);
    // the coordinates and the last argument are never read and the link removed them, so their values here are not known
    SKILLS_RelocateRevivedTarget(pGame, 0, pTarget, 0);

    const int bExpansion = IsExpansion(pGame);
    D2MonStatsInitStrc tMonStatsInit;
    memset(&tMonStatsInit, 0, sizeof(tMonStatsInit));
    sub_0000000140269640(pGame->nItemsTxtVersion, pTarget->dwClassId, bExpansion, pGame->nSlot,
                         STATLIST_UnitGetStatValue(pTarget, 12), 1, &tMonStatsInit, 0);

    const unsigned int nRoll = ITEMS_RollLimitedRandomNumber(&pTarget->tSeed, tMonStatsInit.nMaxHP - tMonStatsInit.nMinHP + 1);
    const int nNewHp = (nRoll << 8) + (tMonStatsInit.nMinHP << 8);
    STATLIST_SetUnitStat(pTarget, 7, nNewHp, 0);
    STATLIST_SetUnitStat(pTarget, 6, nNewHp, 0);

    const int nUnitLevel = STATLIST_UnitGetStatValue(pUnit, 12);
    const int nTargetLevel = STATLIST_UnitGetStatValue(pTarget, 12);
    if (nTargetLevel && nUnitLevel < nTargetLevel)
    {
        int nHitpoints = sub_00000001400F5E80(nNewHp, nUnitLevel, nTargetLevel);
        if (nHitpoints < 1)
            nHitpoints = 1;
        STATLIST_SetUnitStat(pTarget, 7, nHitpoints, 0);
        STATLIST_SetUnitStat(pTarget, 6, nHitpoints, 0);
        STATLIST_SetUnitStat(pTarget, 12, nUnitLevel, 0);
    }

    sub_0000000140E2A610(pGame, pUnit, pTarget, tUse.nSkillId, tUse.nSkillLevel, pUnit->dwOwnerGUID, 0);
    SKILLS_InitializeRevivedMonster(pGame, pUnit, pTarget, tUse.nSkillId, tUse.nSkillLevel);

    const int nPetMax = sub_0000000140AE7590(pGame->nItemsTxtVersion, pUnit, pSkillsTxtRecord->nPetMax, tUse.nSkillId, tUse.nSkillLevel);
    {
        AttachExtra tExtra;
        tExtra.p00 = nullptr;
        tExtra.n08 = 0;
        sub_0000000140318680(pGame, pUnit, pTarget, nPetType, nPetMax, &tExtra);
    }
    sub_00000001409F5FB0(pGame, pTarget, nullptr, pUnit->nNode);
    sub_0000000140224BB0(pTarget);
    return 1;
}
