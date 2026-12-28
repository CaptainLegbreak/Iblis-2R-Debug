// Source/D2Game/Monster/MonsterRegion.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 27 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "intrin.h"
#include "D2Game/MonsterPrivate.h"

#define BC_VERIFIED(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DesecratedDataStrc;
struct D2DesecratedModsStrc;
struct D2DesecratedMonstersStrc;
struct D2LevelMonstersStrc;
struct D2LevelsTxt;
struct D2MonStatsTxt;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2MonsterRegionStrc_in89960;
struct D2MonsterRegionStrc_in8A880;
struct D2RegionMonsterStrc;
struct D2RegionMonstersStrc;
struct D2TreasureClassesStrc;
struct IAllocator;
struct Object_140D89DC0_1;
struct Object_140D8A2C0;
struct Object_140D8A420_1;
struct Object_140D8A420_3;
struct Object_140D8A6E0;
struct Object_140D8A6E0_2;
struct Object_140D8A7C0_2;
struct Object_140D8A830;
struct Object_140D8A990;
struct Object_140D8B300;
struct Object_140D8B300_1;
struct Object_140D8B390;
struct Object_140D8B3C0;
struct Object_140D8B4A0;
struct VerifySite;

enum class Byte : unsigned char {};

struct D2DesecratedMonstersStrc
{
    void* ap00[8];                          // 0x00

    D2DesecratedMonstersStrc();   // 0x0000000140A194A0
};
struct D2DesecratedModsStrc
{
    void* ap000[2];                         // 0x000
    char _unk0x010[0x688];

    D2DesecratedModsStrc();   // 0x0000000140A19250
};
struct D2DesecratedDataStrc
{
    bool desecrated = false;                // 0x00
    int n04 = -1;                           // 0x04
    int n08 = 1;                            // 0x08
    int n0C = 1;                            // 0x0C
    int n10 = 0;                            // 0x10
    int n14 = 1;                            // 0x14
    int n18 = 0;                            // 0x18
    float f1C = 0.0f;                       // 0x1C
    float f20 = 0.0f;                       // 0x20
    D2DesecratedMonstersStrc t28;           // 0x28
    D2DesecratedModsStrc t68;               // 0x68
    int n700 = 0;                           // 0x700

