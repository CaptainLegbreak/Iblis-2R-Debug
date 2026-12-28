// Source/D2Game/Skills/SkillDruid.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 29 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "bc/assert.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))

struct D2ChargeStatesStrc;
struct D2OptionalAreaStrc;
struct D2SkillHitStrc;
struct D2UnitStrc;
struct Defaults_140377340_1404118E0;
struct Game;
struct MissileParams;
struct NullOptStrc;
struct Object_140915950;
struct Object_140BF6CC0;
struct Object_140C1E5D0;
struct Object_140C25E40;
struct Object_140E57310;
struct Object_140E58FD0;
struct Object_140E58FD0_1;
struct Object_140E7F4E0;
struct Room;
struct StatList;
struct Unit;


struct D2ChargeStatesStrc
{
    short* begin();   // 0x000000014070C780
    short* end();   // 0x0000000140420460
};
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18

    D2OptionalAreaStrc& operator=(const D2OptionalAreaStrc& tOther);   // 0x0000000140C00350
    D2OptionalAreaStrc(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
struct D2SkillHitStrc
{
    char _unk0x00[0x24];
    unsigned char bHit;                     // 0x24
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct NullOptStrc
{
    char _unk0x00[0x1];
};
struct Object_140E57310
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E58FD0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    char _unk0x30[0x4];
    int n34;                                // 0x34
};
struct Object_140E58FD0_1
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};

extern const NullOptStrc g_0000000145D6DC03;   // 0x0000000145D6DC03



static int sub_0000000140E59E10(Game* ptGame, void* pArg2, D2UnitStrc* pArg3, int nArg4, int nArg5, int nArg6);
static void sub_0000000140E5A090(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);
static int sub_0000000140E5A210(int nDamage, int* pnAbsorb);


// 0x0000000140E55470
void SKILLS_ApplyAuraStatsToStatList(UNIT* pArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5)
{
    if (!pArg1 || !pArg2)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!pArg3)
    {
        pArg3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg4);
        if (!pArg3)
            return;
    }
    for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
    {
        int nLocal3 = ((short*)&pArg3->wAuraStat)[nLocal2];
        if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumStats(nLocal1))
            continue;
        void* pLocal4 = ((void*)DataTablesGetItemStatCost(nLocal1, nLocal3));
        if (!pLocal4)
            continue;
        int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pArg3->dwAuraStatCalc)[nLocal2]), nArg4, nArg5);
        if (nLocal5 == 0)
            continue;
        sub_0000000140914E60(nLocal1, pArg2, nLocal3, nLocal5, 0);
        switch (nLocal3)
        {
        case 68:
            StatListSetStat(nLocal1, pArg2, 69, nLocal5, 0);
        }
    }
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 260);
}

// 0x0000000140E55600
void SKILLS_ApplyPassiveStatsToStatList(UNIT* pArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5)
{
    if (!pArg1 || !pArg2)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!pArg3)
    {
        pArg3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg4);
        if (!pArg3)
            return;
    }
    for (int nLocal2 = 0; nLocal2 < 14; ++nLocal2)
    {
        int nLocal3 = ((short*)&pArg3->awPassiveStat)[nLocal2];
        if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumStats(nLocal1))
            continue;
        void* pLocal4 = ((void*)DataTablesGetItemStatCost(nLocal1, nLocal3));
        if (!pLocal4)
            continue;
        int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pArg3->dwPassiveCalc)[nLocal2]), nArg4, nArg5);
        if (nLocal5 == 0)
            continue;
        sub_0000000140914E60(nLocal1, pArg2, nLocal3, nLocal5, 0);
        switch (nLocal3)
        {
        case 68:
            StatListSetStat(nLocal1, pArg2, 69, nLocal5, 0);
        }
    }
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 312);
}

// 0x0000000140E55790
int sub_0000000140E55790(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nLength, int nSkillId, int nSkillLevel, int nCastId)
{
    if (nSkillLevel <= 0)
        return 0;
    if (sub_0000000140E59E10((Game*)ptGame, hUnit, (D2UnitStrc*)hTarget, nLength, nSkillId, nSkillLevel))
        sub_0000000140E5A090(ptGame, hUnit, hTarget, nLength, nSkillId, nSkillLevel, nCastId);
    return 1;
}

