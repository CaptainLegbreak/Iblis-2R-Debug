// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405582A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E25B60  D2Game\src\Skills\SkillAma.cpp
// Adapted from Iblis-Codex SKILLS_SrvSt37_Zeal_Fury_BloodLordFrenzy (1.14d 0x005DAF40). D2R asserts the used skill,
// returns 1 with no target, and stores the params in the skill directly.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc;                                      // +0x190
};

struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                                     // +0x24
    char _unk0x28[0x4];
    int nParam3;                                     // +0x2C
    int nParam4;                                     // +0x30
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit);   // 0x00000001409F64E0
int sub_00000001402153E0(D2UnitStrc* pUnit);
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B350
D2UnitStrc* sub_00000001404331D0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY, int nRange, int nFlags, int nMonsterId, void* pCallback);
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30

// 0x0000000140E25B60
int sub_0000000140E25B60(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    D2SkillStrc* hSkill = UNITS_GetUsedSkill(pUnit);
    if (!hSkill)
    {
#line 373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
        D2_ASSERT(hSkill);
        return 0;
    }

    const int nAuraRange = sub_00000001402153E0(pUnit);
    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    if (!pTarget)
    {
        pTarget = sub_00000001404331D0(pGame, pUnit, 0, 0, nAuraRange, 0x20003, -1, nullptr);
        if (!pTarget)
        {
            hSkill->nParam1 = 0;
            return 1;
        }
    }

    hSkill->nParam1 = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc, nSkillId, nSkillLevel);
    hSkill->nParam3 = UNITS_GetUnitType(pTarget);
    hSkill->nParam4 = UNITS_GetUnitId(pTarget, __FILE__, __LINE__);
    return 1;
}
