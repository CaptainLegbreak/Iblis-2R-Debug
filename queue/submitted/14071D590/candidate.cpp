// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;

void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014071D590
int sub_000000014071D590(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    SKILLS_SetFlags(pLocal1, 0);
    return 1;
}
