// Starting point from Iblis-Resurrected, ReleaseAssert 0x140568920 (another build of the same source): right about what the function does, not about Debug's exact form.
// Leap Attack's server-side do function. Shape from Iblis-Codex's SKILLS_SrvDo078_LeapAttack (SkillBar.cpp);
// D2R adds a player-only missile on landing (missile id from sub_0000000140E47DC0) and keeps the callees' D2R order.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SkillStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

D2SkillStrc* sub_00000001409DDB30_GetSkill(D2UnitStrc* pUnit, int nSkillId, int nUnused);   // 0x00000001409DDB30
int SKILLS_GetFlags(D2SkillStrc* hSkill);   // 0x00000001409D5F80
int SKILLS_Leap(D2GameStrc* pGame, D2UnitStrc* pUnit, D2SkillStrc* hSkill);   // 0x0000000140E44450
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int sub_0000000140E47DC0(D2UnitStrc* pUnit, int nSkillId);   // 0x0000000140E47DC0
int sub_0000000140639C30_GetMissilesTxtCount(unsigned char nDataSet);   // 0x0000000140639C30
int GetUnitCastId(D2UnitStrc* pUnit);   // 0x00000001409F65F0
void sub_0000000140435980(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nMissileId, int nSkillId, int nSkillLevel, int nCastId, int nUnused);
D2UnitStrc* SKILLS_FindLeapAttackTarget(D2GameStrc* pGame, D2UnitStrc* pUnit, D2SkillStrc* hSkill);
void EVENT_DeleteEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEvent, int nSkill);   // 0x0000000140C94A50
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0
void D2GAME_SKILLS_RewindSkillEx(D2GameStrc* pGame, D2UnitStrc* pUnit, int nFlags);
int SKILLS_SetVelocityForLeap(D2GameStrc* pGame, D2UnitStrc* pUnit, D2SkillStrc* hSkill);
int SKILLS_ApplyLeapAttackDamage(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel);
void SKILLS_SetFlags(D2SkillStrc* ptSkill, int nValue);

// 0x0000000140E42530
int SKILLS_SrvDo078_LeapAttack(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = sub_00000001409DDB30_GetSkill(pUnit, nSkillId, 0);
#line 2528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
    {
        return 0;
    }

    const int nSkillFlags = SKILLS_GetFlags(hSkill);
    if (nSkillFlags & 0x100)
    {
        if (SKILLS_Leap(pGame, pUnit, hSkill))
        {
            if (UNITS_GetUnitType(pUnit) == 0)
            {
                const int nMissileId = sub_0000000140E47DC0(pUnit, nSkillId);
                if (nMissileId >= 0 && nMissileId < sub_0000000140639C30_GetMissilesTxtCount(pGame->nDataSet))
                {
                    sub_0000000140435980(pGame, pUnit, pUnit, nMissileId, nSkillId, nSkillLevel, GetUnitCastId(pUnit), 0);
                }
            }

            if (!SKILLS_FindLeapAttackTarget(pGame, pUnit, hSkill))
            {
                EVENT_DeleteEvent(pGame, pUnit, 1, 0);
                EVENT_SetEvent(pGame, pUnit, 1, pGame->dwGameFrame + 4, 0, 0, 0);
                return 0;
            }

            D2GAME_SKILLS_RewindSkillEx(pGame, pUnit, 16);
        }

        return 1;
    }

    if (nSkillFlags & 0x80)
    {
        return SKILLS_SetVelocityForLeap(pGame, pUnit, hSkill);
    }

    if (SKILLS_GetFlags(hSkill) & 0x200)
    {
        return SKILLS_ApplyLeapAttackDamage(pGame, pUnit, nSkillId, nSkillLevel);
    }

    SKILLS_SetFlags(hSkill, 0x1000);
    return 1;
}
