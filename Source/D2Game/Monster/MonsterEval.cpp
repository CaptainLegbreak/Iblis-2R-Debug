// Source/D2Game/Monster/MonsterEval.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Game/Damage.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/MonsterPrivate.h"

#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_ATLEAST(a, b) ((a) < (b) ? (b) : (a))

struct D2DamageStrc_140E76FB0;
struct D2ExtraDamageStrc;
struct D2GameStrc_in77240;
struct D2MonStatsTxt;
struct D2MonsterInitStrc;
struct D2StatListStrc;
struct D2TreasureClassesStrc;
struct DamageHeader_140E76FB0;
struct GameCreateInfo;
struct Local;
struct Member_140BC1330;
struct Member_140BC1400;
struct Object_140E770C0;
struct Object_140E770C0_1;
struct Original;


struct DamageHeader_140E76FB0
{
    char _unk0x00[0x4];
    unsigned short wResultFlags;
    char _unk0x06[0x3A];
};
struct Member_140BC1330
{
    Member_140BC1330();   // 0x0000000140BC1330
    char _unk0x00[0xD8];
};
struct Member_140BC1400
{
    Member_140BC1400();   // 0x0000000140BC1400
    char _unk0x00[0x28];
};
struct D2DamageStrc_140E76FB0
{
    DamageHeader_140E76FB0 tHeader;
    Member_140BC1330 m40;
    char _unk0x118[0x40];
    Member_140BC1400 m158;
    ~D2DamageStrc_140E76FB0();   // 0x0000000140BC19B0
};
struct D2ExtraDamageStrc
{
    int nMinimum;                           // 0x00
    int nMaximum;                           // 0x04
    int nAttackRating;                      // 0x08
};
struct D2GameStrc_in77240
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2TreasureClassesStrc
{
    unsigned short awTreasure[8];           // 0x00
};
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x10];
    short wMonStatsEx;                      // 0x50
    char _unk0x52[0x8];
    short awSpawn[2];                       // 0x5A
    char _unk0x5E[0x6];
    unsigned char nRarity;                  // 0x64
    char _unk0x65[0x22];
    unsigned char nAlign;                   // 0x87
    char _unk0x88[0x2];
    unsigned char anAIDelay[3];             // 0x8A
    char _unk0x8D[0x3];
    short awDelay[3];                       // 0x90
    char _unk0x96[0x6];
    short anAiParams3[3];                   // 0x9C
    short awRange[3];                       // 0xA2
    char _unk0xA8[0x12];
    short awChance[3];                      // 0xBA
    D2TreasureClassesStrc atTreasure[3];    // 0xC0
    unsigned char nTreasureQuest;           // 0xF0
    unsigned char nTreasureQuestStep;       // 0xF1
    char _unk0xF2[0x3];
    unsigned char anBlock[3];               // 0xF5
    char _unk0xF8[0x4];
    short awLevel[3];                       // 0xFC
    char _unk0x102[0x4E];
    unsigned char anElementMode[3];         // 0x150
    unsigned char anElementType[3];         // 0x153
    unsigned char anElementChance[3][3];    // 0x156
    short awMinimum[3][3];                  // 0x160
    short awMaximum[3][3];                  // 0x172
    char _unk0x184[0x12];
    short awResistPhysical[3];              // 0x196
    short awResistMagic[3];                 // 0x19C
    short awResistFire[3];                  // 0x1A2
    short awResistLightning[3];             // 0x1A8
    short awResistCold[3];                  // 0x1AE
    short awResistPoison[3];                // 0x1B4
    char _unk0x1BA[0xA];
    short awSkill[8];                       // 0x1C4
    unsigned char anSkillMode[8];           // 0x1D4
    char _unk0x1DC[0x10];
    char anSkillLevel[8];                   // 0x1EC
    int nRegenRate;                         // 0x1F4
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
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Invalid;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct Object_140E770C0
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_140E770C0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
};

extern int g_0000000145D70980[];   // 0x0000000145D70980



static int sub_0000000140E77F60(unsigned char nArg1, int nArg2);


