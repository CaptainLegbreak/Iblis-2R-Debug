// Source/D2Game/Monster/MonsterAI.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Game/MonsterPrivate.h"

#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_ATLEAST(a, b) ((a) < (b) ? (b) : (a))

struct D2HirelingDataStrc;
struct D2HirelingStrc;
struct D2MercStatsTxt;
struct D2PetInfoStrc;
struct D2PlayerDataStrc;
struct D2SkillListStrc;
struct D2SkillsTxt_in06E90;
struct D2UnitStrc;
struct MonsterData;
struct Object_1409D5AE0;
struct Object_140CAB2E0;
struct Object_140E08080;
struct Object_140E7F4E0;

enum class D2DataSet : unsigned char
{
    Classic = 1
};
enum
{
    NUM_MONSTERMODES = 16,
};

struct D2HirelingDataStrc
{
    int nId;                                // 0x00
    int nLevel;                             // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int nCost;                              // 0x14
    int nExperience;                        // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned short w2C;                     // 0x2C
};
struct D2HirelingStrc
{
    unsigned short wName;                   // 0x00
    int nSeed;                              // 0x04
};
struct D2MercStatsTxt
{
    char _unk0x00[0x1C];
    int nLevel;                             // 0x1C
    int nExperience;                        // 0x20
    int nLife;                              // 0x24
    int nLifePerLevel;                      // 0x28
    int nDefense;                           // 0x2C
    int nDefensePerLevel;                   // 0x30
    int nStrength;                          // 0x34
    int nStrengthPerLevel;                  // 0x38
    int nDexterity;                         // 0x3C
    int nDexterityPerLevel;                 // 0x40
    int nAttackRating;                      // 0x44
    int nAttackRatingPerLevel;              // 0x48
    int nMinDamage;                         // 0x4C
    int nMaxDamage;                         // 0x50
    int nDamagePerLevel;                    // 0x54
    int nResistFire;                        // 0x58
    int nResistFirePerLevel;                // 0x5C
    int nResistCold;                        // 0x60
    int nResistColdPerLevel;                // 0x64
    int nResistLightning;                   // 0x68
    int nResistLightningPerLevel;           // 0x6C
    int nResistPoison;                      // 0x70
    int nResistPoisonPerLevel;              // 0x74
    char _unk0x78[0x18];
    int nSkill[6];                          // 0x90
    char _unk0xA8[0x30];
    char bSkillMode[6];                     // 0xD8
    char nSkillLevel[6];                    // 0xDE
    char nSkillLevelPerLevel[6];            // 0xE4
};
struct D2PetInfoStrc
{
    int nSeed;                              // 0x00
    int nName;                              // 0x04
    int nId;                                // 0x08
};
struct D2PlayerDataStrc
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};
struct D2SkillListStrc
{
    Object_1409D5AE0* p00;                  // 0x00
};
struct D2SkillsTxt_in06E90
{
    char _unk0x00[0x68];
    short awSrvMissile[3];                  // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[1];                   // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int adwAuraStatCalc[1];                 // 0x88
    char _unk0x8C[0x16];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xEC];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x6C];
    short wReqLevel;                        // 0x214
};
struct MonsterData
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int dwAiParam;                          // 0x40
    int dwAiState;                          // 0x44
    char _unk0x48[0x28];
    unsigned short wSummonerFlag;           // 0x70
};
struct Object_1409D5AE0
{
    char _unk0x00[0x8];
    Object_1409D5AE0* p08;                  // 0x08
};
struct Object_140E08080
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
};




static int sub_0000000140E08230(UNIT* hMonster);


