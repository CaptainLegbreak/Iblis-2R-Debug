// 0x0000000140914C60  D2Common\src\Skills\Skills.cpp
// Converted by tools/codex_convert.py from Iblis-Codex's SKILLS_SetFlags (1.14d 0x00644660, Source/D2Common/SKILLS/Skills.cpp).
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
    int nQuantity;
    int nOwnerGUID;
    int nCharges;
    int bExcludeFromHighestLevelLookup;
};




// 0x0000000140914C60
void SKILLS_SetFlags(D2SkillStrc* hStats, int nValue)
{
#line 4098 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);

    hStats->dwFlags = nValue;
}