// 0x0000000140E55830
int sub_0000000140E55830(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    UNITS_SetUnitFlag04(hPet, 0);
    STATLIST_SetUnitStat(hPet, 74, 0, 0);
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    D2GAME_SKILLS_SetSummonBaseStats(ptGame, hUnit, hPet, nLevel, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
    {
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        sub_0000000140E5BB70(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
        sub_0000000140E5BC80(hUnit, UnitGetType(hTarget));
    }
    D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, nMonster));
    if (ptMonStatsTxt)
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        SKILLS_AssignSkill(hPet, ((short*)&ptMonStatsTxt->nSkills)[0], nSkillLevel, 0, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140E55C90
int sub_0000000140E55C90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = 8;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    SKILLS_GetPassiveState(hPet, 150, 1);
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    STATLIST_SetUnitStat(hPet, 12, nLevel, 0);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    return 1;
}

// 0x0000000140E56020
int SKILLS_SrvDo116_Wearwolf_Wearbear(Game* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!ptSkill)
        return 0;
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    unsigned char nLocal1 = StatsGetState(pArg2, ptSkill->wAuraState) ? true : false;
    if (sub_0000000140E59860(pArg2, ptSkill->wAuraState) && (nLocal1 || sub_00000001409E61C0(ptGame->gameVersion, nArg3) != 1))
    {
        sub_0000000140BEEFC0(ptGame, pArg2, nArg3, nArg4);
        return 0;
    }
    int nLocal2 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(ptSkill->dwAuraLenCalc), nArg3, nArg4);
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, ptSkill->wAuraState);
    if (pLocal3)
        return 0;
    if (nLocal2 > 0)
    {
        int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 361);
        int nLocal5 = UnitGetType(pArg2);
        int nLocal6 = ptGame->n170 + nLocal2;
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, nLocal6, nLocal5, nLocal4);
    }
    else
    {
        int nLocal7 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 365);
        int nLocal8 = UnitGetType(pArg2);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(8, 0, nLocal8, nLocal7);
    }
    if (!pLocal3)
        return 0;
    sub_0000000140914A40(pLocal3, ptSkill->wAuraState);
    sub_0000000140915950((Object_140915950*)pLocal3, (void*)((void(*)(unsigned char, void*, int, void*))sub_0000000140E597B0));
    sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal3, 1);
    SKILLS_GetPassiveState(pArg2, ptSkill->wAuraState, 1);
    if (nLocal2 > 0)
        EVENT_SetEvent(ptGame, (Unit*)pArg2, 12, ptGame->n170 + nLocal2, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList(pArg2, pLocal3, ptSkill, nArg3, nArg4);
    StatListSetStat(ptGame->gameVersion, pLocal3, 350, nArg3, 0);
    StatListSetStat(ptGame->gameVersion, pLocal3, 351, nArg4, 0);
    D2SkillStrc* pLocal9 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg3, 0);
    if (pLocal9)
        SKILLS_SetSkillMode(pLocal9, 10);
    return 1;
}

// 0x0000000140E56480
int sub_0000000140E56480(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal2 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (nLocal2 <= 0)
        return 0;
    return sub_0000000140E59890(ptGame, pArg2, nLocal2, nMissile, nArg3, nArg4, 1);
}

// 0x0000000140E565F0
int sub_0000000140E565F0(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal2 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (nLocal2 <= 0)
        return 0;
    return sub_0000000140E59890(ptGame, pArg2, nLocal2, nMissile, nArg3, nArg4, 0);
}

