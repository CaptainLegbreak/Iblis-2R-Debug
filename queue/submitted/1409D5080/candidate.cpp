// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2SkillStrc
{
    short* pSkillsTxt;                  // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                     // 0x4C
    int nCharges;                       // 0x50
};

// 0x00000001409D5080
int sub_00000001409D5080(D2SkillStrc* hSkill, int* pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    D2SkillStrc* pLocal1 = hSkill;
#line 1362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkill);
    if (pLocal1->nOwnerGUID == -1)
        return 0;
    if (pArg2)
        *pArg2 = pLocal1->nOwnerGUID;
    if (pArg3)
        *pArg3 = *pLocal1->pSkillsTxt;
    if (pArg4)
        *pArg4 = pLocal1->n40;
    if (pArg5)
        *pArg5 = pLocal1->nCharges;
    return 1;
}