    D2DesecratedDataStrc& operator=(D2DesecratedDataStrc&& tOther);   // 0x0000000140D8B500
    // iblis: differs its name in the tree is a guess from a function with the same code; it moves this record
    ~D2DesecratedDataStrc();   // 0x0000000140D8B4D0
};
struct D2LevelMonstersStrc
{
    char _unk0x00[0x39];
    unsigned char bRangedFirst;             // 0x39
    unsigned char nKinds;                   // 0x3A
    unsigned char nMonsters;                // 0x3B
    unsigned char nNightmareMonsters;       // 0x3C
    short awMonsters[25];                   // 0x3E
    short awNightmareMonsters[25];          // 0x70
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                     // 0x0D
    char _unk0x0E[0xA];
    short anMonsterLevel[3];                // 0x18
    short anMonsterLevelEx[3];              // 0x1E
    int an24[3];                            // 0x24
    unsigned char an30[3];                  // 0x30
    unsigned char an33[3];                  // 0x33
    unsigned char n36;                      // 0x36
    char _unk0x37[0x1];
    unsigned char n38;                      // 0x38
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
struct D2MonsterRegionListStrc
{
    D2MonsterRegionStrc* apRegions[1];      // 0x00
};
struct D2RegionMonsterStrc
{
    short wClassId;                         // 0x00
    unsigned char nRarity;                  // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x30];
};
struct D2MonsterRegionStrc
{
    unsigned char nAct;                     // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n00C;                               // 0x0C
    unsigned char nMonsters;                // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    D2RegionMonsterStrc atMonsters[13];     // 0x14
    int n2B8;                               // 0x2B8
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    unsigned char n2BE;                     // 0x2BE
    int nLevel;                             // 0x2C0
    int n2C4;                               // 0x2C4
    int n2C8;                               // 0x2C8
    int n2CC;                               // 0x2CC
    int n2D0;                               // 0x2D0
    int n2D4;                               // 0x2D4
    unsigned char n2D8;                     // 0x2D8
    int nMonsterLevel;                      // 0x2DC
    int n2E0;                               // 0x2E0
    char _unk0x2E4[0x4];
    bool tDesecratedData;                   // 0x2E8
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0xB];
    int n2FC;                               // 0x2FC
    int n300;                               // 0x300
    float f304;                             // 0x304
    char _unk0x308[0x8];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x6D7];
    int n9E8;                               // 0x9E8
    char _unk0x9EC[0x4];
};
struct D2MonsterRegionStrc_in89960
{
    unsigned char nAct;                     // 0x000
    char _unk0x001[0xB];
    int n00C;                               // 0x00C
    unsigned char nMonsters;                // 0x010
    char _unk0x011[0x3];
    D2RegionMonsterStrc atMonsters[13];     // 0x014
    int n2B8;                               // 0x2B8
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    unsigned char n2BE;                     // 0x2BE
    char _unk0x2BF[0x1];
    int nLevel;                             // 0x2C0
    char _unk0x2C4[0x10];
    int n2D4;                               // 0x2D4
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x3];
    int nMonsterLevel;                      // 0x2DC
    int n2E0;                               // 0x2E0
    char _unk0x2E4[0x4];
    D2DesecratedDataStrc tDesecratedData;   // 0x2E8
};
struct D2MonsterRegionStrc_in8A880
{
    char _unk0x000[0x2E8];
    D2DesecratedDataStrc tDesecratedData;   // 0x2E8
};
struct D2RegionMonstersStrc
{
    char _unk0x00[0x10];
    unsigned char nKinds;                   // 0x10
    unsigned char nRarity;                  // 0x11
    unsigned char n12;                      // 0x12
    D2RegionMonsterStrc atMonsters[13];     // 0x14
};
struct Object_140D89DC0_1
{
    char _unk0x00[0xEC];
    unsigned char nEC;                      // 0xEC
};
struct Object_140D8A2C0
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0xC9];
    unsigned int n1D0;                      // 0x1D0
    char _unk0x1D4[0x4];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_140D8A420_1
{
    long long _unk0x00[1];
};
struct Object_140D8A420_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140D8A6E0
{
    char _unk0x00[0x308];
    float f308;                         // 0x308
};
struct Object_140D8A6E0_2
{
    void* _unk0x00[1];
};
struct Object_140D8A7C0_2
{
    void* _unk0x00[1];
};
struct Object_140D8A830
{
    char _unk0x00[0x2E8];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x3];
    int n2EC;                           // 0x2EC
    unsigned char n2F0;                 // 0x2F0
};
struct Object_140D8A990
{
    char _unk0x00[0x2EC];
    int n2EC;                               // 0x2EC
};
struct Object_140D8B300
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D8B300_1
{
    Object_140D8B300* p00;              // 0x00
};
struct Object_140D8B390
{
    char _unk0x00[0x2E8];
    unsigned char n2E8;                     // 0x2E8
};
struct Object_140D8B3C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x697];
    int n700;                               // 0x700
};
struct Object_140D8B4A0
{
    char _unk0x00[0x2E8];
    unsigned char n2E8;                     // 0x2E8
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};




static void MONSTERREGION_PickMonsters(unsigned char nVersion, D2LevelMonstersStrc* ptLevel, D2RegionMonstersStrc* ptRegion, D2SeedStrc* ptSeed, int bNightmare);


