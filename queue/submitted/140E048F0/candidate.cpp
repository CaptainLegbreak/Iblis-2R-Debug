// Gives a new monster its stats: resistances, life, defence, skills and properties, by its level and difficulty.
#include "D2Assert.h"

struct D2SeedStrc;
struct Local;
struct D2StatListExStrc;
struct D2SkillStrc;
struct UNIT;
struct Object_140DF8F60_2;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
enum class GameType : unsigned char
{
    Local = 0
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Classic;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct D2MonsterBonusStrc
{
    int nLife;                              // 0x00
    int nExperience;                        // 0x04
    int nSkillLevels;                       // 0x08
    int n0C;                                // 0x0C
    int nPlayers;                           // 0x10
};
struct D2MonsterLevelOverrideStrc
{
    GameCreateInfo tSettings;               // 0x00
    int nLevelId = 0;                       // 0x0C
    char nLevel = 0;                        // 0x10
    bool bDesecrated = false;               // 0x11
    int nDesecratedLevel = 0;               // 0x14
    int n18 = 0;                            // 0x18
    int n1C = 0;                            // 0x1C
    int n20 = 0;                            // 0x20
    D2MonsterBonusStrc tBonus = {};         // 0x24
};
struct D2MonsterInitStrc
{
    int nMinimumLife;                       // 0x00
    int nMaximumLife;                       // 0x04
    int n08;                                // 0x08
    int nAttackRating;                      // 0x0C
    int n10;                                // 0x10
    int nMinimumDamage;                     // 0x14
    int nMaximumDamage;                     // 0x18
    int nMinimumDamage2;                    // 0x1C
    int nMaximumDamage2;                    // 0x20
    int nMinimumDamage3;                    // 0x24
    int nMaximumDamage3;                    // 0x28
    int nMinimumElement;                    // 0x2C
    int nMaximumElement;                    // 0x30
    int nElementLength;                     // 0x34
};
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_ATLEAST(a, b) ((a) < (b) ? (b) : (a))
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0xB5];
    unsigned char anBlock[3];               // 0xF5
    char _unk0xF8[0x9E];
    short awResistPhysical[3];              // 0x196
    short awResistMagic[3];                 // 0x19C
    short awResistFire[3];                  // 0x1A2
    short awResistLightning[3];             // 0x1A8
    short awResistCold[3];                  // 0x1AE
    short awResistPoison[3];                // 0x1B4
    char _unk0x1BA[0xA];
    short awSkill[8];                       // 0x1C4
    char anSkillMode[8];                    // 0x1D4
    char _unk0x1DC[0x10];
    char anSkillLevel[8];                   // 0x1EC
    int nRegenRate;                         // 0x1F4
};
struct D2MonStats2Txt
{
    char _unk0x00[0x4];
    unsigned char anFlags[4];               // 0x04
};
struct D2PropertyStrc
{
    short wProperty;                        // 0x00
    char _unk0x02[0xE];
};
struct D2MonPropTxt
{
    char _unk0x000[0x4];
    D2PropertyStrc atProperties[3][6];      // 0x04
    unsigned char anChance[3][6];           // 0x124
};
enum
{
    HITPOINT_SHIFT = 8
};

