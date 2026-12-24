// Starting point from Iblis-Resurrected, ReleaseAssert 0x14057B880 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E5C5E0  Source/D2Game/Skills/SkillMonst.cpp
// Server skill do function 84 (Iblis-Codex SKILLS_SrvDo084_MaggotEgg): the egg hatches up to the skill's first
// calc of its summon around itself (five search rings at most) and dies. Adapted from Iblis-Codex; D2R asserts the
// summon id.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SkillStrc;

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

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
int D2GAME_GetSummonIdFromSkill(D2UnitStrc* pUnit, int bFromMonster, int nSkillId, int nSkillLevel, int* pSpawnMode, int* pX, int* pY);
D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit);   // 0x00000001409F64E0
void UNITS_SetSequenceSpeed(D2UnitStrc* pUnit, int nSpeed);   // 0x00000001409F5560
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nSkillLevel);   // 0x0000000140AE7590
D2UnitStrc* sub_0000000140492B00(D2GameStrc* pGame, D2UnitStrc* pUnit, int nMonsterId, int nAnimMode, int nMaxSearchRings, unsigned short nFlags);
void sub_000000014034E8D0(D2UnitStrc* pUnit, int nValue);
void sub_0000000140C1F650_KillUnit(D2GameStrc* pGame, D2UnitStrc* pVictim, D2UnitStrc* pKiller, int nFlag);   // 0x0000000140C1F650

// 0x0000000140E5C5E0
int SKILLS_SrvDo084_MaggotEgg(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    int nSpawnMode;
    const int nSummonId = D2GAME_GetSummonIdFromSkill(pUnit, 1, nSkillId, nSkillLevel, &nSpawnMode, nullptr, nullptr);
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nSummonId < 0)
    {
        return 0;
    }

    if (!UNITS_GetUsedSkill(pUnit))
    {
        return 0;
    }

    UNITS_SetSequenceSpeed(pUnit, 0);
    const int nCount = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[0], nSkillId, nSkillLevel);
    if (nCount > 0)
    {
        int nCounter1 = 0;
        D2UnitStrc* pSummon = sub_0000000140492B00(pGame, pUnit, static_cast<short>(nSummonId), nSpawnMode, -1, 0);
        if (pSummon)
        {
            sub_000000014034E8D0(pSummon, 1);
            nCounter1 = 1;
        }

        int nCounter2 = 1;
        for (int i = 0; nCounter1 < nCount; i += 1)
        {
            if (nCounter2 >= 5 || i >= 2 * nCount)
            {
                break;
            }

            pSummon = sub_0000000140492B00(pGame, pUnit, static_cast<short>(nSummonId), 8, nCounter2, 0);
            if (pSummon)
            {
                sub_000000014034E8D0(pSummon, 1);
                nCounter1 += 1;
            }
            else
            {
                nCounter2 += 1;
            }
        }
    }

    sub_0000000140C1F650_KillUnit(pGame, pUnit, pUnit, 1);
    return 1;
}