// 0x0000000140D89960
void MonsterRegion_InitActRegions(unsigned char nVersion, D2MonsterRegionStrc** aptRegions, D2SeedStrc* ptSeed, int nSeed, unsigned char nDifficulty, int bExpansion)
{
    sub_0000000140A3EC10(ptSeed, nSeed);
    ++*(D2MonsterRegionStrc_in89960***)&aptRegions;
    const void* pctDifficultyLevel = ((const void*)DATATBLS_GetDifficultyLevelsTxtRecord(nVersion, nDifficulty));
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp"
    BC_VERIFIED(pctDifficultyLevel, "pctDifficultyLevel");
    for (int i = 1; i < DataTablesGetNumLevels(nVersion); ++i)
    {
        D2MonsterRegionStrc_in89960* ptRegion = ((D2MonsterRegionStrc_in89960*)D2MonsterRegionStrc_ctor(sub_0000000141A00380()));
        const D2LevelsTxt* ptLevel = (const D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nVersion, i);
        ptRegion->nAct = ptLevel->nAct;
        ptRegion->nLevel = i;
        ptRegion->n2B8 = ptLevel->an24[nDifficulty];
        ptRegion->n2BC = ptLevel->an30[nDifficulty];
        ptRegion->n2BD = ptLevel->an33[nDifficulty];
        ptRegion->n2BE = ptLevel->n36;
        ptRegion->n2D8 = ptLevel->n38;
        ptRegion->n2D4 = -1;
        ptRegion->n00C = -1;
        if (bExpansion)
        {
            ptRegion->nMonsterLevel = ptLevel->anMonsterLevelEx[nDifficulty];
            ptRegion->n2E0 = ptLevel->anMonsterLevelEx[nDifficulty];
        }
        else
        {
            ptRegion->nMonsterLevel = ptLevel->anMonsterLevel[nDifficulty];
            ptRegion->n2E0 = ptLevel->anMonsterLevel[nDifficulty];
        }
        ptRegion->tDesecratedData = D2DesecratedDataStrc{};
        MONSTERREGION_PickMonsters(nVersion, (D2LevelMonstersStrc*)ptLevel, (D2RegionMonstersStrc*)ptRegion, ptSeed, nDifficulty > 0 ? 1 : 0);
        D2RegionMonsterStrc* ptMonster = ptRegion->atMonsters;
        for (int j = 0; j < ptRegion->nMonsters; ++j)
        {
            sub_0000000140BCA290(nVersion, ptSeed, ptMonster, 3);
            ++ptMonster;
        }
        *aptRegions = (D2MonsterRegionStrc*)(ptRegion);
        ++*(D2MonsterRegionStrc_in89960***)&aptRegions;
    }
}

// 0x0000000140D89D10
void MonsterRegion_FreeActRegions(unsigned char nArg1, void** pArg2)
{
    ++pArg2;
    for (int nLocal1 = 1; nLocal1 < DataTablesGetNumLevels(nArg1); ++nLocal1)
    {
        void* pLocal2 = *pArg2;
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000141A00380();
            sub_0000000140D8B2B0(pLocal3, pLocal2);
        }
        ++pArg2;
    }
}

// 0x0000000140D89DA0
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionListStrc* pList, int nLevelId)
{
    return pList->apRegions[nLevelId];
}

// 0x0000000140D89DC0
void* MonsterRegion_GetMonData(D2MonsterRegionListStrc* pArg1, ROOM* pArg2, UNIT* pArg3)
{
    short nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp", 219);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg3);
    switch (sub_00000001403A8E10(nLocal2, (int)nLocal1))
    {
    case 195:
    case 196:
    case 294:
    case 296:
        return nullptr;
    }
    D2MonsterRegionStrc* pLocal3 = MonsterRegion_GetByLevelId(pArg1, RoomGetLevelID(pArg2));
    if (!pLocal3)
        return nullptr;
    D2RegionMonsterStrc* pLocal4 = &((D2RegionMonsterStrc*)&pLocal3->atMonsters)[0];
    int nLocal5 = 0;
    for (; nLocal5 < pLocal3->n12; ++nLocal5)
    {
        if (pLocal4->wClassId == nLocal1)
            return pLocal4;
        ++pLocal4;
    }
    if (nLocal5 >= 13)
        return nullptr;
    Object_140D89DC0_1* pLocal6 = (Object_140D89DC0_1*)((void*)sub_00000001403A83B0(nLocal2, nLocal1));
    if (pLocal6 && pLocal6->nEC > 2)
    {
        pLocal4->wClassId = nLocal1;
        ++pLocal3->n12;
        sub_0000000140BCA290(nLocal2, (D2SeedStrc*)(UNITS_GetSeed(pArg3)), pLocal4, 3);
    }
    return pLocal4;
}

