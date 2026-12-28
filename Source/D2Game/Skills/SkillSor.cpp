// Source/D2Game/Skills/SkillSor.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 32 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Records.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DifficultyLevelsTxt;
struct D2DynamicPathStrc;
struct D2ShieldedStrc;
struct D2SkillBoltStrc;
struct D2StaticFieldStrc;
struct D2UnitLevelSettingsStrc;
struct D2UnitStrc;
struct Game;
struct MissileParams;
struct Object_140915950;
struct Object_140BF7980;
struct Object_140E1E4D0;
struct Object_140E1E4D0_1;
struct Object_140E1E600_2;
struct Object_140E1FE50;
struct Object_140E20ED0;
struct Object_140E22A40;
struct Room;
struct StatList;
struct Unit;

enum class DataSet : unsigned char
{
    Classic = 0,
    Expansion = 1
};

struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x18];
    int dwAiCurseDivisor;                   // 0x18
    int nLifeStealDivisor;                  // 0x1C
    char _unk0x20[0x48];
    int nStaticFieldMin;                    // 0x68
    char _unk0x6C[0x18];
};
struct D2ShieldedStrc
{
    int* pnDamage;                          // 0x00
    int bAlways;                            // 0x08
};
struct D2SkillBoltStrc
{
    char _unk0x00[0x28];
    unsigned char b28;                      // 0x28
    char _unk0x29[0x7];
    int n30;                                // 0x30
};
struct D2StaticFieldStrc
{
    int nMinimum;                           // 0x00
    int nPercent;                           // 0x04
    int nLeastPercent;                      // 0x08
    int nLength;                            // 0x0C
    int nElement;                           // 0x10
};
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    unsigned char nDataSet = 0;             // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140E1E4D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E1E4D0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    int n30;                                // 0x30
};
struct Object_140E1E600_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x2C];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
};
struct Object_140E1FE50
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct Object_140E20ED0
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    short n10;                              // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};
struct Object_140E22A40
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
enum UNITEVENT
{
    UNITEVENT_DAMAGEDINMELEE = 1,
    UNITEVENT_ATTACKEDINMELEE = 3
};

extern int g_0000000145D697F8[];   // 0x0000000145D697F8
extern int g_0000000145D69808[];   // 0x0000000145D69808
extern unsigned int gdwBitMasks[];   // 0x0000000146016440


UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*));   // 0x0000000140C9B880
// iblis: differs the caller's types

static void sub_0000000140E229A0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);
static void sub_0000000140E22A40(D2GameStrc* pArg1, UNIT* pArg2);
static int sub_0000000140E22BC0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
static int sub_0000000140E22F10(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hOwner);
static void* SKILLS_CreateThunderStormBolt(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E1DE80
void sub_0000000140E1DE80(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    if (!pLocal1)
        return;
    if (!sub_0000000140A65920(pLocal1))
        return;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 13);
    if (!pLocal2)
        return;
    int nLocal3 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal2, 350, 0);
    int nLocal4 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal2, 351, 0);
    int nLocal5 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal2, 202, 0);
#line 803 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0 && nLocal3 < DataTablesGetNumSkills(pArg1->gameVersion), "nSkill > 0 && nSkill < DataTablesGetNumSkills(ptGame->gameVersion)");
    if (nLocal3 <= 0 || nLocal3 >= DataTablesGetNumSkills(pArg1->gameVersion))
        return;
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal4 > 0, "nLevel > 0");
    if (nLocal4 < 0)
        nLocal4 = 1;
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal3);
    if (!pLocal6)
        return;
    int nLocal7 = ((short*)&pLocal6->wSrvMissileEx)[0];
#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal7 < 0 || nLocal7 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return;
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    if (DungeonTestRoomTown((Room*)pLocal8))
        return;
    int nLocal9 = UnitGetGameX(pArg2);
    int nLocal10 = UnitGetGameY(pArg2);
    D2MissileStrc tLocal11;
    memset(&tLocal11, 0, sizeof(D2MissileStrc));
    tLocal11.nFlags = 33;
    tLocal11.p08 = pArg2;
    tLocal11.n24 = nLocal9;
    tLocal11.n28 = nLocal10;
    tLocal11.n3C = nLocal3;
    tLocal11.n40 = nLocal4;
    tLocal11.n68 = nLocal5;
    tLocal11.n20 = nLocal7;
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal11));
}

// 0x0000000140E1E1B0
int SKILLS_SrvSt11_Inferno_ArcticBlast(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    if (!StatsGetState(pArg2, 12) && !UnitGetType(pArg2) && StatsGetCurrentStat(pArg2, 8, 0) < pLocal1->nStartMana << 8)
        return 0;
    int nMissile = ((short*)&pLocal1->wSrvMissileEx)[0];
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    return ((int(*)(void*, void*, int, int, int))sub_0000000140E22370)(ptGame, pArg2, nArg3, nArg4, nMissile);
}

