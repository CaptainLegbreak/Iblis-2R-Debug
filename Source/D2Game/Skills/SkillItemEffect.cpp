// Source/D2Game/Skills/SkillItemEffect.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"


struct D2DynamicPathStrc;
struct D2SkillsTxt_in78860;

enum class D2ItemTargetType : unsigned char
{
    None = 0
};

struct D2SkillsTxt_in78860
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x14E];
    D2ItemTargetType nItemTarget;           // 0x178
    char _unk0x179[0x91];
    short nItemEffect;                      // 0x20A
};






// 0x0000000140E78560
int sub_0000000140E78560(UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nArg5)
{
    if (!hUnit || !hTarget)
        return 0;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    if (!ptGame)
        return 0;
    if (StatsGetState(hUnit, 54))
        return 0;
    int nTargetType = 6;
    int nTargetId = -1;
    int nTargetX = 0;
    int nTargetY = 0;
    if (!sub_0000000140E78860(ptGame, hUnit, nSkillId, nSkillLevel, hTarget, 0, 0, &nTargetType, &nTargetId, &nTargetX, &nTargetY, nArg5))
        return 0;
    if (nTargetType == 6)
    {
        nTargetType = UnitGetType(hTarget);
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp"
        nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    ((void(*)(UNIT*, int, int, int, int, int))SUNITMSG_QueueItemSkillOnUnit)(hUnit, nSkillId, nSkillLevel, nTargetType, nTargetId, nArg5);
    return 1;
}

// 0x0000000140E786F0
int sub_0000000140E786F0(UNIT* hUnit, int nSkillId, int nSkillLevel, int nX, int nY, int nArg6)
{
    if (!hUnit)
        return 0;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    if (!ptGame)
        return 0;
    if (StatsGetState(hUnit, 54))
        return 0;
    int nTargetType = 6;
    int nTargetId = -1;
    int nTargetX = 0;
    int nTargetY = 0;
    if (!sub_0000000140E78860(ptGame, hUnit, nSkillId, nSkillLevel, nullptr, nX, nY, &nTargetType, &nTargetId, &nTargetX, &nTargetY, nArg6))
        return 0;
    if (!nTargetX)
    {
        nTargetX = nX;
        nTargetY = nY;
    }
    ((void(*)(void*, unsigned int, int, unsigned short, unsigned short, int))SUNITMSG_QueueItemSkillOnPosition)(hUnit, nSkillId, nSkillLevel, nTargetX, nTargetY, nArg6);
    return 1;
}

// 0x0000000140E78860
int sub_0000000140E78860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nX, int nY, int* pnTargetType, int* pnTargetId, int* pnTargetX, int* pnTargetY, int bSecond)
{
    const D2SkillsTxt_in78860* ptSkill = (const D2SkillsTxt_in78860*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp"
    D2_ASSERT(ptSkill->nItemEffect != 0);
    if (ptSkill->nItemEffect == 0)
        return 0;
    if ((ptSkill->an24[4] & gdwBitMasks[1]) && !sub_00000001409D8800(hUnit, nSkillId))
        return 0;
    UNIT* hOldTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nOldX = sub_00000001409F5770(hUnit);
    int nOldY = sub_00000001409F57A0(hUnit);
    int nOldFlag = sub_00000001409F44C0(hUnit);
    if (hTarget)
        UNITS_SetTargetUnitForDynamicUnit(hUnit, hTarget);
    else
        sub_00000001409F5730(hUnit, (unsigned int)nX, (unsigned int)nY);
    if (pnTargetType)
    {
        *pnTargetType = 6;
        *pnTargetId = -1;
    }
    if (pnTargetX)
    {
        *pnTargetX = 0;
        *pnTargetY = 0;
    }
    int nResult = 0;
    int nCastId = -1;
    int nOldCastId = GetUnitCastId(hUnit);
    switch (ptSkill->nItemTarget)
    {
    case (D2ItemTargetType)1:
        UNITS_SetTargetUnitForDynamicUnit(hUnit, hUnit);
        if (pnTargetType)
        {
            *pnTargetType = UnitGetType(hUnit);
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp"
            *pnTargetId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        }
        break;
    case (D2ItemTargetType)2:
        if (!sub_0000000140E78D20(ptGame, hUnit, nSkillId, nSkillLevel))
        {
            goto Restore;
        }
        if (pnTargetX)
            *pnTargetX = sub_00000001409F5770(hUnit);
        if (pnTargetY)
            *pnTargetY = sub_00000001409F57A0(hUnit);
        break;
    case (D2ItemTargetType)3:
        if (!sub_0000000140E78E60(ptGame, hUnit, nSkillId, nSkillLevel, pnTargetType, pnTargetId))
        {
            goto Restore;
        }
        break;
    case (D2ItemTargetType)4:
        if (!sub_0000000140E78F20(ptGame, hUnit, nSkillId, nSkillLevel, pnTargetType, pnTargetId))
        {
            goto Restore;
        }
        break;
    }
    nCastId = GameGetNextCastId(ptGame);
    UnitSetCastId(hUnit, nCastId);
    if ((ptSkill->an24[4] & gdwBitMasks[2]) && !SKILLS_StartSkill(ptGame, hUnit, nSkillId, nSkillLevel, 1))
    {
        goto Restore;
    }
    nResult = SKILLS_ExecuteSkill(ptGame, hUnit, nSkillId, nSkillLevel, 0, 1, bSecond);
Restore:
    UnitSetCastId(hUnit, nOldCastId);
    if (hOldTarget)
        UNITS_SetTargetUnitForDynamicUnit(hUnit, hOldTarget);
    else
        sub_00000001409F5730(hUnit, (unsigned int)nOldX, (unsigned int)nOldY);
    UNITS_SetUnitFlag40(hUnit, nOldFlag);
    return nResult;
}

// 0x0000000140E78D20
int sub_0000000140E78D20(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = 0;
    int nLocal3 = UnitGetGameX(pArg2);
    int nLocal4 = UnitGetGameY(pArg2);
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg2);
    if (!pLocal5)
        return 0;
    int nLocal6 = PATH_GetUnitCollisionPattern(pArg2);
    int nLocal7 = PATH_GetFootprintCollisionMaskExported((D2DynamicPathStrc*)UnitGetPath(pArg2));
    nLocal2 = 0;
    for (; nLocal2 < 10; ++nLocal2)
    {
        int nLocal8 = nLocal3 + (int)sub_0000000140491090(pLocal5, 40) - 20;
        int nLocal9 = nLocal4 + (int)sub_0000000140491090(pLocal5, 40) - 20;
        if (!sub_0000000140A35740(pLocal1, nLocal8, nLocal9, nLocal6, nLocal7))
        {
            sub_00000001409F5730(pArg2, (unsigned int)nLocal8, (unsigned int)nLocal9);
            return 1;
        }
    }
    return 0;
}

// 0x0000000140E78E60
int sub_0000000140E78E60(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    pLocal1 = (UNIT*)SKILLS_FindCorpseNearTarget(pArg1, pArg2, pLocal1, nArg3, nArg4);
    if (!pLocal1)
        return 0;
    UNITS_SetTargetUnitForDynamicUnit(pArg2, pLocal1);
    if (pArg5)
    {
        *pArg5 = UnitGetType(pLocal1);
        *pArg6 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp", 84);
    }
    return 1;
}

// 0x0000000140E78F20
int sub_0000000140E78F20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnTargetType, int* pnTargetId)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
    {
        UNIT* hAttacker = (UNIT*)SUNIT_GetLastAttacker(ptGame, hUnit);
        UNITS_SetTargetUnitForDynamicUnit(hUnit, hAttacker);
        if (pnTargetType)
        {
            *pnTargetType = UnitGetType(hAttacker);
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp"
            *pnTargetId = UnitGetIdEx(hAttacker, __FILE__, __LINE__);
        }
    }
    return 1;
}