// 0x0000000140E56760
int sub_0000000140E56760(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    D2GAME_SKILLS_SetSummonBaseStats((D2GameStrc*)((Defaults_140377340_1404118E0*)ptGame), (UNIT*)((Unit*)hUnit), (UNIT*)((Unit*)hPet), nLevel, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    return 1;
}

// 0x0000000140E56B20
int SKILLS_SrvSt56_FeralRage_Maul(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
    {
        (*(bool*)&((D2SkillHitStrc*)hSkill)->bHit) = false;
        return 1;
    }
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ((unsigned char*)&ptSkillsTxt->anFlags)[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
        }
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    }
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    D2SkillHitStrc* ptSkill = (D2SkillHitStrc*)hSkill;
    if (hSkill)
    {
        if (tDamage.wResultFlags & 1)
            (*(bool*)&ptSkill->bHit) = true;
        else
            (*(bool*)&ptSkill->bHit) = false;
    }
    return 1;
}

// 0x0000000140E56E20
int SKILLS_SrvDo120_FeralRage_Maul(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 715 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    if (!hSkill || sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
        Drain(ptGame, hUnit, hTarget, 0, true);
    D2SkillHitStrc* ptSkillData = (D2SkillHitStrc*)UNITS_GetUsedSkill(hUnit);
    if (!ptSkillData || !ptSkillData->bHit)
        return 1;
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    int nExpireFrame = ptGame->nFrame + nLength;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
    {
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        hStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 1;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkill->wAuraState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 1);
    }
    sub_00000001409164B0(hStatList, nExpireFrame);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
    sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    int nCharges = D2_MIN(nMaximum, STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 169, 0) + 1);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 169, nCharges, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 350, nSkillId, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 351, nSkillLevel, 0);
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)ptSkill, nSkillId, nCharges);
    return 1;
}

// 0x0000000140E57310
int sub_0000000140E57310(Object_140E57310* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2 || sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 786) != nArg3)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    (*(unsigned char*)&pLocal3->nParam1) = 0;
    if (pLocal1->wAuraState >= 0 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->n106) && !StatsGetState(pArg2, pLocal1->wAuraState))
        return 0;
    return 1;
}