// 0x0000000140E1E2F0
int SKILLS_SrvSt12_Telekinesis_DragonFlight(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg3, nArg4);
    nLocal3 *= nLocal3;
    int nLocal4 = UnitGetGameY(pLocal1);
    int nLocal5 = UnitGetGameX(pLocal1);
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    int nLocal8 = PATH_ComputeSquaredDistance(nLocal7, nLocal6, nLocal5, nLocal4);
    if (nLocal8 > nLocal3)
        return 0;
    switch (UnitGetType(pLocal1))
    {
    case 0:
    case 1:
        if (!sub_0000000140C9D9E0(pArg1, pArg2, pLocal1))
            return 0;
        if (DungeonTestRoomTown((Room*)UnitGetRoom(pLocal1)))
            return 0;
        if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
            return 0;
    }
    D2SkillStrc* pLocal9 = UNITS_GetUsedSkill(pArg2);
    if (pLocal9 && nArg3 == 275)
        pLocal9->nParam1 = 0;
    return 1;
}

// 0x0000000140E1E4D0
int SKILLS_SrvSt13_ThunderStorm(Object_140E1E4D0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    Object_140E1E4D0_1* pLocal2 = (Object_140E1E4D0_1*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg3, 0);
    if (!pLocal2)
        return 0;
    Object_140E1E4D0_1* pLocal3 = pLocal2;
    pLocal3->n28 = 1;
    pLocal3->n30 = -1;
    return 1;
}

// 0x0000000140E1E560
int SKILLS_SrvSt14_Hydra(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nLocal3;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal2, &nLocal3))
        return 0;
    pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal2, nLocal3);
    if (!pLocal1)
        return 0;
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 0;
    return 1;
}

// 0x0000000140E1E600
int SKILLS_SrvDo017_ChargedBolt_BoltSentry(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40((UNIT*)pArg2, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId((UNIT*)pArg2, nArg3);
#line 356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
    {
        return 0;
    }
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, ((int*)&pLocal1->dwCalc)[0], nArg3, nArg4);
    Object_140E1E600_2 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal4)));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 33;
    tLocal4.p08 = pArg2;
    tLocal4.n24 = UnitGetGameX((UNIT*)pArg2);
    tLocal4.n28 = UnitGetGameY((UNIT*)pArg2);
    tLocal4.n3C = nArg3;
    tLocal4.n40 = nArg4;
    tLocal4.n20 = nLocal2;
    tLocal4.n70 = 1;
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        tLocal4.n74 = nLocal5;
        if (D2GAME_GetXAndYFromTargetUnit(pArg1, (UNIT*)pArg2, &tLocal4.n2C, &tLocal4.n30))
        {
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            D2_ASSERT_TEXT(tLocal4.n2C && tLocal4.n30, "tMissile.nDX && tMissile.nDY");
            if (tLocal4.n2C && tLocal4.n30)
            {
                MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
            }
        }
    }
    return 1;
}

// 0x0000000140E1E8A0
int SKILLS_SrvDo018_DefensiveBuff(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraState >= 0 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    sub_0000000140BF7DC0(pArg2, pLocal1->wAuraState, 1);
    D2CurseStrc tLocal2;
    memset(&tLocal2, 0, 48);
    tLocal2.hOwner = pArg2;
    tLocal2.hUnit = pArg2;
    tLocal2.nSkillId = nArg3;
    tLocal2.nSkillLevel = nArg4;
    tLocal2.nLength = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg3, nArg4);
    tLocal2.nStat = -1;
    tLocal2.nState = pLocal1->wAuraState;
    tLocal2.pfnRemove = (void*)((void(*)(unsigned char, void*, int, void*))sub_0000000140E22B20);
    void* pLocal3 = SKILLS_ApplyStateEffect(&tLocal2);
    if (!pLocal3)
        return 0;
    SKILLS_ApplyAuraStatsToStatList(pArg2, pLocal3, pLocal1, nArg3, nArg4);
    SKILLS_ApplyPassiveStatsToStatList(pArg2, pLocal3, pLocal1, nArg3, nArg4);
    StatListSetStat(pArg1->gameVersion, pLocal3, 350, nArg3, 0);
    StatListSetStat(pArg1->gameVersion, pLocal3, 351, nArg4, 0);
    int nLocal4 = GetUnitCastId(pArg2);
    unsigned char nLocal5 = pArg1->gameVersion;
    int nLocal6 = sub_0000000140BF4DB0(nLocal5, pLocal3, nLocal4);
    StatListSetStat(pArg1->gameVersion, pLocal3, 202, nLocal6, 0);
    sub_0000000140BF4AA0(pArg1, pArg2, nArg3, nArg4, nLocal6, 1, pLocal1->wAuraState, (short const*)((unsigned char*)&pLocal1->awAuraEvent), (short const*)((unsigned char*)&pLocal1->awAuraEventFunc), 4);
    sub_00000001409D1D40(pArg2, pLocal1->wAuraState, 1);
    return pLocal3 ? 1 : 0;
}

// 0x0000000140E1EC80
int sub_0000000140E1EC80(D2GameStrc* ptGame, void* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = ((short*)&pLocal1->wSrvMissileEx)[0];
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    return sub_0000000140E22670(ptGame, (UNIT*)pArg2, nArg3, nArg4, nMissile);
}