// 0x0000000140E068B0
void MONSTERAI_AssignHireling(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hMerc, unsigned short wHireling, D2HirelingStrc* ptHireling, int bKeepTarget)
{
    if (!hPlayer)
        return;
    if (!hMerc)
        return;
    if (!ptHireling)
        return;
    if (UnitGetType(hPlayer) != 0)
        return;
    sub_00000001409F45B0(hMerc, 1);
    sub_00000001409F5930(hMerc, 1);
    sub_00000001409F4550(hMerc, 1);
    SUNIT_SetAlignment(hMerc, 2, 0);
    if (!bKeepTarget)
        sub_0000000140E7F4E0((Object_140E7F4E0*)ptGame, hMerc, 0, UnitGetTargetListNo(hPlayer));
    UNIT* hOldMerc = sub_0000000140D78200(ptGame, hPlayer, 7, 1);
    if (hOldMerc)
    {
        sub_0000000140C7CD70(UnitGetClient(hPlayer), 0xFFFF, 0);
        sub_0000000140CC45A0(ptGame, hOldMerc, -1, 1, 0, 0);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
        sub_0000000140D76B60(ptGame, hPlayer, UnitGetIdEx(hOldMerc, __FILE__, __LINE__), 0);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
        DUNGEON_AllocDrlgDelete(UnitGetRoom(hOldMerc), 1, UnitGetIdEx(hOldMerc, __FILE__, __LINE__));
        GameFreeUnit(ptGame, (UNIT*)((D2UnitStrc*)hOldMerc));
    }
    D2PetInfoStrc tPetInfo;
    tPetInfo.nSeed = ptHireling->nSeed;
    tPetInfo.nName = ptHireling->wName;
    int nClass = sub_0000000140B00630(ptGame->gameVersion, (D2DataSet)ptGame->gameVersion != D2DataSet::Classic, ptHireling->wName);
    D2HirelingDataStrc tHireling;
    if (!sub_0000000140B000E0((D2DataSet)ptGame->gameVersion != D2DataSet::Classic, hPlayer, ptHireling->nSeed, nClass, ptGame->bDifficultyLevel, &tHireling))
        return;
    tPetInfo.nId = tHireling.nId;
    sub_0000000140D77160(ptGame, hPlayer, hMerc, 7, &tPetInfo);
    sub_00000001409F3A00(hMerc, 0x80000000, 1);
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
    sub_0000000140CC45A0(ptGame, hMerc, UnitGetIdEx(hPlayer, __FILE__, __LINE__), UnitGetType(hPlayer), 0, 0);
    if (wHireling == 0xFFFF)
    {
        wHireling = tHireling.nId;
        int nLevel = tHireling.nLevel;
        int n84 = tHireling.n08;
        int n88 = tHireling.n1C;
        int n8C = tHireling.nCost;
        int n90 = tHireling.n20;
        int n94 = tHireling.n24;
        int n98 = tHireling.n28;
        unsigned short w50 = tHireling.w2C;
        void* ptMercStats = sub_0000000140A8CB10(ptGame->gameVersion, (D2DataSet)ptGame->gameVersion != D2DataSet::Classic, wHireling, nLevel);
        if (!ptMercStats)
            return;
        STATLIST_SetUnitStat(hMerc, 13, tHireling.nExperience, 0);
        MONSTERAI_UpdateMercStatsAndSkills(ptGame, hPlayer, hMerc, nLevel);
        MONSTERAI_SendMercStats(ptGame, hPlayer, 1);
    }
    D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hMerc, 19, 0);
    int n70 = 0;
    int n74 = 0;
    int n78 = 0;
    int n7C = 0;
    int n80 = 0;
    sub_0000000140D865D0(hMerc, 0, n70);
    sub_0000000140D865D0(hMerc, 5, n74);
    sub_0000000140D865D0(hMerc, 6, n78);
    sub_0000000140D865D0(hMerc, 7, n7C);
    sub_0000000140D865D0(hMerc, 1, n80);
}