// 0x0000000140E76D40
unsigned char MONSTERMODE_GetHpPercent128(UNIT* hUnit)
{
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0x80;
    const int nHitpoints = StatsGetCurrentStat(hUnit, 6, 0) >> 8;
    const int nMaxHp = StatsGetCurrentMaxHP(hUnit) >> 8;
    if (nMaxHp <= 0 || nHitpoints >= nMaxHp)
        return 0x80;
    return (nHitpoints * 0x80) / nMaxHp;
}

// 0x0000000140E76DE0
int sub_0000000140E76DE0(UNIT* hMonster)
{
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != 1)
        return 0;
    return 1;
}

// 0x0000000140E76E60
void sub_0000000140E76E60(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1 || !pArg2)
        return;
    if (sub_00000001409F45E0(pArg2))
        return;
    sub_0000000140C236A0(pArg3, pArg1, pArg2);
}

// 0x0000000140E76EC0
unsigned short MONSTERMODE_GetAttackResultFlags(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    return SUNITDMG_GetResultFlags(pArg1, pArg2, pArg3, nArg4, 0, 0);
}

// 0x0000000140E76F10
void sub_0000000140E76F10(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, D2DamageStrc* pArg4)
{
    int nLocal1;
    unsigned char nLocal2;
    if (pArg4->wResultFlags & 4 && (nLocal1 = sub_00000001403A8EA0(pArg3), (nLocal2 = pArg1->gameVersion, sub_00000001403A8E10(nLocal2, (int)nLocal1))) == 78 && pArg4->wResultFlags & 4 && !StatsGetState(pArg3, 1))
        pArg4->wResultFlags |= 8;
}

// 0x0000000140E76FB0
void MONSTERMODE_AllocateTargetCombat(UNIT* pUnit, void* pGame)
{
    UNIT* pTarget = SUNIT_GetTargetUnit((D2GameStrc*)pGame, pUnit);
    if (!pTarget)
        return;
    D2DamageStrc_140E76FB0 tDamage = {};
    tDamage.tHeader.wResultFlags = ((unsigned short(*)(void*, void*, void*, int, int))MONSTERMODE_GetAttackResultFlags)(pGame, pUnit, pTarget, 0, 0);
    SUNITDMG_AllocCombat(pGame, pUnit, pTarget, (D2DamageStrc*)&tDamage, 0x80);
}

// 0x0000000140E770C0
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT* pArg1, void* pArg2, Object_140E770C0_1* pArg3)
{
    if (UnitGetType(pArg1) != 1)
        return;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp", 327);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E770C0* pLocal3 = (Object_140E770C0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3 || !pLocal3->nF8)
        return;
    if ((unsigned char)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100) < pLocal3->nF8)
    {
        pArg3->n18 += pArg3->n18;
        pArg3->n20 += pArg3->n20;
        pArg3->n2C += pArg3->n2C;
        pArg3->n30 += pArg3->n30;
        pArg3->n34 += pArg3->n34;
        pArg3->n38 += pArg3->n38;
        if (pArg2 && !sub_0000000140C9E4F0(pArg3, 16))
            UNITS_SetOverlay(pArg2, (int)54, 0);
    }
}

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
    D2GameStrc_in77240* ptGame = ((D2GameStrc_in77240*)SUNIT_GetGameFromUnit(hMonster));
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)ptGame, hMonster);
    int nDifficulty = gameCreateInfo.bDifficultyLevel;
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
    D2_ASSERT(gameCreateInfo.bDifficultyLevel < (3));
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nBonus = 0;
    if (!StatsGetAlignment(hMonster))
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

// 0x0000000140E77F60
static int sub_0000000140E77F60(unsigned char nArg1, int nArg2)
{
    if (nArg1 <= 0)
    {
        return 0;
    }
    if (nArg2 < 2)
    {
        return 0;
    }
    if (nArg2 < 9)
    {
        return g_0000000145D70980[nArg2];
    }
    return g_0000000145D70980[8] + nArg2 * 8 - 72;
}