// 0x0000000140E1ED70
int sub_0000000140E1ED70(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    const D2UnitLevelSettingsStrc& tSettings = sub_0000000140C99B60(ptGame, hUnit);
    D2DifficultyLevelsTxt* ptDifficultyLevelsTxt = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, tSettings.nDifficulty);
    if (!ptDifficultyLevelsTxt)
        return 0;
    D2StaticFieldStrc tField;
    tField.nMinimum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    tField.nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
    tField.nLeastPercent = 0;
    if ((*(DataSet*)&tSettings.nDataSet) != DataSet::Expansion)
        tField.nLeastPercent = ptDifficultyLevelsTxt->nStaticFieldMin;
    tField.nLength = SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
    tField.nElement = ptSkill->n284;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140E22BC0, &tField, 0, (void*)__FILE__, __LINE__);
    }
    return 1;
}

// 0x0000000140E1F070
int sub_0000000140E1F070(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    if (UnitGetType(hUnit) != 0)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    switch (UnitGetType(hTarget))
    {
    case 0:
    case 1:
    {
        if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
            return 0;
        if (DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
            return 0;
        if (DungeonTestRoomTown((Room*)UnitGetRoom(hUnit)))
            return 0;
        int bKnockback = 0;
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100) < sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel))
            bKnockback = 1;
        D2DamageStrc tDamage = {};
        D2GAME_RollPhysicalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        tDamage.wResultFlags |= ptSkill->wResultFlags;
        tDamage.dwHitFlags |= ptSkill->dwHitFlags;
        if (ptSkill->dwHitClass)
            tDamage.nHitClass = ptSkill->dwHitClass;
        if (bKnockback)
            tDamage.wResultFlags |= 9;
        SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
        SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
        break;
    }
    case 4:
        if (sub_00000001409DC9F0(hTarget))
        {
#line 678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            ITEMMODE_PickUpItem(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__), (bool)1, (unsigned int)50, 0, 0);
        }
        else
        {
            SUNIT_AttachSound(hUnit, 20, hUnit);
        }
        break;
    case 2:
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        sub_0000000140E81460(ptGame, hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__), -1, 0);
        break;
    }
    return 1;
}

// 0x0000000140E1F450
int sub_0000000140E1F450(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nLocal2 = sub_0000000140B01F60(ptGame->gameVersion, nMissile, nArg4);
    nLocal2 += sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    sub_0000000140BF3390(ptGame, pArg2, pArg2, nMissile, nArg3, nArg4, GetUnitCastId(pArg2), nLocal2);
    return 1;
}

// 0x0000000140E1F5F0
int SKILLS_SrvDo023_Blaze_EnergyShield_SpiderLay(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(((short*)&pLocal1->wAuraStat)[0] >= -1 && ((short*)&pLocal1->wAuraStat)[0] < DataTablesGetNumStats(pArg1->gameVersion), "ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (((short*)&pLocal1->wAuraStat)[0] < -1 || ((short*)&pLocal1->wAuraStat)[0] >= DataTablesGetNumStats(pArg1->gameVersion))
        return 0;
#line 742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraState >= 0 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    int nLocal2 = 0;
    sub_0000000140BF7DC0(pArg2, pLocal1->wAuraState, 0);
    D2CurseStrc tLocal3;
    memset(&tLocal3, 0, 48);
    tLocal3.hOwner = pArg2;
    tLocal3.hUnit = pArg2;
    tLocal3.nSkillId = nArg3;
    tLocal3.nSkillLevel = nArg4;
    tLocal3.nLength = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg3, nArg4);
    tLocal3.nStat = -1;
    tLocal3.nValue = 0;
    tLocal3.nState = pLocal1->wAuraState;
    void* pLocal4 = SKILLS_ApplyStateEffect(&tLocal3);
    if (!pLocal4)
        return 0;
    SKILLS_ApplyPassiveStatsToStatList(pArg2, pLocal4, pLocal1, nArg3, nArg4);
    StatListSetStat(pArg1->gameVersion, pLocal4, 350, nArg3, 0);
    StatListSetStat(pArg1->gameVersion, pLocal4, 351, nArg4, 0);
    int nLocal5 = GetUnitCastId(pArg2);
    unsigned char nLocal6 = pArg1->gameVersion;
    int nLocal7 = sub_0000000140BF4DB0(nLocal6, pLocal4, nLocal5);
    StatListSetStat(pArg1->gameVersion, pLocal4, 202, nLocal7, 0);
    sub_0000000140BF4AA0(pArg1, pArg2, nArg3, nArg4, nLocal7, 1, pLocal1->wAuraState, (short const*)((unsigned char*)&pLocal1->awAuraEvent), (short const*)((unsigned char*)&pLocal1->awAuraEventFunc), 4);
    return 1;
}

