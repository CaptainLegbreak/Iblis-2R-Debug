// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillListStrc;
struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    short* pSkillsTxt;                  // 0x00
    D2SkillStrc* pNextSkill;            // 0x08
    char _unk0x10[0x3C];
    int nOwnerGUID;                     // 0x4C
};
struct D2SkillListStrc
{
    D2SkillStrc* p00;                   // 0x00
};

D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10

// 0x00000001409DDA70
void* sub_00000001409DDA70(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillListStrc* ptInfo = UNITS_GetSkillList(pArg1);
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptInfo);
    if (!ptInfo)
        return nullptr;
    D2SkillStrc* pLocal1 = ptInfo->p00;
    if (!pLocal1)
        return nullptr;
    while (pLocal1)
    {
        if (*pLocal1->pSkillsTxt == nArg2 && pLocal1->nOwnerGUID == nArg3)
            return pLocal1;
        pLocal1 = pLocal1->pNextSkill;
    }
    return nullptr;
}