// 0x0000000140E06E90
void MONSTERAI_UpdateMercStatsAndSkills(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hMerc, int nNewLevel)
{
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
    D2_ASSERT(ptGame);
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
    D2_ASSERT(hPlayer);
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    UNIT* hUnit;
    if (hMerc)
        hUnit = hMerc;
    else
        hUnit = sub_0000000140D78200(ptGame, hPlayer, 7, 0);
    if (!hUnit)
        return;
    int nPlayerLevel = StatsGetCurrentStat(hPlayer, 12, 0);
    int nOldLevel = StatsGetCurrentStat(hUnit, 12, 0);
    if (!nNewLevel)
        nNewLevel = nOldLevel + 1;
    int nLevel = nNewLevel;
    sub_0000000140CC7B00(ptGame, hUnit, hPlayer, 0xD7C, 1);
    STATLIST_SetUnitStat(hUnit, 12, nLevel, 0);
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
    D2PetInfoStrc* ptPetInfo = (D2PetInfoStrc*)PLAYERPETS_GetPetInfoFromPetGUID(hPlayer, UnitGetIdEx(hUnit, __FILE__, __LINE__));
    D2MercStatsTxt* ptMercStats = (D2MercStatsTxt*)sub_0000000140A8CB10(ptGame->gameVersion, (D2DataSet)ptGame->gameVersion != D2DataSet::Classic, ptPetInfo->nId, nLevel);
    if (!ptMercStats)
        return;
    int nLevels = nLevel - ptMercStats->nLevel;
    int nValue;
    if (nLevel >= DATATBLS_GetMaxLevel(ptGame->gameVersion, 0) - 1)
        nValue = 0;
    else
    {
        int nNextLevel = nLevel + 1;
        nValue = sub_0000000140B007E0(nNextLevel, ptMercStats->nExperience);
    }
    STATLIST_SetUnitStat(hUnit, 30, nValue, 0);
    int nExperience = sub_0000000140B007E0(nLevel, ptMercStats->nExperience);
    if (StatsGetCurrentStat(hUnit, 13, 0) < nExperience)
        STATLIST_SetUnitStat(hUnit, 13, nExperience, 0);
    nValue = nLevels * ptMercStats->nStrengthPerLevel / 8 + ptMercStats->nStrength;
    nValue = D2_ATLEAST(nValue, 10);
    STATLIST_SetUnitStat(hUnit, 0, nValue, 0);
    nValue = nLevels * ptMercStats->nDexterityPerLevel / 8 + ptMercStats->nDexterity;
    nValue = D2_ATLEAST(nValue, 10);
    STATLIST_SetUnitStat(hUnit, 2, nValue, 0);
    nValue = (ptMercStats->nLife << 8) + nLevels * (ptMercStats->nLifePerLevel << 8);
    nValue = D2_ATLEAST(nValue, 0x2800);
    STATLIST_SetUnitStat(hUnit, 7, nValue, 0);
    STATLIST_SetUnitStat(hUnit, 6, nValue, 0);
    nValue = nLevels * ptMercStats->nDefensePerLevel + ptMercStats->nDefense;
    nValue = D2_ATLEAST(nValue, 0);
    STATLIST_SetUnitStat(hUnit, 31, nValue, 0);
    nValue = nLevels * ptMercStats->nDamagePerLevel / 8 + ptMercStats->nMinDamage;
    nValue = D2_ATLEAST(nValue, 0);
    STATLIST_SetUnitStat(hUnit, 185, nValue, 0);
    nValue = nLevels * ptMercStats->nDamagePerLevel / 8 + ptMercStats->nMaxDamage;
    nValue = D2_ATLEAST(nValue, 1);
    STATLIST_SetUnitStat(hUnit, 186, nValue, 0);
    nValue = nLevels * ptMercStats->nAttackRatingPerLevel + ptMercStats->nAttackRating;
    nValue = D2_ATLEAST(nValue, 0);
    STATLIST_SetUnitStat(hUnit, 19, nValue, 0);
    nValue = nLevels * ptMercStats->nResistFirePerLevel / 4 + ptMercStats->nResistFire;
    nValue = D2_ATLEAST(nValue, 0);
    STATLIST_SetUnitStat(hUnit, 39, nValue, 0);
    nValue = nLevels * ptMercStats->nResistColdPerLevel / 4 + ptMercStats->nResistCold;
    nValue = D2_ATLEAST(nValue, 0);
    STATLIST_SetUnitStat(hUnit, 43, nValue, 0);
    nValue = nLevels * ptMercStats->nResistLightningPerLevel / 4 + ptMercStats->nResistLightning;
    nValue = D2_ATLEAST(nValue, 0);
    STATLIST_SetUnitStat(hUnit, 41, nValue, 0);
    nValue = nLevels * ptMercStats->nResistPoisonPerLevel / 4 + ptMercStats->nResistPoison;
    nValue = D2_ATLEAST(nValue, 0);
    STATLIST_SetUnitStat(hUnit, 45, nValue, 0);
    nValue = STATLIST_GetUnitBaseStat(hUnit, 7, 0) / 2000;
    nValue = D2_ATLEAST(nValue, 0);
    STATLIST_SetUnitStat(hUnit, 74, nValue, 0);
    for (int i = 0; i < 6; ++i)
    {
        if (ptMercStats->nSkill[i] <= 0)
            break;
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
        D2_ASSERT(ptMercStats->nSkill[i] < DataTablesGetNumSkills(ptGame->gameVersion));
        if (ptMercStats->nSkill[i] >= DataTablesGetNumSkills(ptGame->gameVersion))
            break;
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
        D2_ASSERT(ptMercStats->bSkillMode[i] < NUM_MONSTERMODES);
        if (ptMercStats->bSkillMode[i] >= NUM_MONSTERMODES)
            break;
        int nSkillId = ptMercStats->nSkill[i];
        const D2SkillsTxt_in06E90* ptSkill = (const D2SkillsTxt_in06E90*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (ptSkill && nLevel >= ptSkill->wReqLevel)
        {
            int nSkillLevel = ptMercStats->nSkillLevel[i] + (ptMercStats->nSkillLevelPerLevel[i] * nLevels >> 5);
            nSkillLevel = D2_MAX(nSkillLevel, 0);
            if (nSkillLevel > 0)
                sub_0000000140BF28F0(hUnit, nSkillId, nSkillLevel, 0);
        }
    }
}

// 0x0000000140E07820
void MONSTERAI_SendMercStats(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    UNIT* pLocal1 = sub_0000000140D78200(pArg1, pArg2, 7, 0);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    int nLocal3 = StatsGetCurrentStat(pLocal1, 12, 0);
    D2GAME_MERCS_SendStat(pLocal1, 12, nLocal3);
    nLocal3 = STATLIST_GetUnitBaseStat(pLocal1, 0, 0);
    D2GAME_MERCS_SendStat(pLocal1, 0, nLocal3);
    nLocal3 = STATLIST_GetUnitBaseStat(pLocal1, 2, 0);
    D2GAME_MERCS_SendStat(pLocal1, 2, nLocal3);
    nLocal3 = STATLIST_GetUnitBaseStat(pLocal1, 7, 0);
    D2GAME_MERCS_SendStat(pLocal1, 7, nLocal3);
    nLocal3 = StatsGetCurrentStat(pLocal1, 6, 0);
    D2GAME_MERCS_SendStat(pLocal1, 6, nLocal3);
    nLocal3 = STATLIST_GetUnitBaseStat(pLocal1, 31, 0);
    D2GAME_MERCS_SendStat(pLocal1, 31, nLocal3);
    int nLocal4 = StatsGetCurrentStat(pLocal1, 13, 0);
    D2GAME_MERCS_SendStat(pLocal1, 13, nLocal4);
    nLocal4 = StatsGetCurrentStat(pLocal1, 30, 0);
    D2GAME_MERCS_SendStat(pLocal1, 30, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 23, 0);
    D2GAME_MERCS_SendStat(pLocal1, 23, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 21, 0);
    D2GAME_MERCS_SendStat(pLocal1, 21, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 185, 0);
    D2GAME_MERCS_SendStat(pLocal1, 185, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 24, 0);
    D2GAME_MERCS_SendStat(pLocal1, 24, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 22, 0);
    D2GAME_MERCS_SendStat(pLocal1, 22, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 186, 0);
    D2GAME_MERCS_SendStat(pLocal1, 186, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 39, 0);
    D2GAME_MERCS_SendStat(pLocal1, 39, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 41, 0);
    D2GAME_MERCS_SendStat(pLocal1, 41, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 43, 0);
    D2GAME_MERCS_SendStat(pLocal1, 43, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 45, 0);
    D2GAME_MERCS_SendStat(pLocal1, 45, nLocal4);
    D2SkillListStrc* pLocal5 = UNITS_GetSkillList(pLocal1);
    if (!pLocal5)
        return;
    Object_1409D5AE0* pLocal6 = pLocal5->p00;
    while (pLocal6)
    {
        int nLocal7 = sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 239);
        int nLocal8 = SkillsGetLevel(pLocal1, pLocal6, 0, 0);
        sub_0000000140DEE380(pLocal1, (unsigned short)nLocal7, (unsigned char)nLocal8, 0);
        pLocal6 = pLocal6->p08;
    }
}