// 0x0000000140E1FA20
int SKILLS_SrvDo024_FireWall(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = ((short*)&pLocal1->wSrvMissileEx)[0];
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    if (!SKILLS_IsMissileTargetPositionClear(pArg1, pArg2, nLocal2))
        return 0;
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    int nLocal4;
    int nLocal5;
    if (pLocal3)
    {
        nLocal5 = UnitGetGameX(pLocal3);
        nLocal4 = UnitGetGameY(pLocal3);
    }
    else
    {
        nLocal5 = sub_00000001409F5770(pArg2);
        nLocal4 = sub_00000001409F57A0(pArg2);
    }
    if (nLocal5 == 0 || nLocal4 == 0)
        return 0;
    ROOM* pLocal6 = UnitGetRoom(pArg2);
    pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal6, nLocal5, nLocal4);
    if (DungeonTestRoomTown((Room*)pLocal6))
        return 0;
    int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (nLocal7 > 0)
        SUNIT_IterateUnitsOfType(pArg1, 3, pArg2, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E22F10);
    D2MissileStrc tLocal8;
    memset(&tLocal8, 0, sizeof(D2MissileStrc));
    tLocal8.nFlags = 33;
    tLocal8.p08 = pArg2;
    tLocal8.n24 = nLocal5;
    tLocal8.n28 = nLocal4;
    tLocal8.n3C = nArg3;
    tLocal8.n40 = nArg4;
    tLocal8.n20 = nLocal2;
    int nLocal9 = UnitGetGameX(pArg2) - nLocal5;
    int nLocal10 = UnitGetGameY(pArg2) - nLocal4;
    tLocal8.nDX = nLocal5 - nLocal10;
    tLocal8.nDY = nLocal4 + nLocal9;
    UNIT* pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal8));
    if (pLocal11)
        sub_0000000140AF1DA0(pLocal11, nLocal7);
    tLocal8.nDX = nLocal5 + nLocal10;
    tLocal8.nDY = nLocal4 - nLocal9;
    pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal8));
    if (pLocal11)
        sub_0000000140AF1DA0(pLocal11, nLocal7);
    nLocal2 = ((short*)&pLocal1->wSrvMissileEx)[1];
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 1;
    tLocal8.n20 = nLocal2;
    tLocal8.nFlags = 1;
    tLocal8.nDX = 0;
    tLocal8.nDY = 0;
    pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal8));
    if (pLocal11)
        sub_0000000140AF1DA0(pLocal11, nLocal7);
    return 1;
}

// 0x0000000140E1FE50
int SKILLS_SrvDo025_Enchant(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(((short*)&pLocal1->wAuraStat)[0] >= -1 && ((short*)&pLocal1->wAuraStat)[0] < DataTablesGetNumStats(pArg1->gameVersion), "ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (((short*)&pLocal1->wAuraStat)[0] < -1 || ((short*)&pLocal1->wAuraStat)[0] >= DataTablesGetNumStats(pArg1->gameVersion))
        return 0;
#line 990 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraState >= 0 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (pLocal2 && !SUNIT_AreUnitsAligned(pArg1, pArg2, pLocal2))
        pLocal2 = pArg2;
    if (!pLocal2)
        pLocal2 = pArg2;
    Object_140E1FE50 tLocal3;
    memset(&tLocal3, 0, 48);
    tLocal3.p00 = pArg2;
    tLocal3.p08 = pLocal2;
    tLocal3.n10 = nArg3;
    tLocal3.n14 = nArg4;
    tLocal3.n18 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg3, nArg4);
    tLocal3.n1C = -1;
    tLocal3.n24 = pLocal1->wAuraState;
    void* pLocal4 = SKILLS_ApplyStateEffect((D2CurseStrc*)(&tLocal3));
    if (!pLocal4)
        return 0;
    for (int nLocal5 = 0; nLocal5 < 6; ++nLocal5)
    {
        if (((short*)&pLocal1->wAuraStat)[nLocal5] < 0 || ((short*)&pLocal1->wAuraStat)[nLocal5] >= DataTablesGetNumStats(pArg1->gameVersion))
            continue;
        int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwAuraStatCalc)[nLocal5]), nArg3, nArg4);
        if (nLocal6 == 0)
            continue;
        StatListSetStat(pArg1->gameVersion, pLocal4, ((short*)&pLocal1->wAuraStat)[nLocal5], nLocal6, 0);
    }
    sub_00000001409D1D40(pLocal2, pLocal1->wAuraState, 1);
    return 1;
}

// 0x0000000140E20250
int SKILLS_SrvDo026_ChainLightning(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = ((short*)&pLocal1->wSrvMissileEx)[0];
#line 1058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    UNIT* pLocal4 = SKILLS_CreateMissileAtOffset(pArg1, nLocal2, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 0);
    if (!pLocal4)
        return 0;
    sub_0000000140AF1CA0(pLocal4, nLocal3);
    return 1;
}

