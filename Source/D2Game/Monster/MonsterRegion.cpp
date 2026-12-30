// Source/D2Game/Monster/MonsterRegion.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 27 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Records.h"
#include "bc/assert.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "intrin.h"
#include "D2Game/MonsterPrivate.h"
#include "D2Game/Types.h"
#include "D2Common/Types.h"


struct D2LevelMonstersStrc;
struct D2MonsterRegionStrc;
struct D2RegionMonstersStrc;
struct IAllocator;
struct D2GameStrc;
struct Object_140D8A420_1;
struct D2LevelDifficultyStrc;
struct D2MonsterRegionListStrc;
struct Object_140D8B300;
struct Object_140A04810_1;
struct Object_140D8B4A0;

enum class Byte : unsigned char {};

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
struct D2RegionMonstersStrc
{
    char _unk0x00[0x10];
    unsigned char nKinds;                   // 0x10
    unsigned char nRarity;                  // 0x11
    unsigned char n12;                      // 0x12
    D2RegionMonsterStrc atMonsters[13];     // 0x14
};
struct Object_140D8A420_1
{
    long long _unk0x00[1];
};
struct Object_140D8B300
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D8B4A0
{
    char _unk0x00[0x2E8];
    unsigned char n2E8;                     // 0x2E8
};


static void MONSTERREGION_PickMonsters(unsigned char nVersion, D2LevelMonstersStrc* ptLevel, D2RegionMonstersStrc* ptRegion, D2SeedStrc* ptSeed, int bNightmare);


// 0x0000000140D89960
void MonsterRegion_InitActRegions(unsigned char nVersion, D2MonsterRegionStrc** aptRegions, D2SeedStrc* ptSeed, int nSeed, unsigned char nDifficulty, int bExpansion)
{
    sub_0000000140A3EC10(ptSeed, nSeed);
    ++aptRegions;
    const void* pctDifficultyLevel = ((const void*)DATATBLS_GetDifficultyLevelsTxtRecord(nVersion, nDifficulty));
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp"
    BC_VERIFY(pctDifficultyLevel);
    for (int i = 1; i < DataTablesGetNumLevels(nVersion); ++i)
    {
        D2MonsterRegionStrc* ptRegion = D2MonsterRegionStrc_ctor(sub_0000000141A00380());
        const D2LevelsTxt* ptLevel = (const D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nVersion, i);
        ptRegion->nAct = ptLevel->Act;
        ptRegion->nLevel = i;
        ptRegion->n2B8 = ptLevel->MonDen[nDifficulty];
        ptRegion->n2BC = ptLevel->MonUMin[nDifficulty];
        ptRegion->n2BD = ptLevel->MonUMax[nDifficulty];
        ptRegion->n2BE = ptLevel->MonWndr;
        ptRegion->n2D8 = ptLevel->Quest;
        ptRegion->n2D4 = -1;
        ptRegion->n00C = -1;
        if (bExpansion)
        {
            ptRegion->nMonsterLevel = ptLevel->MonLvlEx[nDifficulty];
            ptRegion->n2E0 = ptLevel->MonLvlEx[nDifficulty];
        }
        else
        {
            ptRegion->nMonsterLevel = ptLevel->MonLvl[nDifficulty];
            ptRegion->n2E0 = ptLevel->MonLvl[nDifficulty];
        }
        (*(D2DesecratedDataStrc*)&ptRegion->tDesecratedData.desecrated) = D2DesecratedDataStrc{};
        MONSTERREGION_PickMonsters(nVersion, (D2LevelMonstersStrc*)ptLevel, (D2RegionMonstersStrc*)ptRegion, ptSeed, nDifficulty > 0 ? 1 : 0);
        D2RegionMonsterStrc* ptMonster = ((D2RegionMonsterStrc*)&ptRegion->atMonsters);
        for (int j = 0; j < ptRegion->nMonsters; ++j)
        {
            sub_0000000140BCA290(nVersion, ptSeed, ptMonster, 3);
            ++ptMonster;
        }
        *aptRegions = ptRegion;
        ++aptRegions;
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
    D2RegionMonsterStrc* pLocal4 = &pLocal3->atMonsters[0];
    int nLocal5 = 0;
    for (; nLocal5 < pLocal3->n12; ++nLocal5)
    {
        if (pLocal4->nMonsterId == nLocal1)
            return pLocal4;
        ++pLocal4;
    }
    if (nLocal5 >= 13)
        return nullptr;
    D2MonStatsExTxt* pLocal6 = (D2MonStatsExTxt*)((void*)sub_00000001403A83B0(nLocal2, nLocal1));
    if (pLocal6 && pLocal6->TotalPieces > 2)
    {
        pLocal4->nMonsterId = nLocal1;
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
void GAME_InitDRLG(D2GameStrc* pArg1)
{
    D2SeedStrc tLocal1;
    D2SeedStrc* pLocal2 = &tLocal1;
    sub_0000000140A3EBC0(pLocal2);
    unsigned int nLocal3 = SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(pArg1));
    sub_0000000140A3EC10(pLocal2, nLocal3);
    (*(unsigned int*)&pArg1->n1D0) = nLocal3;
    MonsterRegion_InitActRegions(pArg1->gameVersion, (D2MonsterRegionStrc**)(&pArg1->aptMonsterRegions), pLocal2, nLocal3, pArg1->bDifficultyLevel, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0);
}

// 0x0000000140D8A3A0
bool MonsterRegionIsDesecrated(D2MonsterRegionStrc* pArg1)
{
    return pArg1->tDesecratedData.desecrated;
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
        BC_ASSERT(region);
        if (!region)
        {
            LogWrite("\"Desecrate\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp", 478, "MonsterRegionAdjustMonsterLevel Could not find region %d", nArg2);
            return nArg3;
        }
        int nLocal2 = region->tDesecratedData.baseLevel;
        D2LevelDifficultyStrc* pLocal3 = (D2LevelDifficultyStrc*)(&region->tDesecratedData.difficulty);
        return sub_0000000140A0DE30(nLocal2, nArg3, pLocal3->boostLevel, pLocal3->boundMin, pLocal3->boundMax);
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
        return pLocal1->tDesecratedData.difficulty.experienceBoost;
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
        return pLocal1->tDesecratedData.difficulty.difficultyScale;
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
        return pLocal1->tDesecratedData.difficulty.heraldTokenChance;
    }
    else
        return 0.0f;
}

// 0x0000000140D8A6E0
float sub_0000000140D8A6E0(D2GameStrc* pArg1, int nArg2)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        D2MonsterRegionStrc* pLocal1 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((D2MonsterRegionListStrc*)&pArg1->aptMonsterRegions)[0]), nArg2);
        return pLocal1->tDesecratedData.difficulty.heraldConvertChance;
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
        return &pLocal1->tDesecratedData.difficulty.uniqueModBoosts;
    }
    else
        return nullptr;
}