// 0x0000000140E07BE0
void* sub_0000000140E07BE0(UNIT* pArg1, int nArg2)
{
    long long nLocal1 = 0;
    void** pLocal2 = nullptr;
    unsigned int nLocal3 = 0;
    RoomGetClientRooms(UnitGetRoom(pArg1), (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        for (UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal4]); pLocal5; pLocal5 = sub_00000001409F4150(pLocal5))
        {
            if (((unsigned char(*)(UNIT*))sub_0000000140C9E770)(pLocal5))
            {
                if (nArg2 != -1 && UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 417) != nArg2)
                    continue;
                D2PlayerDataStrc* pLocal6 = UnitGetPlayerInfo(pLocal5);
                if (pLocal6->nF8 == UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 419))
                    ++nLocal1;
                if (nArg2 != -1)
                    return (void*)nLocal1;
            }
        }
    }
    return (void*)nLocal1;
}

// 0x0000000140E07D20
unsigned char sub_0000000140E07D20(UNIT* pArg1)
{
    if (!pArg1 || !((unsigned char(*)(UNIT*))sub_0000000140C9E770)(pArg1))
        return 0;
    int nLocal1 = UnitGetPlayerInfo(pArg1)->nF8;
    if (nLocal1 == -1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetServerUnit(SUNIT_GetGameFromUnit(pArg1), 1, nLocal1);
    return (pLocal2 ? sub_0000000140E07BE0(pLocal2, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 463)) : nullptr) ? true : false;
}