// 0x0000000140E20420
int SKILLS_SrvDo151_CreateMissileAtTargetOffset(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = ((short*)&pLocal1->wSrvMissileEx)[0];
#line 1093 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    int nLocal4 = 0;
    int nLocal5 = 0;
    UNIT* pLocal6 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (pLocal6)
    {
        int nLocal7 = UnitGetGameX(pLocal6);
        nLocal4 = nLocal7 - UnitGetGameX(pArg2);
        int nLocal8 = UnitGetGameY(pLocal6);
        nLocal5 = nLocal8 - UnitGetGameY(pArg2);
    }
    UNIT* pLocal9 = SKILLS_CreateMissileAtOffset(pArg1, nLocal2, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), nLocal4, nLocal5, 0, 0, 0);
    if (!pLocal9)
        return 0;
    sub_0000000140AF1CA0(pLocal9, nLocal3);
    return 1;
}

// 0x0000000140E20690
int SKILLS_SrvDo027_Teleport(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal1, &nLocal2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = RoomGetLevelID(pLocal3);
    unsigned char nLocal5 = pArg1->gameVersion;
    D2LevelsTxt* pLocal6 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nLocal5, nLocal4);
    if (!pLocal6 || !pLocal6->nTeleport)
        return 0;
    if (pLocal6->nTeleport == 2 && UNITS_TestCollisionByCoordinates(pArg2, nLocal1, nLocal2, 0x804))
        return 0;
    return PlayerTrackMovement_ValidateMove(pArg1, pArg2, nullptr, nLocal1, nLocal2, 0, 0);
}

// 0x0000000140E207A0
int SKILLS_SrvDo028_Meteor_Blizzard_Eruption_BaalTaunt_Catapult(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = ((short*)&pLocal1->wSrvMissileEx)[0];
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (!SKILLS_IsMissileTargetPositionClear(ptGame, pArg2, nMissile))
        return 0;
    UNIT* pLocal2 = (UNIT*)D2GAME_CreateMissile(ptGame, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), nMissile, 0, 0);
    if (!pLocal2)
        return 0;
    if (nMissile == 546)
        pLocal2->n1B4 = 1;
    return 1;
}

// 0x0000000140E20910
int SKILLS_SrvDo029_ThunderStorm(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMissile = ((short*)&ptSkill->wSrvMissileEx)[0];
#line 1237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
#line 1242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    if (!hSkill)
        return 0;
    D2SkillBoltStrc* ptSkillData = (D2SkillBoltStrc*)hSkill;
    if (StatsGetState(hUnit, ptSkill->wAuraState) && !ptSkillData->b28)
    {
        int nUsedSkillCastId = GetUnitCastId(hUnit);
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
        if (hStatList)
        {
            nUsedSkillCastId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 202, 0);
#line 1261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            D2_ASSERT(nUsedSkillCastId);
        }
        UNIT* hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, sub_0000000140E24D30(ptGame->gameVersion, nSkillId), 3, ptSkillData->n30, nullptr);
        if (hTarget)
        {
            UNIT* hMissile = (UNIT*)SKILLS_CreateThunderStormBolt(ptGame, hUnit, hTarget, nMissile, nSkillId, nSkillLevel, nUsedSkillCastId);
            if (hMissile)
            {
                MISSMODE_SrvDmgHitHandler(ptGame, hMissile, hTarget, 1);
                GameFreeUnit(ptGame, (D2UnitStrc*)hMissile);
                SUNITMSG_QueueSkillEvent(hUnit, hTarget, (unsigned short)nSkillId, (unsigned short)nSkillLevel, 0, 0, 0);
            }
#line 1279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            ptSkillData->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        }
        else
        {
            ptSkillData->n30 = -1;
        }
    }
    else
    {
        D2CurseStrc tCurse;
        memset(&tCurse, 0, sizeof(tCurse));
        tCurse.hOwner = hUnit;
        tCurse.hUnit = hUnit;
        tCurse.nSkillId = nSkillId;
        tCurse.nSkillLevel = nSkillLevel;
        tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
        tCurse.nStat = -1;
        tCurse.nValue = 0;
        tCurse.nState = ptSkill->wAuraState;
        void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
        if (hStatList)
        {
            ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 350, nSkillId, 0);
            ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 351, nSkillLevel, 0);
            ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 202, sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, GetUnitCastId(hUnit)), 0);
        }
    }
    ptSkillData->b28 = 0;
    return 1;
}