// 0x0000000140D89F60
void MonsterRegion_IncSpawnCount(void* pArg1, ROOM* pArg2, UNIT* pArg3, int nArg4)
{
    if (nArg4)
    {
        MonsterSetSummonerFlag(pArg3, 2, 1);
        return;
    }
    D2MonsterRegionStrc* pLocal1 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)pArg1, RoomGetLevelID(pArg2));
    ++pLocal1->n2CC;
}

// 0x0000000140D89FE0
void MonsterRegion_OnAlignmentChange(D2MonsterRegionListStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg2) != 1)
        return;
    if (UnitIsDead(pArg2))
        return;
    if (MonsterTestSummonerFlag(pArg2, 2))
        return;
    D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId(pArg1, sub_0000000140E03B80(pArg2));
    if (!pLocal1 || pLocal1->n2D8)
        return;
    if (nArg3 != nArg4)
    {
        if (nArg3 == 0 && (nArg4 == 1 || nArg4 == 2))
            --pLocal1->n2CC;
        if (nArg4 == 0 && nArg3 != 4)
            ++pLocal1->n2CC;
    }
}

// 0x0000000140D8A0E0
void MonsterRegion_TransferOnMove(D2MonsterRegionListStrc* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, UNIT* pArg7)
{
    D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId(pArg1, nArg2);
    D2MonsterRegionStrc* pLocal2 = MonsterRegion_GetByLevelId(pArg1, nArg3);
    if (pArg7)
    {
        if (pLocal2 != pLocal1)
            sub_0000000140E03B40(pArg7, nArg2);
        if (nArg6 != 0)
            return;
        if (!StatsGetAlignment(pArg7))
        {
            --pLocal2->n2CC;
            if (MonsterUniqueTestFlag(pArg7, 1))
                --pLocal2->n2C8;
        }
        return;
    }
    if (nArg6 != 0)
        return;
    if (nArg5 == 0 && nArg4 == 0)
        --pLocal1->n2CC;
}

// 0x0000000140D8A1E0
void MONSTERREGION_RecordMonsterKill(void* pArg1, void* pArg2)
{
    if (MonsterTestSummonerFlag((UNIT*)pArg2, 2))
    {
        return;
    }
    D2MonsterRegionStrc* pLocal1 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)pArg1, sub_0000000140E03B80(pArg2));
    if (!StatsGetAlignment((UNIT*)pArg2))
    {
        ++pLocal1->n2D0;
    }
}

// 0x0000000140D8A250
void MONSTERREGION_UndoMonsterKill(void* pArg1, void* pArg2)
{
    if (MonsterTestSummonerFlag((UNIT*)pArg2, 2))
    {
        return;
    }
    D2MonsterRegionStrc* pLocal1 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)pArg1, sub_0000000140E03B80(pArg2));
    if (!StatsGetAlignment((UNIT*)pArg2))
    {
        --pLocal1->n2D0;
    }
}

// 0x0000000140D8A2C0
void GAME_InitDRLG(Object_140D8A2C0* pArg1)
{
    D2SeedStrc tLocal1;
    D2SeedStrc* pLocal2 = &tLocal1;
    sub_0000000140A3EBC0(pLocal2);
    unsigned int nLocal3 = SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(pArg1));
    sub_0000000140A3EC10(pLocal2, nLocal3);
    pArg1->n1D0 = nLocal3;
    MonsterRegion_InitActRegions(pArg1->n106, (D2MonsterRegionStrc**)(&pArg1->n1D8), pLocal2, nLocal3, pArg1->n104, Byte(pArg1->n106) != Byte(1) ? 1 : 0);
}

// 0x0000000140D8A3A0
bool MonsterRegionIsDesecrated(D2MonsterRegionStrc* pArg1)
{
    return pArg1->tDesecratedData;
}

// 0x0000000140D8A3C0
int sub_0000000140D8A3C0(D2GameStrc* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
    int nLocal1 = sub_00000001409AF480(pArg1->gameVersion, nArg2, nArg3, nArg4);
    return MonsterRegion_AdjustMonsterLevel(pArg1, nArg2, nLocal1);
}

