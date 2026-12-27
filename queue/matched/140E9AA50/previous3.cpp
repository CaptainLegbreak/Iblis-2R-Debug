// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct D2MonStatsTxt;
struct D2AiTickStrc;
struct UNIT;
struct D2AiTickStrc
{
    char _unk0x00[0x28];
    D2MonStatsTxt* ptStats;             // 0x28
};
struct D2MonStatsTxt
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
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9AA50
void sub_0000000140E9AA50(UNIT* pArg1, D2AiTickStrc* pArg2)
{
    D2MonStatsTxt* pLocal1 = pArg2->ptStats;
    int nLocal2 = pLocal1->an1C4[5];
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal2);
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(ptSkill);
    if (ptSkill && !StatsGetState_1409D1C80(pArg1, ptSkill->nA0))
        sub_0000000140BEF0B0(pArg1, 0, pLocal1->an1C4[5], -1);
}
