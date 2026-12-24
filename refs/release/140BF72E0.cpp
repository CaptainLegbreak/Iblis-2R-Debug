// Starting point from Iblis-Resurrected, ReleaseAssert 0x140438CB0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Adapted from Iblis-Codex SKILLS_StartBasicAttack (1.14d, Source/D2Game/Skills/Skills.cpp) and D2MOO (MIT). D2R
// sets a player's walk mode first and leaves dead players alone; the combat mode and the used skill are reset for
// monsters only.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2GameStrc;
struct D2SkillStrc;

struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    D2UnitStrc* pOwner;                              // +0x10
    void* _unk0x18[3];
};

D2SkillStrc* SKILLS_GetSkillById(D2UnitStrc* hUnit, int nSkillId, unsigned int nOwnerGUID);
int UNITS_GetUnitId(D2UnitStrc* hUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
int UNITS_GetUnitType(D2UnitStrc* hUnit);   // 0x00000001409F3CD0
int sub_00000001409F67C0(D2UnitStrc* hUnit); // 0x00000001409F67C0
void sub_00000001409F6540(D2UnitStrc* hUnit, D2SkillStrc* pSkill, unsigned int nOwnerGUID);   // 0x00000001409F6540
void StartModeID(D2GameStrc* ptGame, D2UnitStrc* pPlayer, D2SkillStrc* pSkill, int nMode, int nUnitType, int nTargetGUID, int bAllowReEnter, int nUnk);   // 0x0000000140BE5800
void sub_000000014042D2C0(D2GameStrc* ptGame, D2UnitStrc* hUnit, D2SkillStrc* pSkill, int nMode, int nArg5, int nArg6, int nArg7, int nArg8);
void sub_0000000140C16DB0_InitModeEvent(D2UnitStrc* hUnit, int nMode, D2MonsterModeEvent* pEvent); // 0x0000000140C16DB0
void sub_0000000140C16F40_SetMode(D2GameStrc* ptGame, D2MonsterModeEvent* pEvent, int nValue); // 0x0000000140C16F40
void sub_0000000140491130(D2GameStrc* ptGame, D2UnitStrc* hUnit, int nMode);

// 0x0000000140BF72E0
int SKILLS_StartBasicAttack(D2GameStrc* ptGame, D2UnitStrc* hUnit, D2UnitStrc* hTarget)
{
#line 5200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
#line 5201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hTarget);
#line 5202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptGame);

    switch (UNITS_GetUnitType(hUnit))
    {
    case 0:
        if (!sub_00000001409F67C0(hUnit))
        {
            sub_000000014042D2C0(ptGame, hUnit, nullptr, 1, 0, 0, 1, 0);
            D2SkillStrc* pSkill = SKILLS_GetSkillById(hUnit, 0, -1);
            StartModeID(ptGame, hUnit, pSkill, 7, UNITS_GetUnitType(hTarget), UNITS_GetUnitId(hTarget, "D2Game\\src\\Skills\\Skills.cpp", 5216), 0, 0);
        }
        break;

    case 1:
    {
        sub_0000000140491130(ptGame, hUnit, 1);
        sub_00000001409F6540(hUnit, nullptr, -1);
        D2MonsterModeEvent tModeChange;
        sub_0000000140C16DB0_InitModeEvent(hUnit, 4, &tModeChange);
        tModeChange.pOwner = hTarget;
        sub_0000000140C16F40_SetMode(ptGame, &tModeChange, 1);
        break;
    }
    }

    return 1;
}