// 0x0000000140E20ED0
int SKILLS_SrvDo144_Hydra(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nMonster = sub_0000000140BF38C0(pArg2, 0, nArg3, nArg4, &nLocal2, nullptr, nullptr);
#line 1469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nLocal3 = pLocal1->bPetType;
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
        return 0;
    ROOM* pLocal4 = UnitGetRoom(pArg2);
    if (!pLocal4)
        return 0;
    int nLocal5;
    int nLocal6;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal6, &nLocal5))
        return 0;
    pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal4, nLocal6, nLocal5);
    if (!pLocal4 || DungeonTestRoomTown((Room*)pLocal4))
        return 0;
    if (UnitGetType(pArg2) == 1 && MonsterIsHireable(pArg2))
    {
        UNIT* pLocal7 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal7)
            pArg2 = pLocal7;
    }
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4) + pArg1->nFrame;
    Object_140E20ED0 tLocal9;
    memset(&tLocal9, 0, 48);
    tLocal9.n00 |= 1;
    tLocal9.p08 = pArg2;
    tLocal9.n14 = 0;
    tLocal9.n18 = nLocal2;
    tLocal9.n24 = nLocal3;
    tLocal9.n28 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwPetMax), nArg3, nArg4);
    int nLocal10 = 0;
    for (int nLocal11 = 0; nLocal11 < 3; ++nLocal11)
    {
        tLocal9.n10 = (short)(nMonster + nLocal11);
        tLocal9.n1C = nLocal6 + g_0000000145D697F8[nLocal11];
        tLocal9.n20 = nLocal5 + g_0000000145D69808[nLocal11];
        UNIT* pLocal12 = (UNIT*)D2GAME_SummonPet(pArg1, (D2SummonStrc*)(&tLocal9));
        if (pLocal12)
        {
            sub_0000000140BF28F0(pLocal12, nArg3, nArg4, 1);
            D2GAME_SetSummonPassiveStats(pArg1, pArg2, pLocal12, nArg3, nArg4, GetUnitCastId(pArg2), 0);
            nLocal10 = 1;
            D2AiControlStrc* pLocal13 = CMNACCESS_GetMonsterUnk30(pLocal12);
            if (pLocal13)
                AITHINK_SetAiControlParams(pLocal13, nLocal8, -666, -666);
            if (UnitGetType(pArg2) == 1)
                SUNIT_SetAlignment(pLocal12, StatsGetAlignment(pArg2), 1);
        }
    }
    return nLocal10;
}

// 0x0000000140E21320
int SKILLS_EventFunc01_ChillingArmor(D2GameStrc* pArg1, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
{
#line 1565 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nArg2 == 0, "nEvent == UNITEVENT_HITBYMISSILE");
    if (!pArg3 || !pArg4)
        return 0;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg4);
    if (!pLocal1)
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg3, pLocal1))
        return 0;
    int nLocal2 = nArg6;
    int nLocal3 = nArg7;
    int nLocal4 = nArg8;
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2);
    if (!pLocal5)
        return 0;
    int nLocal6 = ((short*)&pLocal5->wSrvMissileEx)[0];
#line 1589 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
#line 1594 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0, "nLevel > 0");
    if (nLocal3 < 0)
        nLocal3 = 1;
    int nLocal7 = UnitGetClassEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp", 0x640);
    unsigned char nLocal8 = pArg1->gameVersion;
    D2MissilesTxt* pLocal9 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal8, nLocal7));
    if (!(pLocal9->an24[1] & gdwBitMasks[1]))
        return 0;
    D2MissileStrc tLocal10;
    memset(&tLocal10, 0, sizeof(D2MissileStrc));
    tLocal10.nFlags = 32;
    (*(void**)&tLocal10.p08) = pArg3;
    (*(void**)&tLocal10.p10) = pArg3;
    tLocal10.n3C = nLocal2;
    tLocal10.n40 = nLocal3;
    tLocal10.n68 = nLocal4;
    tLocal10.n20 = nLocal6;
    tLocal10.nDX = UnitGetGameX(pLocal1);
    tLocal10.nDY = UnitGetGameY(pLocal1);
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal10));
    return 1;
}

// 0x0000000140E21630
int SKILLS_EventFunc02_FrozenArmor(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2, int nParam3)
{
#line 1636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nEvent == UNITEVENT_DAMAGEDINMELEE || nEvent == UNITEVENT_ATTACKEDINMELEE);
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 0 && UnitGetType(hTarget) != 1)
        return 0;
    if (pDamage)
    {
        D2DamageStrc* ptDamage = (D2DamageStrc*)pDamage;
        if (ptDamage->nPhysicalDamage <= 0)
            return 0;
    }
    int nSkillId = nParam1;
    int nLevel = nParam2;
    int nCastId = nParam3;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
#line 1662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags |= 0x20;
    tDamage.nFreezeLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nLevel);
    int nOldCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, nCastId);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    UnitSetCastId(hUnit, nOldCastId);
    if (ptSkillsTxt->anOverlay[0] >= 0 && ptSkillsTxt->anOverlay[0] < DataTablesGetNumOverlays(ptGame->gameVersion))
        UNITS_SetOverlay(hTarget, (int)(ptSkillsTxt->anOverlay[0]), 0);
    return 1;
}

// 0x0000000140E21930
int SKILLS_EventFunc03_ShiverArmor(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2, int nParam3)
{
#line 1700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nEvent == UNITEVENT_DAMAGEDINMELEE || nEvent == UNITEVENT_ATTACKEDINMELEE);
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 0 && UnitGetType(hTarget) != 1)
        return 0;
    int nSkillId = nParam1;
    int nLevel = nParam2;
    int nCastId = nParam3;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
#line 1718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    D2DamageStrc tDamage = {};
    D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nLevel);
    tDamage.nHitClass |= 13;
    tDamage.b148 = true;
    tDamage.wResultFlags = 0x4021;
    int nOldCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, nCastId);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    UnitSetCastId(hUnit, nOldCastId);
    if (ptSkillsTxt->anOverlay[0] >= 0 && ptSkillsTxt->anOverlay[0] < DataTablesGetNumOverlays(ptGame->gameVersion))
        UNITS_SetOverlay(hTarget, (int)(ptSkillsTxt->anOverlay[0]), 0);
    return 1;
}

