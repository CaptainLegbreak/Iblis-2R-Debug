#include "D2Assert.h"
#include "D2R/Unit.h"

struct D2SkillStrc;

D2SkillStrc* SKILLS_GetUsedSkillFromSkillList(D2SkillListStrc* pList); // 0x00000001409D4A20

// Adapted from D2MOO's classic UNITS_GetUsedSkill (MIT).
// 0x00000001409F64E0
D2SkillStrc* UNITS_GetUsedSkill(UNIT* hUnit)
{
#line 1522 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return SKILLS_GetUsedSkillFromSkillList(hUnit->pSkills);
}

