// Starting point from Iblis-Resurrected, ReleaseAssert 0x140337FE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D7780  D2Common\src\Skills\Skills.cpp
// Converted by tools/codex_convert.py from Iblis-Codex's SKILLS_GetQuantity (1.14d 0x006450F0, Source/D2Common/SKILLS/Skills.cpp).
// Struct layouts are Codex's made x64 (memory pool removed): a prediction an EQUAL match proves.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2SkillsTxt;

struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;
    D2SkillStrc* pNextSkill;
    int dwSkillMode;
    unsigned int dwFlags;
    int unk0x10[2];
    unsigned int nXpos;
    unsigned int nYpos;
    unsigned int nPar3;
    unsigned int nPar4;
    int nSkillLevel;
    int nLevelBonus;
    char _pad_nQuantity[0x10];
    int nQuantity;
    int nOwnerGUID;
    int nCharges;
    int bExcludeFromHighestLevelLookup;
};




// 0x00000001409D7780
int SKILLS_GetQuantity(D2SkillStrc* ptSkill)
{
#line 3592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);

    return ptSkill->nQuantity;
}
