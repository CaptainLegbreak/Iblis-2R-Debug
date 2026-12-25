// The 1.14d version in Iblis-Codex: same name.
#include "D2Assert.h"

struct D2SkillStrc
{
    char _unk0x00[0x14];
    int dwFlags;                                // 0x14
};

// 0x00000001409D5F20
void sub_00000001409D5F20(D2SkillStrc* hSkill, int nFlags)
{
    D2SkillStrc* ptSkill = hSkill;
#line 2790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    ptSkill->dwFlags = nFlags;
}
