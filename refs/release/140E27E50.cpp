// Starting point from Iblis-Resurrected, ReleaseAssert 0x140557510 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E27E50  Source/D2Game/Skills/SkillAma.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo014_LightningStrike (1.14d, Source/D2Game/SKILLS/SkillAma.cpp) and D2MOO (MIT):
// hits the target, then sends the skill's missile from it to the next unit in range (dwCalc[0]), the bolt lasting
// dwCalc[1] frames. D2R hands the new missile to the skill-missile hook (0x1404640F0) with the caster's target.
#include "D2Assert.h"

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x190];
    unsigned int dwCalc[2];                          // +0x190
};

struct D2DynamicPathStrc;
struct D2StaticPathStrc
{
    unsigned char pad0000[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                         // +0x00
    unsigned char pad0004[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

struct D2MissileStrc
{
    unsigned int dwFlags;
    D2UnitStrc* pOwner;
    D2UnitStrc* pOrigin;
    D2UnitStrc* pTarget;
    int nMissile;
    int nX;
    int nY;
    int nTargetX;
    int nTargetY;
    int nGfxArg;
    int nVelocity;
    int nSkill;
    int nSkillLevel;
    unsigned char pad0044[0x54];
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B350
void sub_0000000140C1E780(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nArg28, bool bArg20);   // 0x0000000140C1E780
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
D2UnitStrc* sub_00000001404331D0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY, int nRange, int nFlags, int nMonsterId, void* pCallback);
int sub_0000000140E47DC0(D2UnitStrc* pUnit, int nSkillId);   // 0x0000000140E47DC0
int sub_0000000140639C30_GetMissilesTxtCount(unsigned char nDataSet);   // 0x0000000140639C30
D2UnitStrc* sub_0000000140DDB8E0(D2GameStrc* pGame, D2MissileStrc* pParams); // 0x0000000140DDB8E0
void sub_00000001403BD8A0(D2UnitStrc* pMissile, int nStep);
void sub_00000001404640F0(D2UnitStrc* pUnit, D2UnitStrc** ppMissile, bool bArg, D2UnitStrc* pTarget, void* pArg, unsigned short nArg);

inline int UNITS_GetClientX(const D2UnitStrc* pUnit)
{
#line 1102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        return pUnit->pDynamicPath ? PATH_GetXPosition(pUnit->pDynamicPath) : 0;
    }
}

inline int UNITS_GetClientY(const D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        return pUnit->pDynamicPath ? PATH_GetYPosition(pUnit->pDynamicPath) : 0;
    }
}

// 0x0000000140E27E50
int SKILLS_SrvDo014_LightningStrike(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    if (!pTarget)
    {
        return 0;
    }

    sub_0000000140C1E780(pGame, pUnit, pTarget, 0, true);
    const int nRange = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[0], nSkillId, nSkillLevel);
    const int nTargetGUID = UNITS_GetUnitId(pTarget, __FILE__, __LINE__);
    D2UnitStrc* pNextTarget = sub_00000001404331D0(pGame, pUnit, UNITS_GetClientX(pTarget), UNITS_GetClientY(pTarget), nRange, 3, nTargetGUID, nullptr);
    if (!pNextTarget)
    {
        return 0;
    }

    const int nMissile = sub_0000000140E47DC0(pUnit, nSkillId);
    D2_ASSERT(nMissile >= 0 && nMissile < sub_0000000140639C30_GetMissilesTxtCount(pGame->nDataSet));
    if (nMissile < 0 || nMissile >= sub_0000000140639C30_GetMissilesTxtCount(pGame->nDataSet))
    {
        return 0;
    }

    const int nDuration = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[1], nSkillId, nSkillLevel);
    D2MissileStrc tParams = {};
    tParams.dwFlags = 0x20;
    tParams.pOwner = pUnit;
    tParams.pOrigin = pTarget;
    tParams.nSkill = nSkillId;
    tParams.nSkillLevel = nSkillLevel;
    tParams.nMissile = nMissile;
    tParams.nTargetX = UNITS_GetClientX(pNextTarget);
    tParams.nTargetY = UNITS_GetClientY(pNextTarget);
    D2UnitStrc* pMissile = sub_0000000140DDB8E0(pGame, &tParams);
    if (pMissile)
    {
        sub_00000001403BD8A0(pMissile, nDuration);
        sub_00000001404640F0(pUnit, &pMissile, true, SKILLS_GetTargetUnit(pGame, pUnit), nullptr, 0);
    }

    return 1;
}