// 0x0000000140D8A420
int MonsterRegion_AdjustMonsterLevel(D2GameStrc* pArg1, int nArg2, int nArg3)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        if (!sub_0000000140C906C0(pArg1, nArg2))
        {
            LogWrite("\"Desecrate\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp", 470, "MonsterRegionAdjustMonsterLevel Could not fix desecrate!");
            return nArg3;
        }
        D2MonsterRegionStrc* region = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((Object_140D8A420_1*)&pArg1->aptMonsterRegions)[0]), nArg2);
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp"
        D2_ASSERT_TEXT(region, "region");
        if (!region)
        {
            LogWrite("\"Desecrate\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp", 478, "MonsterRegionAdjustMonsterLevel Could not find region %d", nArg2);
            return nArg3;
        }
        int nLocal2 = region->n2EC;
        Object_140D8A420_3* pLocal3 = (Object_140D8A420_3*)(&region->n2F0);
        return sub_0000000140A0DE30(nLocal2, nArg3, pLocal3->n08, pLocal3->n00, pLocal3->n04);
    }
    else
    {
        return nArg3;
    }
}

// 0x0000000140D8A590
int sub_0000000140D8A590(D2GameStrc* pArg1, int nArg2)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
        return pLocal1->n300;
    }
    else
        return 0;
}

// 0x0000000140D8A600
int sub_0000000140D8A600(D2GameStrc* pArg1, int nArg2)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
        return pLocal1->n2FC;
    }
    else
        return sub_0000000140BE24C0(pArg1);
}

// 0x0000000140D8A670
float sub_0000000140D8A670(D2GameStrc* pArg1, int nArg2)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
        return pLocal1->f304;
    }
    else
        return 0.0f;
}

// 0x0000000140D8A6E0
float sub_0000000140D8A6E0(D2GameStrc* pArg1, int nArg2)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        Object_140D8A6E0* pLocal1 = (Object_140D8A6E0*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((Object_140D8A6E0_2*)&pArg1->aptMonsterRegions)[0]), nArg2);
        return pLocal1->f308;
    }
    else
    {
        return 0.0f;
    }
}

// 0x0000000140D8A750
void* sub_0000000140D8A750(D2GameStrc* pArg1, int nArg2)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
        return &pLocal1->n310;
    }
    else
        return nullptr;
}

// 0x0000000140D8A7C0
int sub_0000000140D8A7C0(D2GameStrc* pArg1, int nArg2)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        D2MonsterRegionStrc* pLocal1 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((Object_140D8A7C0_2*)&pArg1->aptMonsterRegions)[0]), nArg2);
        return pLocal1->n9E8;
    }
    else
    {
        return 0;
    }
}

// 0x0000000140D8A830
void sub_0000000140D8A830(Object_140D8A830* pArg1, int nArg2, void* pArg3)
{
    pArg1->n2E8 = 1;
    pArg1->n2EC = nArg2;
    sub_0000000140C93320(&pArg1->n2F0, pArg3);
}

// 0x0000000140D8A880
void MONSTERREGION_ClearDesecrated(D2MonsterRegionStrc* region)
{
    ((D2MonsterRegionStrc_in8A880*)region)->tDesecratedData = D2DesecratedDataStrc{};
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp"
    D2_ASSERT_TEXT(((D2MonsterRegionStrc_in8A880*)region)->tDesecratedData.desecrated == false, "region->tDesecratedData.desecrated == false");
}

// 0x0000000140D8A990
int sub_0000000140D8A990(Object_140D8A990* pArg1)
{
    return pArg1->n2EC == -1 ? 1 : 0;
}

