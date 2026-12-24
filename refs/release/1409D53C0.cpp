// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033EF10 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D53C0 Source/D2Common/Skills/Skills.cpp
// Adapted from the D2MOO (MIT) right-active-skill traversal; layouts are x64.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SkillsTxt;

struct D2SkillStrc
{
    const D2SkillsTxt* ptTable;
    D2SkillStrc* pNextSkill;
    unsigned char pad0010[0x3c];
    int nOwnerGUID;
};

struct D2SkillListStrc
{
    D2SkillStrc* pFirstSkill;
    D2SkillStrc* pLeftSkill;
    D2SkillStrc* pRightSkill;
};

unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nTableSet, int nSkillId); // 0x000000014038E5C0
D2SkillStrc* UNITS_GetStartSkill(D2UnitStrc* pUnit); // 0x00000001409F63C0
D2SkillListStrc* UNITS_GetSkillList(D2UnitStrc* pUnit); // 0x00000001409F5D10

// 0x00000001409D53C0
void SKILLS_SetRightActiveSkill(D2UnitStrc* pUnit, int nSkillId, int nOwnerGUID)
{
    const D2SkillsTxt* ptTable = SKILLS_GetSkillsTxtRecord(UNITS_GetDataSet(pUnit), nSkillId);
#line 1426 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptTable);

    D2SkillStrc* pSkill = UNITS_GetStartSkill(pUnit);
    int bSkillFound = 0;
    while (pSkill && !bSkillFound)
    {
        if (pSkill->ptTable != ptTable || pSkill->nOwnerGUID != nOwnerGUID)
            pSkill = pSkill->pNextSkill;
        else
            bSkillFound = 1;
    }
    if (bSkillFound)
        UNITS_GetSkillList(pUnit)->pRightSkill = pSkill;
}