// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033F130 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D49C0  D2Common Skills.cpp: stores the pointer at +0x18 of the skill (asserts the skill).
#include "D2Assert.h"

struct D2SkillStrc
{
    char _unk0x00[0x18];
    void* pUnk0x18;                                  // +0x18
};

// 0x00000001409D49C0
void sub_00000001409D49C0(D2SkillStrc* skillInfo, void* pValue)
{
    if (!skillInfo)
    {
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(skillInfo);
        return;
    }
    skillInfo->pUnk0x18 = pValue;
}