// 0x0000000140D8A9D0
static void MONSTERREGION_PickMonsters(unsigned char nVersion, D2LevelMonstersStrc* ptLevel, D2RegionMonstersStrc* ptRegion, D2SeedStrc* ptSeed, int bNightmare)
{
    int nKinds = ptLevel->nKinds;
    if (nKinds > 13)
        nKinds = 13;
    int nLeft = ptLevel->nMonsters;
    if (bNightmare)
        nLeft = ptLevel->nNightmareMonsters;
    if (nKinds > nLeft)
        nKinds = nLeft;
    D2RegionMonsterStrc* ptMonster = ptRegion->atMonsters;
    short awMonsters[25];
    if (bNightmare)
    {
        for (int i = 0; i < ptLevel->nNightmareMonsters; ++i)
            awMonsters[i] = ptLevel->awNightmareMonsters[i];
    }
    else
    {
        for (int i = 0; i < ptLevel->nMonsters; ++i)
            awMonsters[i] = ptLevel->awMonsters[i];
    }
    for (int i = 0; i < nKinds; ++i)
    {
        if (nLeft <= 0)
            break;
        int nPick = sub_0000000140491100(ptSeed, nLeft);
        short wClassId = awMonsters[nPick];
        if (i == 0 && ptLevel->bRangedFirst)
        {
            for (int nTry = 0; nTry < 20; ++nTry)
            {
                D2MonStatsTxt* ptStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nVersion, wClassId));
                if (ptStats && ptStats->anFlags[3] & gdwBitMasks[4])
                    break;
                nPick = sub_0000000140491100(ptSeed, nLeft);
                wClassId = awMonsters[nPick];
            }
        }
        --nLeft;
        if (nPick < nLeft)
            memcpy(&awMonsters[nPick], &awMonsters[nPick] + 1, (nLeft - nPick) * sizeof(short));
        D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nVersion, wClassId));
        if (!ptMonsterStats || !(ptMonsterStats->anFlags[0] & gdwBitMasks[0]))
            continue;
        ptMonster->wClassId = wClassId;
        ptMonster->nRarity = ptMonsterStats->nRarity;
        ptRegion->nRarity = ptRegion->nRarity + ptMonsterStats->nRarity;
        ++ptRegion->n12;
        ++ptRegion->nKinds;
        ++ptMonster;
    }
}

// 0x0000000140D8B300
D2MonsterRegionStrc* D2MonsterRegionStrc_ctor(void* pArg1)
{
    Object_140D8B300_1* pLocal2 = (Object_140D8B300_1*)sub_0000000141A00430();
    void* pLocal4 = operator new(2544, ((void* (*)(void*, int, int))pLocal2->p00->p08)(pLocal2, 0x9F0, 16));
    __stosb((unsigned char*)pLocal4, 0, 2544);
    void* pLocal1 = sub_0000000140D8B390((Object_140D8B390*)pLocal4);
    return (D2MonsterRegionStrc*)(pLocal1);
}

// 0x0000000140D8B390
void* sub_0000000140D8B390(Object_140D8B390* pArg1)
{
    sub_0000000140D8B3C0(&pArg1->n2E8);
    return pArg1;
}

// 0x0000000140D8B3C0
void* sub_0000000140D8B3C0(void* pArg1)
{
    ((Object_140D8B3C0*)pArg1)->n00 = 0;
    ((Object_140D8B3C0*)pArg1)->n04 = -1;
    ((Object_140D8B3C0*)pArg1)->n08 = 1;
    ((Object_140D8B3C0*)pArg1)->n0C = 1;
    ((Object_140D8B3C0*)pArg1)->n10 = 0;
    ((Object_140D8B3C0*)pArg1)->n14 = 1;
    ((Object_140D8B3C0*)pArg1)->n18 = 0;
    ((Object_140D8B3C0*)pArg1)->f1C = 0.0f;
    ((Object_140D8B3C0*)pArg1)->f20 = 0.0f;
    Array_140A194A0(&((Object_140D8B3C0*)pArg1)->n28);
    sub_0000000140A19250(&((Object_140D8B3C0*)pArg1)->n68);
    ((Object_140D8B3C0*)pArg1)->n700 = 0;
    return pArg1;
}

// 0x0000000140D8B4A0
void sub_0000000140D8B4A0(Object_140D8B4A0* pArg1)
{
    sub_0000000140D8B4D0(&pArg1->n2E8);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140D8B500