int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int sub_0000000140E048A0(int, int);   // 0x0000000140E048A0
void sub_0000000140ADD320(UNIT*, int, unsigned char);   // 0x0000000140ADD320
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DF8F60(UNIT*, Object_140DF8F60_2*);   // 0x0000000140DF8F60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D7E8D0(void*, short, void*);   // 0x0000000140D7E8D0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
void sub_00000001409F5DC0(UNIT*);   // 0x00000001409F5DC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D5E00(D2SkillStrc*, int);   // 0x00000001409D5E00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADBEB0(UNIT*, int);   // 0x0000000140ADBEB0
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F5AB0(UNIT* hUnit, int bSet);   // 0x00000001409F5AB0
// iblis: differs the records it takes are written out in this unit
D2MonPropTxt* MONSTER_GetMonPropTxtRecord(unsigned char nVersion, int nClassId);   // 0x0000000140E067E0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140B1BD60(short*);   // 0x0000000140B1BD60
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_0000000140B1C070(int, void*, UNIT*, void*, int, int, void*, int, int, void*);   // 0x0000000140B1C070
void sub_0000000140E47680(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E47680
void sub_0000000140E04850(void*, void*);   // 0x0000000140E04850

// 0x0000000140E048F0
void MONSTER_InitializeStats(D2GameStrc* ptGame, UNIT* hUnit, D2MonsterLevelOverrideStrc* ptAttributes)
{
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    D2MonStatsTxt* ptStats = (D2MonStatsTxt*)sub_0000000140C1DDE0(hUnit);
    if (!ptStats)
        return;
    D2MonStats2Txt* ptStats2 = (D2MonStats2Txt*)sub_00000001403A83B0(ptGame->gameVersion, nClassId);
    if (!ptStats2)
        return;
    if (ptAttributes->bDesecrated)
        SKILLS_GetPassiveState(hUnit, 189, 1);
    const GameCreateInfo& gameCreateInfo = ptAttributes->tSettings;
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    if (MONSTERS_GetHirelingAct(hUnit))
        nDifficulty = 0;
    int nLevel = ptAttributes->nLevel;
    const D2MonsterBonusStrc& tBonus = ptAttributes->tBonus;
    int nPlayers = D2_ATLEAST(tBonus.nPlayers, 1);
    STATLIST_SetUnitStat(hUnit, 12, nLevel, 0);
    STATLIST_SetUnitStat(hUnit, 100, nPlayers, 0);
    STATLIST_SetUnitStat(hUnit, 36, ptStats->awResistPhysical[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 37, ptStats->awResistMagic[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 39, ptStats->awResistFire[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 41, ptStats->awResistLightning[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 43, ptStats->awResistCold[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 45, ptStats->awResistPoison[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 20, ptStats->anBlock[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 68, 100, 0);
    STATLIST_SetUnitStat(hUnit, 67, 75, 0);
    STATLIST_SetUnitStat(hUnit, 69, 100, 0);
    STATLIST_SetUnitStat(hUnit, 352, 128, 0);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nDesecratedLevel = ptAttributes->nDesecratedLevel;
    D2MonsterInitStrc tInit = {};
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    DATATBLS_CalculateMonsterStatsByLevel(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), bExpansion, nDifficulty, nLevel, 7, &tInit, nDesecratedLevel);
    int nMinimum = tInit.nMinimumLife;
    int nMaximum = tInit.nMaximumLife;
    int nLife = sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum + 1) + nMinimum;
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    nLife += sub_000000014040F460(nLife, tBonus.nLife, 100, __FILE__, __LINE__);
    if (nLife >= 0x800000)
        nLife = 0x7FFFFF;
    nLife <<= 8;
    STATLIST_SetUnitStat(hUnit, 7, nLife, 0);
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    STATLIST_SetUnitStat(hUnit, 31, tInit.n08, 0);
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    int nExperience = tInit.n10 + sub_000000014040F460(tInit.n10, tBonus.nExperience, 100, __FILE__, __LINE__);
    STATLIST_SetUnitStat(hUnit, 13, nExperience, 0);
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(ptStats->nRegenRate >= 0);
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(ptStats->nRegenRate >> (HITPOINT_SHIFT + 4) == 0);
    int nRegen = sub_0000000140E048A0(nLife, ptStats->nRegenRate);
    STATLIST_SetUnitStat(hUnit, 74, nRegen, 0);
    sub_0000000140ADD320(hUnit, gameCreateInfo.bVersion != GameVersion::Original, gameCreateInfo.bDifficultyLevel);
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    void* hStatList = sub_0000000140914660(1, 0, 1, UnitGetIdEx(hUnit, __FILE__, __LINE__));
    sub_0000000140911120(hUnit, (D2StatListExStrc *)hStatList, 1);
    if (ptStats->anFlags[3] & gdwBitMasks[0] || MONSTERS_GetHirelingAct(hUnit))
    {
        if (ptStats->anFlags[1] & gdwBitMasks[1])
        {
            int nRecord;
            sub_0000000140DF8F60((UNIT *)hUnit, (Object_140DF8F60_2 *)sub_0000000140D7E8D0(ptGame, sub_00000001403A8E10(ptGame->gameVersion, nClassId), &nRecord));
        }
        else
        {
            sub_0000000140A6A5A0(hUnit);
        }
    }
    sub_00000001409F5DC0((UNIT *)hUnit);
    for (int i = 0; i < 8; ++i)
    {
        if (ptStats->awSkill[i] >= 0 && ptStats->anSkillLevel[i] > 0)
        {
            sub_0000000140BF28F0(hUnit, ptStats->awSkill[i], ptStats->anSkillLevel[i] + tBonus.nSkillLevels, 0);
            if (ptStats->anSkillMode[i] >= 0)
            {
                int nSkillMode = ptStats->anSkillMode[i];
                void* hSkill = sub_00000001409D4A80(hUnit, ptStats->awSkill[i], 0);
                sub_00000001409D5E00((D2SkillStrc*)hSkill, nSkillMode);
            }
        }
    }
    sub_0000000140ADBEB0(hUnit, tBonus.nSkillLevels);
    if (ptStats2->anFlags[1] & gdwBitMasks[1])
        UNITS_SetUnitFlag04(hUnit, 1);
    if (ptStats->anFlags[2] & gdwBitMasks[3])
        sub_00000001409F5AB0(hUnit, 1);
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2MonPropTxt* ptMonProp = MONSTER_GetMonPropTxtRecord(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
    if (ptMonProp)
    {
        for (int i = 0; i < 6; ++i)
        {
            D2PropertyStrc* ptProperty = &ptMonProp->atProperties[nDifficulty][i];
            if (!sub_0000000140B1BD60((short*)ptProperty))
                break;
            if (ptMonProp->anChance[nDifficulty][i] > 0 && sub_0000000140491090(UNITS_GetSeed(hUnit), 100) >= ptMonProp->anChance[nDifficulty][i])
                continue;
            sub_0000000140B1C070(0, nullptr, hUnit, nullptr, 0, 0, ptProperty, 0, 64, nullptr);
        }
    }
    sub_0000000140E47680(ptGame, nullptr, hUnit, -1, nLevel, nLevel, 1);
    sub_0000000140E04850(hUnit, ptAttributes);
}
