// Starting point from Iblis-Resurrected, ReleaseAssert 0x140567BD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E3EA00  Source/D2Game/Skills/SkillBar.cpp
// Adapted from Iblis-Codex's SKILLS_SrvDoStageRoll (1.14d, Source/D2Game/Skills/SkillBar.cpp); D2R hands the
// treasure roll to 0x14056AE90 and the drop to 0x140436340.

#include "D2Assert.h"

struct D2UnitStrc;
struct D2SeedStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[4];                                   // +0x190
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkillId);   // 0x000000014038E5C0
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* game, D2UnitStrc* unit);   // 0x0000000140C9B350
int SKILLS_IsFindItemCorpse(D2UnitStrc* pUnit);
int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bSet);   // 0x00000001409D1BD0
void UNITROOM_RefreshUnit(D2UnitStrc* pUnit);   // 0x0000000140A81DE0
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, int nCalc, int nSkillId, int nSkillLevel);   // 0x0000000140AE7590
D2SeedStrc* sub_00000001409F4D40(D2UnitStrc* pUnit);   // 0x00000001409F4D40
int SEED_RollLimitedRandomNumber(D2SeedStrc* pSeed, int nMax);
int sub_0000000140E42BF0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E42BF0
void sub_0000000140436340(D2GameStrc* pGame, D2UnitStrc* pTarget, int dwCode, int nArg);

// 0x0000000140E3EA00
int SKILLS_SrvDoStageRoll(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    if (!pTarget || !SKILLS_IsFindItemCorpse(pTarget) || STATES_CheckState(pTarget, 118))
    {
        return 0;
    }

    STATES_ToggleState(pTarget, 118, 1);
    UNITROOM_RefreshUnit(pTarget);

    const int nChance = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[0], nSkillId, nSkillLevel);
    if (SEED_RollLimitedRandomNumber(sub_00000001409F4D40(pUnit), 100) < nChance)
    {
        const int dwCode = sub_0000000140E42BF0(pGame, pUnit, nSkillId, nSkillLevel);
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        D2_ASSERT(dwCode);
        sub_0000000140436340(pGame, pTarget, dwCode, 2);
    }

    return 1;
}
