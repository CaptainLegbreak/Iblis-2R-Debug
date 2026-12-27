// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014089D9F0
int sub_000000014089D9F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pSkill = pLocal3;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT(pSkill);
    int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[0], nArg2, nArg3);
    pSkill->nParam1 = nLocal4;
    pSkill->n28 = nLocal4;
    return 1;
}