// 0x0000000140E21C20
int sub_0000000140E21C20(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, void* ptData, int nEventSkill, int nEventLevel)
{
#line 1333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 1338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    D2DamageStrc* ptDamage = (D2DamageStrc*)ptData;
    D2ShieldedStrc atShielded[] = {
        { &ptDamage->nPhysicalDamage, 0 },
        { &ptDamage->nFireDamage, 0 },
        { &ptDamage->nLightningDamage, 0 },
        { &ptDamage->nColdDamage, 0 },
        { &ptDamage->nMagicDamage, 0 },
        { &ptDamage->nLifeLeech, 1 },
        { &ptDamage->nManaLeech, 1 },
        { &ptDamage->nStaminaLeech, 1 },
    };
    const int nShielded = 8;
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
        return 0;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nLevel);
    if (nPercent <= 0)
        return 0;
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nManaPerDamage = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel);
    if (nManaPerDamage <= 0)
        nManaPerDamage = 1;
    int bByMonster = 1;
    if (hAttacker && (UnitGetType(hAttacker) != 1 || MonsterIsHireable(hAttacker)))
        bByMonster = 0;
    int nTaken = 0;
    int nManaUsed = 0;
    for (int i = 0; i < nShielded; ++i)
    {
        if (atShielded[i].bAlways && !bByMonster)
            continue;
        int* pnDamage = atShielded[i].pnDamage;
        if (*pnDamage <= 0)
            continue;
#line 1410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        int nShield = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(*pnDamage, nPercent, 100, __FILE__, __LINE__);
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        int nMost = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMana, 16, nManaPerDamage, __FILE__, __LINE__);
        nShield = nShield < nMost ? nShield : nMost;
#line 1413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        int nCost = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nShield, nManaPerDamage, 16, __FILE__, __LINE__);
        nManaUsed += nCost;
        *pnDamage -= nShield;
        nTaken += nShield;
        nMana -= nCost;
        nMana = nMana > 0 ? nMana : 0;
    }
    nMana = nMana > 0 ? nMana : 0;
    STATLIST_SetUnitStat(hUnit, 8, nMana, 0);
    if (hAttacker && hUnit && nTaken > 0 && ptSkill->wPrgOverlay >= 0 && ptSkill->wPrgOverlay <= DataTablesGetNumOverlays(ptGame->gameVersion))
    {
        int nDirection = ((unsigned char(*)(void*, int, int))sub_00000001409FBDE0)(hUnit, UnitGetGameX(hAttacker), UnitGetGameY(hAttacker));
        nDirection = ((unsigned char(*)(unsigned char))sub_0000000140ADBB00)(nDirection);
        int nOverlay = ptSkill->wPrgOverlay + nDirection;
        UNITS_SetOverlay(hUnit, (int)nOverlay, 0);
    }
    if (nMana <= 0)
    {
        hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
        if (hStatList)
        {
            sub_00000001409160B0(hUnit, hStatList);
            sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
        }
        else
        {
            SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
        }
    }
    return 1;
}

// 0x0000000140E22370
int sub_0000000140E22370(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pArg2);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(pSkill);
    if (UnitGetType(pArg2) == 1)
    {
        int nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
        nLocal2 = nLocal2 < 1 ? 1 : nLocal2;
        pSkill->n28 = pArg1->n170 + nLocal2;
    }
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 12);
    if (!pLocal3)
    {
        int nLocal4 = pArg1->n170 + 20;
        int nLocal5 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp", 163);
        int nLocal6 = UnitGetType(pArg2);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, nLocal4, nLocal6, nLocal5);
        if (!pLocal3)
            return 0;
        EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal4, 0, 0, 0);
        sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal3, 1);
        StatListSetStat(pArg1->gameVersion, pLocal3, 350, nArg3, 0);
        sub_0000000140915950((Object_140915950*)pLocal3, (void*)((void(*)(unsigned char, void*, int, void*))sub_0000000140E229A0));
        sub_0000000140914A40(pLocal3, 12);
        SKILLS_GetPassiveState(pArg2, 12, 1);
    }
    else
    {
        int nLocal7 = pArg1->n170 + 7;
        sub_00000001409164B0(pLocal3, nLocal7);
        EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal7, 0, 0, 0);
        D2GAME_SKILLS_RewindSkillEx((D2GameStrc*)pArg1, pArg2, 8);
    }
    return 1;
}

