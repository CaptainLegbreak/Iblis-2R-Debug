// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2SkillStrc
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x00000001409D5E00
void sub_00000001409D5E00(D2SkillStrc* pArg1, int nMode)
{
    D2SkillStrc* ptSkill = pArg1;
#line 2712 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    if (!ptSkill)
        return;
#line 2717 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nMode >= 0 && nMode <= 32);
    if (nMode < 0 || nMode > 32)
        return;
    ptSkill->n10 = nMode;
}
