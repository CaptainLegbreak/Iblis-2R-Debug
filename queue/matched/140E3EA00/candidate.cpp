// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D7CB0(void*);   // 0x00000001409D7CB0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF6720(void*, void*, int, int);   // 0x0000000140BF6720
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E42BF0(void*, void*, int, int);   // 0x0000000140E42BF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3EA00
int sub_0000000140E3EA00(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    if (!sub_00000001409D7CB0(pLocal2))
        return 0;
    if (StatsGetState_1409D1C80(pLocal2, 118))
        return 0;
    SKILLS_GetPassiveState(pLocal2, 118, 1);
    sub_0000000140A81DE0(pLocal2);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    if (sub_0000000140A3ED60(UNITS_GetSeed(pArg2), 100) < nLocal3)
    {
        int dwCode = sub_0000000140E42BF0(pArg1, pArg2, nArg3, nArg4);
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        D2_ASSERT(dwCode);
        sub_0000000140BF6720(pArg1, pLocal2, dwCode, 2);
    }
    return 1;
}
