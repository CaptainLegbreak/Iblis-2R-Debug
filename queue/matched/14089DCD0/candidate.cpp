// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short wAuraState;                       // 0xA0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x000000014089DCD0
int sub_000000014089DCD0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UNITS_GetDataSet((UNIT const*)pArg1);
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!ptSkill)
        return 0;
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return 0;
    if (STATES_CheckState(pArg1, ptSkill->wAuraState))
        return 0;
    return 1;
}