// 0x0000000140E22670
int sub_0000000140E22670(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nArg5 >= 0 && nArg5 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nArg5 < 0 || nArg5 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal2))
        return 0;
    D2SkillStrc* pLocal4 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal4)
        return 0;
    D2SkillStrc* pLocal5 = pLocal4;
    int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    nLocal6 = nLocal6 < 1 ? 1 : nLocal6;
    D2MissileStrc tLocal7;
    memset(&tLocal7, 0, sizeof(D2MissileStrc));
    tLocal7.nFlags = 0x8020;
    tLocal7.n20 = nArg5;
    tLocal7.p08 = pArg2;
    tLocal7.p10 = pArg2;
    tLocal7.n3C = nArg3;
    tLocal7.n40 = nArg4;
    tLocal7.nDX = nLocal3;
    tLocal7.nDY = nLocal2;
    tLocal7.n5C = nLocal6;
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
    if (UnitGetType(pArg2) == 1)
    {
        sub_00000001409F5610(pArg2, 11);
        if (pArg1->nFrame < pLocal5->n28 && StatsGetState(pArg2, 12))
        {
            EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 2, 4, 0, 0);
        }
        else
            sub_0000000140E22A40(pArg1, pArg2);
    }
    return 1;
}

// 0x0000000140E229A0
static void sub_0000000140E229A0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SKILLS_GetPassiveState(hUnit, nState, 0);
    int nSkillId = STATLIST_GetStatValue(nVersion, ptStatList, 350, 0);
    void* hSkill = UNITS_GetUsedSkill(hUnit);
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    if (hSkill && sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) == nSkillId)
        UNITS_SetUnitFlag40(hUnit, 1);
}

// 0x0000000140E22A40
static void sub_0000000140E22A40(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = 1;
    SKILLS_GetPassiveState(pArg2, 12, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    int nLocal2 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"), 54);
    unsigned char nLocal3 = pArg1->gameVersion;
    Object_140E22A40* pLocal4 = (Object_140E22A40*)((void*)sub_00000001403A83B0(nLocal3, nLocal2));
    if (pLocal4)
        nLocal1 = pLocal4->n108;
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 1, pArg1->nFrame + nLocal1, 0, 0, 0);
}

// 0x0000000140E22B20
void sub_0000000140E22B20(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SUNITEVENT_Unregister(SUNIT_GetGameFromUnit(hUnit), hUnit, 1, nState);
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    SKILLS_RefreshPassivesAndPetLimits(hUnit);
}

// 0x0000000140E22BC0
static int sub_0000000140E22BC0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    UNIT* hOwner = pAuraCallback->pOwner;
    D2StaticFieldStrc* ptField = (D2StaticFieldStrc*)pAuraCallback->pArgs;
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    nLife >>= 8;
    if (nLife < 1)
        return 0;
    if (ptField->nLeastPercent)
    {
        int nMaxLife = StatsGetCurrentMaxHP(hUnit) >> 8;
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        if (nLife <= ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxLife, ptField->nLeastPercent, 100, __FILE__, __LINE__))
            return 0;
    }
#line 524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    int nDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, ptField->nPercent, 100, __FILE__, __LINE__);
    if (nLife - nDamage < 1)
        nDamage = nLife - 1;
    nDamage <<= 8;
    if (nDamage < ptField->nMinimum)
        nDamage = ptField->nMinimum;
    D2DamageStrc tDamage = {};
    int nResistStat = -1;
    int nElement = ptField->nElement;
    SKILLS_AddElementalDamage(hOwner, (Object_140BF7980*)&tDamage, nElement, nDamage, ptField->nLength, &nResistStat, &nElement);
    if (nResistStat >= 0)
    {
        int nResist = StatsGetCurrentStat(hUnit, nResistStat, 0);
        if (nResist < 0)
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            nDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, 100, 100 - nResist, __FILE__, __LINE__);
    }
    tDamage = D2DamageStrc{};
    SKILLS_AddElementalDamage(hOwner, (Object_140BF7980*)&tDamage, nElement, nDamage, ptField->nLength, nullptr, nullptr);
    tDamage.nHitClass |= 13;
    tDamage.b148 = true;
    tDamage.wResultFlags = 0x4001;
    SUNITDMG_ExecuteEvents(pAuraCallback->pGame, hOwner, hUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(pAuraCallback->pGame, hOwner, hUnit, &tDamage);
    return 1;
}

// 0x0000000140E22F10
static int sub_0000000140E22F10(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hOwner)
{
    if (SUNIT_GetOwner(ptGame, hMissile) == hOwner && MISSILE_GetSkill(hMissile) == 51)
    {
        int nHits = sub_0000000140AF1D60(hMissile);
        --nHits;
        if (nHits <= 0)
            GameFreeUnit(ptGame, (D2UnitStrc*)hMissile);
        else
            sub_0000000140AF1DA0(hMissile, nHits);
    }
    return 0;
}

// 0x0000000140E22FA0
static void* SKILLS_CreateThunderStormBolt(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (!pArg2 || !pArg3)
        return nullptr;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)) || DungeonTestRoomTown((Room*)UnitGetRoom(pArg3)))
        return nullptr;
    int nLocal1 = UnitGetGameY(pArg3);
    int nLocal2 = UnitGetGameX(pArg3);
    void* pLocal3 = D2GAME_CreateMissile((D2GameStrc*)pArg1, pArg2, nArg5, nArg6, nArg7, nArg4, nLocal2, nLocal1);
    return pLocal3;
}

