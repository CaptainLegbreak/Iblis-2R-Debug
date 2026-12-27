// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2SkillStrc
{
    char _unk0x00[0x8];
    void* pNextSkill;                   // 0x08
};

// 0x00000001409D4850
void* sub_00000001409D4850(D2SkillStrc* hSkill)
{
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return nullptr;
    D2SkillStrc* pLocal1 = hSkill;
    return pLocal1->pNextSkill;
}
