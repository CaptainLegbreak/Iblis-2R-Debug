// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct Object_140E9AA50;
struct Object_140E9AA50_1;
struct UNIT;
struct Object_140E9AA50_1
{
    char _unk0x00[0x28];
    Object_140E9AA50* p28;                  // 0x28
};
struct Object_140E9AA50
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0

// 0x0000000140E9AA50
void sub_0000000140E9AA50(UNIT* pArg1, Object_140E9AA50_1* pArg2)
{
    Object_140E9AA50* pLocal1 = pArg2->p28;
    int nLocal2 = pLocal1->an1C4[5];
    unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal2);
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(ptSkill);
    if (ptSkill && !STATES_CheckState(pArg1, ptSkill->nA0))
        sub_0000000140BEF0B0(pArg1, 0, pLocal1->an1C4[5], -1);
}
