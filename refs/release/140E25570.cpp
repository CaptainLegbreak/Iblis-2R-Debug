// Starting point from Iblis-Resurrected, ReleaseAssert 0x140558EE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E25570  Source/D2Game/Skills/SkillAma.cpp
// iblis: std:c++17
// Server skill start function 8 (Iblis-Codex SKILLS_SrvSt08_Strafe): stores the number of shots Strafe will fire
// (between the skill's third and first calcs, by the targets in range) and the first target's type and id in the
// used skill, then spends the ammunition. Body adapted from Iblis-Codex; D2R adds the assert.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                             // +0x84
    char _unk0x88[0x108];
    int dwCalc[4];                                   // +0x190
};

struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                                     // +0x24
    int nParam2;                                     // +0x28
    int nParam3;                                     // +0x2C
    unsigned int nParam4;                            // +0x30
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit);   // 0x00000001409F64E0
int sub_0000000140434D10(D2UnitStrc*);
void sub_000000014042BDE0(D2GameStrc*, D2UnitStrc*);
void sub_000000014042BCB0(D2GameStrc*, D2UnitStrc*);
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B350
D2UnitStrc* sub_00000001404331D0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY, int nRange, int nFlags, int nMonsterId, void* pCallback);
int sub_0000000140433300(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY, int nRange, int nFlags);
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char*, int);   // 0x00000001409F3D30
void sub_0000000140439320(D2GameStrc* pGame, D2UnitStrc* pUnit, int nArg);

// 0x0000000140E25570
int SKILLS_SrvSt08_Strafe(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    D2SkillStrc* hSkill = UNITS_GetUsedSkill(pUnit);
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
    {
        return 0;
    }

    if (!sub_0000000140434D10(pUnit))
    {
        sub_000000014042BDE0(pGame, pUnit);
        sub_000000014042BCB0(pGame, pUnit);
        return 0;
    }

    const int nAuraRange = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwAuraRangeCalc, nSkillId, nSkillLevel);
    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    int nTargetCount = 0;
    if (!pTarget)
    {
        pTarget = sub_00000001404331D0(pGame, pUnit, 0, 0, nAuraRange, 3, -1, &nTargetCount);
    }
    else
    {
        nTargetCount = sub_0000000140433300(pGame, pUnit, 0, 0, nAuraRange, 3);
    }

    int nDesiredShots = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[2], nSkillId, nSkillLevel);
    int nShotsRemaining = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[0], nSkillId, nSkillLevel);
    if (nDesiredShots > nShotsRemaining)
    {
        nDesiredShots = nShotsRemaining;
    }

    nTargetCount = nTargetCount > nDesiredShots ? nTargetCount : nDesiredShots;
    nTargetCount = nTargetCount < nShotsRemaining ? nTargetCount : nShotsRemaining;
    hSkill->nParam1 = nTargetCount;
    if (pTarget)
    {
        hSkill->nParam3 = UNITS_GetUnitType(pTarget);
        hSkill->nParam4 = UNITS_GetUnitId(pTarget, __FILE__, __LINE__);
    }
    else
    {
        hSkill->nParam3 = 1;
        hSkill->nParam4 = 0xFFFFFFFF;
    }

    sub_0000000140439320(pGame, pUnit, 0);
    return 1;
}
