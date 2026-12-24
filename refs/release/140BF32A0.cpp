// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404388B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140BF32A0  Source/D2Game/Skills/Skills.cpp
// Based on Iblis-Codex D2GAME_RefreshPassiveSkills (Source/D2Game/SKILLS/Skills.cpp): turns on the passive state of
// every skill that has one and refreshes that skill. D2R asserts the skill list and looks the passive state up by the
// unit's data set.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SkillStrc;
struct D2SkillListStrc;

D2SkillListStrc* UNITS_GetSkillList(D2UnitStrc* pUnit);   // 0x00000001409F5D10
D2SkillStrc* SKILLS_GetFirstSkillFromSkillList(D2SkillListStrc* pData); // 0x00000001409D48C0
D2SkillStrc* SKILLS_GetNextSkill(D2SkillStrc* pData);   // 0x00000001409D4850
int sub_000000014033E080(D2SkillStrc* pSkill, const char* szFile, int nLine);
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);                                        // 0x00000001409F3830
int sub_0000000140337720(unsigned char nDataSet, int nSkillId);
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bSet);   // 0x00000001409D1BD0
void sub_0000000140337890(D2UnitStrc* pUnit, int nSkillId, int nArg);

// 0x0000000140BF32A0
void D2GAME_RefreshPassiveSkills(D2UnitStrc* pUnit)
{
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(pUnit);
#line 5005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkillInfo);
    if (hSkillInfo)
    {
        for (D2SkillStrc* i = SKILLS_GetFirstSkillFromSkillList(hSkillInfo); i; i = SKILLS_GetNextSkill(i))
        {
            const int nSkillId = sub_000000014033E080(i, __FILE__, __LINE__);
            const int nPassiveState = sub_0000000140337720(UNITS_GetDataSet(pUnit), nSkillId);
            if (nPassiveState > 0)
            {
                STATES_ToggleState(pUnit, nPassiveState, 1);
                sub_0000000140337890(pUnit, nSkillId, 0);
            }
        }
    }
}