// 0x0000000140E07DF0
void MONSTERAI_CloseNpcInteractions(UNIT* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        void** pLocal1 = nullptr;
        unsigned int nLocal2 = 0;
        RoomGetClientRooms(UnitGetRoom(pArg1), (ROOM***)(&pLocal1), (int*)(&nLocal2));
        for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
        {
            for (UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal3]); pLocal4; pLocal4 = sub_00000001409F4150(pLocal4))
            {
                if (((unsigned char(*)(UNIT*))sub_0000000140C9E770)(pLocal4) && UnitGetPlayerInfo(pLocal4)->nF8 == UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 438))
                {
                    sub_0000000140D7E670(SUNIT_GetGameFromUnit(pLocal4), pArg1, pLocal4, 0);
                    int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 441);
                    D2ClientStrc* pLocal6 = UnitGetClient(pLocal4);
                    SCMD_SendInteractionTarget(pLocal6, 98, 1, nLocal5, 0);
                }
            }
        }
    }
    D2ClientStrc* pLocal7 = (D2ClientStrc*)sub_0000000140C83BB0(SUNIT_GetGameFromUnit(pArg1));
    for (D2ClientStrc* pLocal8 = pLocal7 ? CLIENTS_GetNext(pLocal7) : nullptr; pLocal7; pLocal7 = pLocal8, pLocal8 = pLocal7 ? CLIENTS_GetNext(pLocal7) : nullptr)
    {
        UNIT* pLocal9 = ClientGetControlUnit(pLocal7, 0);
        if (!pLocal9 || UnitGetPlayerInfo(pLocal9)->nF8 != UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 448))
            continue;
        sub_0000000140D7E670(SUNIT_GetGameFromUnit(pLocal9), pArg1, pLocal9, 0);
    }
}

// 0x0000000140E08080
int MONSTERAI_SetTargetOverride(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    if (nArg2 >= 5)
    {
        return 0;
    }
    if (!sub_0000000140E08230((UNIT*)pArg1))
    {
        return 0;
    }
    Object_140E08080* pLocal1 = (Object_140E08080*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return 0;
    }
    pLocal1->n44 = nArg2;
    pLocal1->n40 = nArg3;
    return 1;
}

// 0x0000000140E08110
int MonsterGetAiState(UNIT* hMonster)
{
    if (!hMonster || UnitGetType(hMonster) != UNIT_MONSTER)
        return 0;
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return 0;
    return ptMonsterData->dwAiState;
}

// 0x0000000140E08170
int MonsterGetAiParam(UNIT* hMonster)
{
    if (!hMonster || UnitGetType(hMonster) != UNIT_MONSTER)
        return 0;
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return 0;
    return ptMonsterData->dwAiParam;
}

// 0x0000000140E081D0
void MONSTERAI_ClearTargetOverride(UNIT* hUnit)
{
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hUnit));
    if (!ptMonsterData)
        return;
    ptMonsterData->dwAiState = 0;
    ptMonsterData->dwAiParam = 0;
}

// 0x0000000140E08230
static int sub_0000000140E08230(UNIT* hMonster)
{
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(hMonster, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"), 400);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMonster);
    if (!MonsterClassTestFlag(nLocal2, nLocal1, 16))
        return 0;
    return 1;
}