// 0x0000000140E57410
int SKILLS_SrvSt57_Rabies(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    if (!hSkill || sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ((unsigned char*)&ptSkillsTxt->anFlags)[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        int nLength = SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
        sub_0000000140E55790(ptGame, hUnit, hTarget, nLength, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        sub_0000000140BF6CC0(hUnit, (Object_140BF6CC0*)&tDamage, nLength, nSkillId);
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140E57760
int SKILLS_SrvSt58_FireClaws(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    SKILLS_SetDamageResultFlagsFromSkill(ptGame, hUnit, hTarget, ptSkillsTxt, nSkillId, nSkillLevel, &tDamage, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.dwHitFlags |= 2;
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        SUNITDMG_FillDamageValues(ptGame, hUnit, hTarget, (Object_140C25E40*)&tDamage, 0, ptSkillsTxt->nSrcDamage);
        D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    return 1;
}

// 0x0000000140E579C0
int SKILLS_SrvDo122_Hunger(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2DamageStrc tDamage = {};
    ((bool(*)(void*, void*, void*, void*, int, int, void*, int))SKILLS_SetDamageResultFlagsFromSkill)(ptGame, hUnit, hTarget, (void*)ptSkillsTxt, nSkillId, nSkillLevel, &tDamage, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.dwHitFlags |= 2;
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
        tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        SUNITDMG_FillDamageValues(ptGame, hUnit, hTarget, &tDamage, 0, ptSkillsTxt->nSrcDamage);
        D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        tDamage.nPhysicalDamage += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(tDamage.nPhysicalDamage, nPercent, 100, __FILE__, __LINE__);
        int nBonus1 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
        int nBonus2 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
        tDamage.nLifeLeech += nBonus1;
        tDamage.nManaLeech += nBonus2;
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140E57D60
int SKILLS_SrvDo123_Volcano(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal4))
        return 0;
    if (!SKILLS_IsMissileTargetPositionClear(pArg1, pArg2, nLocal2))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    unsigned char nLocal5 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 256);
    D2MissileStrc tLocal6;
    memset(&tLocal6, 0, sizeof(D2MissileStrc));
    tLocal6.nFlags = 1;
    tLocal6.p08 = pArg2;
    tLocal6.n24 = nLocal3;
    tLocal6.n28 = nLocal4;
    (*(unsigned int*)&tLocal6.n3C) = nArg3;
    (*(unsigned int*)&tLocal6.n40) = nArg4;
    tLocal6.n20 = nLocal2;
    UNIT* pLocal7 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
    if (!pLocal7)
        return 0;
    sub_0000000140AF1C20(pLocal7, nLocal5);
    SUNITMSG_QueueSkillEvent(pArg2, nullptr, (unsigned short)nArg3, (unsigned short)nArg4, nLocal3, nLocal4, nLocal5);
    return 1;
}

// 0x0000000140E57F60
int SKILLS_SrvDo124_Armageddon_Hurricane(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 1143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    if (!hSkill || sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nSeed = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 0x10000);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    nLength = nLength < 1 ? 1 : nLength;
    int nExpireFrame = ptGame->nFrame + nLength;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
    {
#line 1158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        hStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkill->wAuraState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 1);
    }
    sub_00000001409164B0(hStatList, nExpireFrame);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 350, nSkillId, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 351, nSkillLevel, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 202, GetUnitCastId(hUnit), 0);
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkillId) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    D2SkillStrc* ptSkillData = hSkill;
    ptSkillData->nParam1 = nSeed;
    return 1;
}

// 0x0000000140E58410
int SKILLS_SrvDo145_PeriodicAreaDamage(D2GameStrc* ptGame, UNIT* hUnit, int nSkill, int nLevel)
{
    int nRange = 0;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill);
    if (!ptSkill)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(nSkill > 0 && nLevel > 0);
    if (nSkill < 0 || nLevel <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (!StatsGetState(hUnit, ptSkill->wAuraState))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (!(((unsigned char*)&ptSkill->anFlags)[1] & gdwBitMasks[0]))
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (hRoom && DungeonTestRoomTown((Room*)hRoom))
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
            if (hStatList)
            {
                sub_00000001409160B0(hUnit, hStatList);
                sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
            }
            SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
            EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
            return 0;
        }
    }
    nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkill, nLevel);
    if (nRange <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkill) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkill, nLevel, GetUnitCastId(hUnit));
    ROOM* hUnitRoom = UnitGetRoom(hUnit);
    if (!hUnitRoom || DungeonTestRoomTown((Room*)hUnitRoom))
        return 0;
    D2DamageStrc tDamage = {};
    D2GAME_RollPhysicalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkill, nLevel);
    D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkill, nLevel);
    tDamage.wResultFlags |= ptSkill->wResultFlags;
    tDamage.dwHitFlags |= ptSkill->dwHitFlags;
    sub_0000000140BF3B60(ptGame, hUnit, 0, 0, nRange, &tDamage, ptSkill->dwAuraFilter, g_0000000145D6DC03);
    return 1;
}

// 0x0000000140E58970
int SKILLS_SrvDo146_PeriodicRandomMissile(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (nSkillId < 0 || nSkillLevel <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (!StatsGetState(hUnit, ptSkill->wAuraState))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (!(((unsigned char*)&ptSkill->anFlags)[1] & gdwBitMasks[0]))
    {
        ROOM* hUnitRoom = UnitGetRoom(hUnit);
        if (hUnitRoom && DungeonTestRoomTown((Room*)hUnitRoom))
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
            if (hStatList)
            {
                sub_00000001409160B0(hUnit, hStatList);
                sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
            }
            SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
            EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
            return 0;
        }
    }
    int nMissile = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
    if (nMissile <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    if (!hSkill || !ptSeed)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    D2SkillStrc* ptSkillInfo = (D2SkillStrc*)hSkill;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    if (nRange <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkillId) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
        return 0;
    sub_0000000140A3EC10(ptSeed, ptSkillInfo->nParam1);
    ptSkillInfo->nParam1 = sub_0000000140491090(ptSeed, 1000000);
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nTry;
    for (nTry = 0; nTry < 5; ++nTry)
    {
        nX = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, nRange * 2 + 1) - nRange;
        nY = UnitGetGameY(hUnit) + sub_0000000140491090(ptSeed, nRange * 2 + 1) - nRange;
        if (!SKILLS_TestLineToUnit(nX, nY, hUnit, 0x805))
            continue;
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nX, nY);
        if (!hRoom || COLLISION_CheckMask(hRoom, nX, nY, 1))
            continue;
        break;
    }
    if (nTry >= 5)
        return 0;
    D2GAME_CreateMissile(ptGame, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nMissile, nX, nY);
    SUNITMSG_QueueSkillEvent(hUnit, nullptr, nSkillId, nSkillLevel, nX, nY, 0);
    return 1;
}

