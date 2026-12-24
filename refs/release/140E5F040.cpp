// Starting point from Iblis-Resurrected, ReleaseAssert 0x14057A2F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E5F040  Source/D2Game/Skills/SkillMonst.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo152_DiabLight (1.14d, Source/D2Game/SKILLS/SkillMonst.cpp) and D2MOO (MIT):
// one frame of Diablo's lightning hose, a missile toward the target with a level-scaled velocity, and the next
// frame scheduled while the inferno state lasts.
#include "D2Assert.h"

struct D2DynamicPathStrc;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                         // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short wSrvMissileA;                              // +0x68
    char _unk0x6A[0x126];
    unsigned int dwCalc[4];                          // +0x190
};

struct D2MissilesTxt
{
    char _unk0x00[0xC0];
    unsigned char nVel;                              // +0xC0
    unsigned char nVelLev;                           // +0xC1
};

struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                                     // +0x24
};

struct D2MissileStrc
{
    unsigned int dwFlags;                            // +0x00
    D2UnitStrc* pOwner;                              // +0x08
    D2UnitStrc* pOrigin;                             // +0x10
    D2UnitStrc* pTarget;                             // +0x18
    int nMissile;                                    // +0x20
    int nX;                                          // +0x24
    int nY;                                          // +0x28
    int nTargetX;                                    // +0x2C
    int nTargetY;                                    // +0x30
    int nGfxArg;                                     // +0x34
    int nVelocity;                                   // +0x38
    int nSkill;                                      // +0x3C
    int nSkillLevel;                                 // +0x40
    unsigned char pad0044[0x2C];
    int nInitFunc;                                   // +0x70
    int nInitArg;                                    // +0x74
    unsigned char pad0078[0x20];
};

int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit);   // 0x00000001409F64E0
int sub_0000000140639C30_GetMissilesTxtCount(unsigned char nDataSet);   // 0x0000000140639C30
const D2MissilesTxt* DATATBLS_GetMissilesTxtRecord(unsigned int nDataSet, int nId);
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit, int* pX, int* pY);
D2UnitStrc* sub_0000000140DDB8E0(D2GameStrc*, D2MissileStrc*);   // 0x0000000140DDB8E0
void sub_0000000140578B00(D2GameStrc* pGame, D2UnitStrc* pUnit);
void sub_0000000140578980(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pMissile, int nSkillId, int nSkillLevel);
void sub_000000014057D9F0(const D2SkillsTxt* pSkillsTxtRecord, D2UnitStrc* pUnit);
int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
void EVENT_DeleteEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nArg);   // 0x0000000140C94A50
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0

inline int UNITS_GetClientX(const D2UnitStrc* pUnit)
{
#line 1298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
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

// 0x0000000140E5F040
int SKILLS_SrvDo152_DiabLight(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit);
    if (!pSkill)
    {
        return 0;
    }

    const int nMissile = pSkillsTxtRecord->wSrvMissileA;
    D2_ASSERT(nMissile >= 0 && nMissile < sub_0000000140639C30_GetMissilesTxtCount(pGame->nDataSet));
    if (nMissile < 0 || nMissile >= sub_0000000140639C30_GetMissilesTxtCount(pGame->nDataSet))
    {
        return 0;
    }

    const D2MissilesTxt* pMissilesTxtRecord = DATATBLS_GetMissilesTxtRecord(pGame->nDataSet, nMissile);
    D2MissileStrc missileParams = {};
    missileParams.dwFlags = 0x25;
    missileParams.pOwner = pUnit;
    missileParams.nX = UNITS_GetClientX(pUnit);
    missileParams.nY = UNITS_GetClientY(pUnit);
    missileParams.nSkillLevel = nSkillLevel;
    missileParams.nMissile = nMissile;
    missileParams.nVelocity = pMissilesTxtRecord->nVel + nSkillLevel * pMissilesTxtRecord->nVelLev / 8;
    if (!D2GAME_GetXAndYFromTargetUnit(pGame, pUnit, &missileParams.nTargetX, &missileParams.nTargetY))
    {
        sub_0000000140578B00(pGame, pUnit);
        return 0;
    }

    D2UnitStrc* pMissile = sub_0000000140DDB8E0(pGame, &missileParams);
    if (!pMissile)
    {
        sub_0000000140578B00(pGame, pUnit);
        return 0;
    }

    sub_0000000140578980(pGame, pUnit, pMissile, nSkillId, nSkillLevel);
    sub_000000014057D9F0(pSkillsTxtRecord, pUnit);
    if (pGame->dwGameFrame < pSkill->nParam1 && STATES_CheckState(pUnit, 12))
    {
        const int nAnimLength = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[2], nSkillId, nSkillLevel);
        EVENT_DeleteEvent(pGame, pUnit, 1, 0);
        EVENT_DeleteEvent(pGame, pUnit, 0, 0);
        EVENT_SetEvent(pGame, pUnit, 0, (nAnimLength < 1 ? 1 : nAnimLength) + pGame->dwGameFrame, 0, 0, 0);
    }
    else
    {
        sub_0000000140578B00(pGame, pUnit);
    }

    return 1;
}
