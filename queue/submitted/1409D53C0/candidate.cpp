// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
    char _unk0x10[0x3C];
    int n4C;                                // 0x4C
};
struct D2SkillListStrc
{
    char _unk0x00[0x10];
    D2SkillStrc* p10;                       // 0x10
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0

// 0x00000001409D53C0
void sub_00000001409D53C0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillsTxt* ptTable = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
#line 1426 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptTable);
    D2SkillStrc* pLocal1 = UNITS_GetStartSkill(pArg1);
    int nLocal2 = 0;
    while (pLocal1 && nLocal2 == 0)
    {
        if (pLocal1->pSkillsTxt == ptTable && pLocal1->n4C == nArg3)
            nLocal2 = 1;
        else
            pLocal1 = pLocal1->pNextSkill;
    }
    if (nLocal2 != 0)
    {
        D2SkillListStrc* pLocal3 = UNITS_GetSkillList(pArg1);
        pLocal3->p10 = pLocal1;
    }
}