// 0x0000000140E58FD0
int SKILLS_EventFunc25_AbsorbElementalDamage(Object_140E58FD0_1* ptGame, int nArg2, D2UnitStrc* hUnit, void* pArg4, Object_140E58FD0* ptData, int nArg6)
{
#line 1422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 1427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptData);
    if (!ptData)
        return 0;
    Object_140E58FD0* pLocal1 = ptData;
    int nLocal2 = nArg6;
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal2);
    if (!ptSkill)
        return 0;
#line 1442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState(hUnit, ptSkill->wAuraState);
    if (!pLocal3)
        return 0;
    int nLocal4 = ((short*)&ptSkill->wAuraStat)[1];
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    int nLocal5 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, nLocal4, 0);
    if (nLocal5 <= 0)
        return 0;
    int nLocal6 = ((short*)&ptSkill->wAuraStat)[0];
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    int nLocal7 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, nLocal6, 0);
    if (nLocal7 != 0)
    {
        if (pLocal1->n20 > 0)
            nLocal7 = sub_0000000140E5A210(nLocal7, (int*)(&pLocal1->n20));
        if (pLocal1->n34 > 0)
            nLocal7 = sub_0000000140E5A210(nLocal7, (int*)(&pLocal1->n34));
        if (pLocal1->n2C > 0)
            nLocal7 = sub_0000000140E5A210(nLocal7, (int*)(&pLocal1->n2C));
        StatListSetStat(ptGame->gameVersion, pLocal3, nLocal6, nLocal7, 0);
    }
    if (nLocal7 > 0)
    {
        int nLocal8 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, 84, 0);
        int nLocal9 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal7, 100, nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 0x5D5);
        if (sub_000000014041DF40(nLocal9 - nLocal8 >= 5 ? 1 : 0))
        {
            sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
            StatListSetStat(ptGame->gameVersion, pLocal3, 84, nLocal9, 0);
        }
    }
    else
    {
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
        sub_00000001409160B0((UNIT*)hUnit, pLocal3);
        sub_00000001409147C0(ptGame->gameVersion, pLocal3);
    }
    return 1;
}

// 0x0000000140E59430
int SKILLS_AllocTransformSkillCombat(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    int nToHit = 0;
    unsigned char nSrcDamage = 128;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion);
    for (short nState : (*(D2ChargeStatesStrc*)&ptDataTables->tbl0468))
    {
        if (!StatsGetState(hUnit, nState))
            continue;
        void* ptStatesTxt = (void*)(sub_000000014070C680(ptGame->gameVersion, nState));
        if (!ptStatesTxt)
            continue;
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
        if (!hStatList)
            continue;
        int nSkillId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 350, 0);
        if (nSkillId < 0 || nSkillId >= DataTablesGetNumSkills(ptGame->gameVersion))
            continue;
        nToHit += SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel);
        const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (ptSkillsTxt && ptSkillsTxt->nSrcDamage)
            nSrcDamage = ptSkillsTxt->nSrcDamage;
    }
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((unsigned short(*)(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, nToHit, false, 0);
    tDamage.nHitClass = 1;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)((Object_140C1E5D0*)&tDamage), nSrcDamage);
    return 1;
}

// 0x0000000140E59720
int sub_0000000140E59720(UNIT* hUnit, int nMode)
{
    if (UnitGetType(hUnit) == 0)
        return nMode;
    int nType = UnitGetType(hUnit);
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2COMMON_11013_ConvertMode(hUnit, &nType, &nClassId, &nMode, __FILE__, __LINE__);
    return nMode;
}

