// 0x0000000140E4A2E0  D2Game\src\Skills\SkillAss.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo046_DragonClaw (1.14d 0x005D6340). D2R alternates the hand by the used
// skill's hit counter (+0x24), drains durability through the hit helper, and stops when the attacker died.
struct D2GameStrc;
struct D2UnitStrc;
struct D2DamageStrc;

struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                                     // +0x24
};

D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit);   // 0x00000001409F64E0
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B350
void sub_0000000140E508C0(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nSkillId, int nSkillLevel);   // 0x0000000140E508C0
D2DamageStrc* sub_0000000140C22720(D2UnitStrc* pUnit, D2UnitStrc* pTarget);   // 0x0000000140C22720
void sub_0000000140E4D0D0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, D2DamageStrc* pDamage);   // 0x0000000140E4D0D0
void sub_0000000140C1E780(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nArg28, bool bArg20);   // 0x0000000140C1E780
int sub_00000001409F67C0(D2UnitStrc* pUnit);   // 0x00000001409F67C0
void UNITS_SetUnitFlag40(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4490

// 0x0000000140E4A2E0
int sub_0000000140E4A2E0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit);
    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    if (!pSkill || !pTarget)
    {
        return 0;
    }

    if (pSkill->nParam1 % 2 == 0)
    {
        sub_0000000140E508C0(pGame, pUnit, pTarget, nSkillId, nSkillLevel);
        D2DamageStrc* pDamage = sub_0000000140C22720(pUnit, pTarget);
        if (pDamage)
        {
            sub_0000000140E4D0D0(pGame, pUnit, nSkillId, pDamage);
        }

        sub_0000000140C1E780(pGame, pUnit, pTarget, 0, true);
        if (sub_00000001409F67C0(pUnit))
        {
            return 1;
        }

        UNITS_SetUnitFlag40(pUnit, 0);
    }
    else
    {
        sub_0000000140E508C0(pGame, pUnit, pTarget, nSkillId, nSkillLevel);
        D2DamageStrc* pDamage = sub_0000000140C22720(pUnit, pTarget);
        if (pDamage)
        {
            sub_0000000140E4D0D0(pGame, pUnit, nSkillId, pDamage);
        }

        sub_0000000140C1E780(pGame, pUnit, pTarget, 0, true);
        if (sub_00000001409F67C0(pUnit))
        {
            return 1;
        }

        UNITS_SetUnitFlag40(pUnit, 1);
    }

    ++pSkill->nParam1;
    return 1;
}
