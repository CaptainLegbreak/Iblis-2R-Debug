// Starting point from Iblis-Resurrected, ReleaseAssert 0x14057D030 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E5F720  D2Game\src\Skills\SkillMonst.cpp
// D2R-only monster skill do (Colossal Ancients): heals the caster by the skill's life-percent calc (+0x190) of its
// maximum life: life becomes at least that amount (at least 1), never above the maximum. The ratio helper is
// 1.14d's MONSTERUNIQUE_CalculatePercentage (D2MOO, MIT) inlined, and the clamps are macros that evaluate it again.
#include "D2Assert.h"

#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))

struct D2UnitStrc;
struct D2SkillStrc;

struct D2GameStrc
{
    unsigned char pad0000[0x106];
    unsigned char nDataSet;                            // +0x106
};

struct D2SkillsTxt
{
    unsigned char pad0x000[0x190];
    int dwCalc190;                                     // +0x190
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
void sub_00000001409F4490(D2UnitStrc* pUnit, int bOn);   // 0x00000001409F4490
D2SkillStrc* sub_00000001409DDB30_GetSkill(D2UnitStrc* pUnit, int nSkillId, int nUnused);   // 0x00000001409DDB30
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, int nCalc, int nSkillId, int nSkillLevel); // 0x0000000140AE7590
int sub_00000001409160E0(D2UnitStrc* pUnit); // 0x00000001409160E0
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer); // 0x0000000140912380
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer); // 0x0000000140912620

static __forceinline int ApplyDamageRatio(int nValue, int nMultiplier, int nDivisor)
{
    if (!nDivisor)
        return 0;
    if (nValue > 0x100000)
    {
        if ((nValue >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue / nDivisor));
    }
    if (nMultiplier > 0x10000)
    {
        if ((nMultiplier >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nValue) * static_cast<unsigned int>(nMultiplier / nDivisor));
    }
    return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue)) / nDivisor;
}

// 0x0000000140E5F720
int sub_0000000140E5F720(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
        return 0;

    sub_00000001409F4490(pUnit, 1);
    D2SkillStrc* ptSkillInstance = sub_00000001409DDB30_GetSkill(pUnit, nSkillId, 0);
#line 1402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(ptSkillInstance);
    if (!ptSkillInstance)
        return 0;

    const int nPercent = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc190, nSkillId, nSkillLevel);
    const int nMaxLife = sub_00000001409160E0(pUnit);
    const int nLife = STATLIST_UnitGetStatValue(pUnit, 6, 0);
    const int nHeal = D2_MIN(D2_MAX(ApplyDamageRatio(nMaxLife, nPercent, 100), 1), nMaxLife);
    STATLIST_SetUnitStat(pUnit, 6, D2_MIN(D2_MAX(nLife, nHeal), nMaxLife), 0);
    return 1;
}
