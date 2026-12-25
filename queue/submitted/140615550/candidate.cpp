// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct D2SkillStrc;
struct UNIT;

void sub_000000014049B770(void*, unsigned char);   // 0x000000014049B770
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140615550
void sub_0000000140615550(UNIT* ptUnit)
{
#line 1134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"
    D2_ASSERT(ptUnit && UnitGetType(ptUnit) == UNIT_MONSTER);
    if (!ptUnit || UnitGetType(ptUnit) != 1)
        return;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(ptUnit);
    int nLocal2 = SKILLS_GetFlags(pLocal1);
    if (nLocal2 & 1)
        sub_000000014049B770(ptUnit, 1);
}
