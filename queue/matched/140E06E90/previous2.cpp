// Sets a hireling's stats and skills for a level, from the table of hirelings.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
enum class D2DataSet : unsigned char
{
    Classic = 1
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_ATLEAST(a, b) ((a) < (b) ? (b) : (a))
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
struct D2SkillsTxt
{
    char _unk0x00[0x214];
    short wReqLevel;                        // 0x214
};
enum
{
    UNIT_PLAYER = 0,
    NUM_MONSTERMODES = 16
};
struct D2PetInfoStrc
{
    char _unk0x00[0x8];
    int nId;                                // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_0000000140D78200(D2GameStrc*, void*, int, int);   // 0x0000000140D78200
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140CC7B00(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, unsigned short wSound, int nArg5);   // 0x0000000140CC7B00
// iblis: differs the records it takes are written out in this unit
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D772D0(UNIT*, int);   // 0x0000000140D772D0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0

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
        hUnit = sub_0000000140D78200((D2GameStrc *)ptGame, hPlayer, 7, 0);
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
    D2PetInfoStrc* ptPetInfo = (D2PetInfoStrc*)sub_0000000140D772D0(hPlayer, UnitGetIdEx(hUnit, __FILE__, __LINE__));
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
        const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (ptSkill && nLevel >= ptSkill->wReqLevel)
        {
            int nSkillLevel = ptMercStats->nSkillLevel[i] + (ptMercStats->nSkillLevelPerLevel[i] * nLevels >> 5);
            nSkillLevel = D2_MAX(nSkillLevel, 0);
            if (nSkillLevel > 0)
                sub_0000000140BF28F0(hUnit, nSkillId, nSkillLevel, 0);
        }
    }
}
