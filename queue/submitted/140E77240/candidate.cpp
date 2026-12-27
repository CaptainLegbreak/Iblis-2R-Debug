// Sets what a monster's attack does for the mode it starts: damage, attack rating and the elements of its class.
#include "D2Assert.h"
#include <cstring>

struct D2SeedStrc;
struct Local;
struct D2StatListStrc;
struct Original;
struct UNIT;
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
enum
{
    UNIT_MONSTER = 1
};
struct D2ExtraDamageStrc
{
    int nMinimum;                           // 0x00
    int nMaximum;                           // 0x04
    int nAttackRating;                      // 0x08
};
struct D2MonStatsTxt
{
    char _unk0x00[0x87];
    unsigned char nAlign;                   // 0x87
    char _unk0x88[0xC8];
    unsigned char anElementMode[3];         // 0x150
    unsigned char anElementType[3];         // 0x153
    unsigned char anElementChance[3][3];    // 0x156
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
void sub_0000000140BF2BC0(UNIT* hMonster, int nMode, D2ExtraDamageStrc* ptExtra);   // 0x0000000140BF2BC0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_0000000140915380(unsigned char, D2StatListStrc*);   // 0x0000000140915380
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140E77F60(unsigned char nDifficulty, int nPlayers);   // 0x0000000140E77F60
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140E77240
void MONSTERMODE_UpdateModeAttackStats(UNIT* hMonster, int nMode)
{
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != UNIT_MONSTER)
        return;
    D2MonStatsTxt* ptStats = (D2MonStatsTxt*)sub_0000000140C1DDE0(hMonster);
    if (!ptStats)
        return;
    D2ExtraDamageStrc tExtra;
    memset(&tExtra, 0, sizeof(tExtra));
    sub_0000000140BF2BC0(hMonster, nMode, &tExtra);
    void* hStatList = sub_0000000140912C50(hMonster, 1);
    if (!hStatList)
        return;
    sub_0000000140915380(UnitGetGameVersion(hMonster), (D2StatListStrc*)hStatList);
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hMonster);
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hMonster);
    int nDifficulty = gameCreateInfo.bDifficultyLevel;
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
    D2_ASSERT(gameCreateInfo.bDifficultyLevel < (3));
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nBonus = 0;
    if (!sub_00000001409136A0(hMonster))
    {
        int nPlayers = StatsGetCurrentStat(hMonster, 100, 0);
        nPlayers = D2_ATLEAST(nPlayers, 1);
        nBonus = sub_0000000140E77F60(gameCreateInfo.bDifficultyLevel, nPlayers);
    }
    int nMinimum;
    int nMaximum;
    int nAttackRating;
    int bAttack = 1;
    switch (nMode)
    {
    case 4:
    default:
    {
        D2MonsterInitStrc tInit = {};
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
        DATATBLS_CalculateMonsterStatsByLevel(UnitGetGameVersion(hMonster), UnitGetClassEx(hMonster, __FILE__, __LINE__), bExpansion, nDifficulty, StatsGetCurrentStat(hMonster, 12, 0), 8, &tInit, 0);
        nMinimum = tInit.nMinimumDamage + tExtra.nMinimum;
        nMaximum = tInit.nMaximumDamage + tExtra.nMaximum;
        nAttackRating = tInit.nAttackRating + tExtra.nAttackRating;
        break;
    }
    case 5:
    {
        D2MonsterInitStrc tInit = {};
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
        DATATBLS_CalculateMonsterStatsByLevel(UnitGetGameVersion(hMonster), UnitGetClassEx(hMonster, __FILE__, __LINE__), bExpansion, nDifficulty, StatsGetCurrentStat(hMonster, 12, 0), 16, &tInit, 0);
        nMinimum = tInit.nMinimumDamage2 + tExtra.nMinimum;
        nMaximum = tInit.nMaximumDamage2 + tExtra.nMaximum;
        nAttackRating = tInit.nAttackRating + tExtra.nAttackRating;
        break;
    }
    case 7:
    case 8:
    {
        D2MonsterInitStrc tInit = {};
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
        DATATBLS_CalculateMonsterStatsByLevel(UnitGetGameVersion(hMonster), UnitGetClassEx(hMonster, __FILE__, __LINE__), bExpansion, nDifficulty, StatsGetCurrentStat(hMonster, 12, 0), 32, &tInit, 0);
        nMinimum = tInit.nMinimumDamage3 + tExtra.nMinimum;
        nMaximum = tInit.nMaximumDamage3 + tExtra.nMaximum;
        nAttackRating = tInit.nAttackRating + tExtra.nAttackRating;
        break;
    }
    }
    if (gameCreateInfo.bVersion == GameVersion::Original && gameCreateInfo.bDifficultyLevel != 0 && ptStats->nAlign != 1)
    {
        nMinimum = nMinimum * 10 / 12;
        nMaximum = nMaximum * 10 / 12;
        nAttackRating = nAttackRating * 10 / 15;
    }
    if (gameCreateInfo.bVersion != GameVersion::Original && nBonus)
    {
        nMinimum += nMinimum * nBonus / 128;
        nMaximum += nMaximum * nBonus / 128;
        nAttackRating += nAttackRating * nBonus / 128;
    }
    if (bAttack)
    {
        StatListSetStat(UnitGetGameVersion(hMonster), hStatList, 21, nMinimum, 0);
        StatListSetStat(UnitGetGameVersion(hMonster), hStatList, 22, nMaximum, 0);
        StatListSetStat(UnitGetGameVersion(hMonster), hStatList, 19, nAttackRating, 0);
    }
    for (int i = 0; i < 3; ++i)
    {
        if (ptStats->anElementMode[i] > 0 && nMode == ptStats->anElementMode[i] && ptStats->anElementChance[i][nDifficulty] > 0 && (ptStats->anElementChance[i][nDifficulty] >= 100 || sub_0000000140491090(UNITS_GetSeed(hMonster), 100) < ptStats->anElementChance[i][nDifficulty]))
        {
        D2MonsterInitStrc tElement = {};
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
        DATATBLS_CalculateMonsterStatsByLevel(UnitGetGameVersion(hMonster), UnitGetClassEx(hMonster, __FILE__, __LINE__), bExpansion, nDifficulty, StatsGetCurrentStat(hMonster, 12, 0), i + 64, &tElement, 0);
        nMinimum = tElement.nMinimumElement;
        nMaximum = tElement.nMaximumElement;
        int nLength = tElement.nElementLength;
        if (gameCreateInfo.bVersion != GameVersion::Original && nBonus)
        {
            nMinimum += nMinimum * nBonus / 128;
            nMaximum += nMaximum * nBonus / 128;
            nLength += nLength * nBonus / 128;
        }
        unsigned char nElement = ptStats->anElementType[i];
        if (nElement == 10)
        {
            nElement = sub_0000000140491090(UNITS_GetSeed(hMonster), 5) + 1;
            if (nLength == 0)
                nLength = 25;
        }
        unsigned char nVersion = UnitGetGameVersion(hMonster);
        switch (nElement)
        {
        case 1:
            StatListSetStat(nVersion, hStatList, 48, nMinimum, 0);
            StatListSetStat(nVersion, hStatList, 49, nMaximum, 0);
            break;
        case 2:
            StatListSetStat(nVersion, hStatList, 50, nMinimum, 0);
            StatListSetStat(nVersion, hStatList, 51, nMaximum, 0);
            break;
        case 3:
            StatListSetStat(nVersion, hStatList, 52, nMinimum, 0);
            StatListSetStat(nVersion, hStatList, 53, nMaximum, 0);
            break;
        case 4:
            StatListSetStat(nVersion, hStatList, 54, nMinimum, 0);
            StatListSetStat(nVersion, hStatList, 55, nMaximum, 0);
            StatListSetStat(nVersion, hStatList, 56, nLength, 0);
            break;
        case 5:
            StatListSetStat(nVersion, hStatList, 57, nMinimum * 10, 0);
            StatListSetStat(nVersion, hStatList, 58, nMaximum * 10, 0);
            StatListSetStat(nVersion, hStatList, 59, nLength << 1, 0);
            break;
        case 6:
            StatListSetStat(nVersion, hStatList, 60, nMinimum, 0);
            StatListSetStat(nVersion, hStatList, 61, nMaximum, 0);
            break;
        case 7:
            StatListSetStat(nVersion, hStatList, 62, nMinimum, 0);
            StatListSetStat(nVersion, hStatList, 63, nMaximum, 0);
            break;
        case 8:
            StatListSetStat(nVersion, hStatList, 64, nMinimum, 0);
            StatListSetStat(nVersion, hStatList, 65, nMaximum, 0);
            break;
        case 9:
            StatListSetStat(nVersion, hStatList, 66, nLength, 0);
            break;
        case 11:
            StatListSetStat(nVersion, hStatList, 316, nMinimum, 0);
            StatListSetStat(nVersion, hStatList, 317, nMaximum, 0);
            StatListSetStat(nVersion, hStatList, 315, nLength, 0);
            break;
        }
        }
    }
}
