#include "D2Assert.h"

// Skill-list naming follows D2MOO (MIT); the unit member offset is D2R-specific.
struct D2SkillListStrc;

struct D2UnitStrc
{
    unsigned char pad0[0x100];
    D2SkillListStrc* pSkills;
};

// 0x00000001409F5D10
D2SkillListStrc* UNITS_GetSkillList(D2UnitStrc* hUnit)
{
#line 1377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pSkills;
}