// 0x0000000140E597B0
void sub_0000000140E597B0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    sub_0000000140BF7DC0(hUnit, nState, 1);
    if (!ptStatList)
        return;
    int nSkillId = STATLIST_GetStatValue(nVersion, ptStatList, 350, 0);
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    if (!hSkill)
        return;
    SKILLS_SetSkillMode((D2SkillStrc*)hSkill, sub_0000000140E59720(hUnit, 10));
    SKILLS_GetPassiveState(hUnit, nState, 0);
}

// 0x0000000140E59860
int sub_0000000140E59860(void* pArg1, int nArg2)
{
    return sub_0000000140BF7DC0((UNIT*)pArg1, nArg2, 1);
}

// 0x0000000140E59890
int sub_0000000140E59890(D2GameStrc* ptGame, UNIT* hUnit, int nCount, int nMissileId, int nSkillId, int nSkillLevel, int bPlainFirst)
{
    if (bPlainFirst)
    {
        SKILLS_CreateMissileAtOffset(ptGame, nMissileId, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, 0);
        --nCount;
        if (nCount <= 0)
            return 1;
    }
    D2MissileStrc tMissile;
    memset(&tMissile, 0, sizeof(D2MissileStrc));
    tMissile.nFlags = 0x21;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissileId;
    tMissile.n70 = 1;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
        return 1;
    for (int i = 0; i < nCount; ++i)
    {
        tMissile.n74 = i;
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
    return 1;
}

// 0x0000000140E59A80
int sub_0000000140E59A80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    sub_0000000140E7F4E0((D2GameStrc*)((Object_140E7F4E0*)ptGame), hPet, 0, UnitGetTargetListNo(hUnit));
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    D2GAME_SKILLS_SetSummonBaseStats(ptGame, hUnit, hPet, nLevel, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    return 1;
}

// 0x0000000140E59E10
static int sub_0000000140E59E10(Game* ptGame, void* pArg2, D2UnitStrc* pArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg5);
    if (!ptSkill)
        return 0;
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    BC_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState > DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nLocal1 = ptGame->n170 + nArg4;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(pArg3, ptSkill->wAuraTargetState);
    if (pLocal2)
        return 0;
    int nLocal3 = UnitGetIdEx((UNIT*)pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 835);
    int nLocal4 = UnitGetType((UNIT*)pArg3);
    pLocal2 = (D2StatListStrc*)sub_0000000140914660(2, nLocal1, nLocal4, nLocal3);
    if (!pLocal2)
        return 0;
    sub_0000000140914A40(pLocal2, ptSkill->wAuraTargetState);
    sub_0000000140915950((Object_140915950*)pLocal2, (void*)SKILLS_RemoveStateAndRefreshPassives);
    sub_0000000140911120((UNIT*)pArg3, (D2StatListExStrc*)pLocal2, 1);
    SKILLS_GetPassiveState(pArg3, ptSkill->wAuraTargetState, 1);
    sub_00000001409164B0(pLocal2, nLocal1);
    EVENT_SetEvent(ptGame, (Unit*)pArg3, 12, nLocal1, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList((UNIT*)pArg2, pLocal2, ptSkill, nArg5, nArg6);
    return 1;
}

// 0x0000000140E5A090
static void sub_0000000140E5A090(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg5);
    if (!pLocal1)
        return;
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg5);
    if (nLocal2 <= 0)
        return;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 0x8000;
    tLocal3.n20 = nLocal2;
    (*(void**)&tLocal3.p08) = pArg3;
    (*(void**)&tLocal3.p10) = pArg3;
    tLocal3.n3C = nArg5;
    tLocal3.n40 = nArg6;
    tLocal3.n68 = nArg7;
    tLocal3.n5C = nArg4;
    UNIT* pLocal4 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal3));
    if (!pLocal4)
        return;
    sub_0000000140AF1D20(pLocal4, UnitGetType(pArg2));
    sub_0000000140AF23A0(pLocal4, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 892));
}

// 0x0000000140E5A210
static int sub_0000000140E5A210(int nDamage, int* pnAbsorb)
{
    if (nDamage <= *pnAbsorb)
    {
        *pnAbsorb -= nDamage;
        nDamage = 0;
    }
    else
    {
        nDamage -= *pnAbsorb;
        *pnAbsorb = 0;
    }
    return nDamage;
}