// 0x0000000140D8A7C0
int sub_0000000140D8A7C0(D2GameStrc* pArg1, int nArg2)
{
    if (GameLevelIsDesecrated(pArg1, nArg2))
    {
        D2MonsterRegionStrc* pLocal1 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((D2MonsterRegionListStrc*)&pArg1->aptMonsterRegions)[0]), nArg2);
        return pLocal1->tDesecratedData.difficulty.alwaysUniqueMod;
    }
    else
    {
        return 0;
    }
}

// 0x0000000140D8A830
void sub_0000000140D8A830(D2MonsterRegionStrc* pArg1, int nArg2, void* pArg3)
{
    (*(unsigned char*)&pArg1->tDesecratedData.desecrated) = 1;
    pArg1->tDesecratedData.baseLevel = nArg2;
    sub_0000000140C93320(&pArg1->tDesecratedData.difficulty, pArg3);
}

// 0x0000000140D8A880
void MONSTERREGION_ClearDesecrated(D2MonsterRegionStrc* region)
{
    (*(D2DesecratedDataStrc*)&region->tDesecratedData.desecrated) = D2DesecratedDataStrc{};
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp"
    BC_ASSERT_TEXT((*(D2DesecratedDataStrc*)&region->tDesecratedData.desecrated).desecrated == false, "region->tDesecratedData.desecrated == false");
}

// 0x0000000140D8A990
int sub_0000000140D8A990(D2MonsterRegionStrc* pArg1)
{
    return pArg1->tDesecratedData.baseLevel == -1 ? 1 : 0;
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
                if (ptStats && ptStats->pdwFlags[3] & gdwBitMasks[4])
                    break;
                nPick = sub_0000000140491100(ptSeed, nLeft);
                wClassId = awMonsters[nPick];
            }
        }
        --nLeft;
        if (nPick < nLeft)
            memcpy(&awMonsters[nPick], &awMonsters[nPick] + 1, (nLeft - nPick) * sizeof(short));
        D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nVersion, wClassId));
        if (!ptMonsterStats || !(ptMonsterStats->pdwFlags[0] & gdwBitMasks[0]))
            continue;
        ptMonster->nMonsterId = wClassId;
        ptMonster->nRarity = ptMonsterStats->Rarity;
        ptRegion->nRarity = ptRegion->nRarity + ptMonsterStats->Rarity;
        ++ptRegion->n12;
        ++ptRegion->nKinds;
        ++ptMonster;
    }
}

// 0x0000000140D8B300
D2MonsterRegionStrc* D2MonsterRegionStrc_ctor(void* pArg1)
{
    Object_140A04810_1* pLocal2 = (Object_140A04810_1*)sub_0000000141A00430();
    D2MonsterRegionStrc* pLocal1 = new (((void* (*)(void*, int, int))((Object_140D8B300 *)pLocal2->p00)->p08)(pLocal2, sizeof(D2MonsterRegionStrc), 16)) D2MonsterRegionStrc();
    return pLocal1;
}

// 0x0000000140D8B4A0
void sub_0000000140D8B4A0(Object_140D8B4A0* pArg1)
{
    sub_0000000140D8B4D0(&pArg1->n2E8);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140D8B390, 0x0000000140D8B3C0, 0x0000000140D8B500
