// When the unit's skill has flag bit 0 set, also sets bit 1.

struct D2UnitStrc;
struct D2SkillStrc;

D2SkillStrc* sub_00000001409D4A80_GetSkill(D2UnitStrc* pUnit, int nSkillId, int nFlags);   // 0x00000001409D4A80
int SKILLS_GetFlags(D2SkillStrc* pSkill);   // 0x00000001409D5F80
void SKILLS_SetFlags(D2SkillStrc* ptSkill, int nValue);   // 0x00000001409D5F20

// 0x000000014072C7D0
void sub_000000014072C7D0(D2UnitStrc* pUnit, int nSkillId)
{
    D2SkillStrc* pSkill = sub_00000001409D4A80_GetSkill(pUnit, nSkillId, 0);
    const int nFlags = SKILLS_GetFlags(pSkill);
    if (nFlags & 1)
    {
        SKILLS_SetFlags(pSkill, nFlags | 2);
    }
}
