// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x33];
    int an58[1];                            // 0x58
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409DCF00
int sub_00000001409DCF00(unsigned char nArg1, UNIT* pArg2, int nArg3, int nArg4, short* pArg5, int nArg6)
{
    if (!pArg5 || nArg6 <= 0)
        return -1;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
        return -1;
    if (!(pLocal1->an24[0] & gdwBitMasks[2]))
        return pArg5[0];
#line 5130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->an58[0] != -1, "ptSkill->wProgCalc[0] != INVALID_CODE_OFFSET");
    if (pLocal1->an58[0] == -1)
        return pArg5[0];
    int nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->an58[0], nArg3, nArg4);
    int nLocal3 = 1;
    nLocal2 = *(int*)sub_0000000140502C70(&nLocal2, &nLocal3, &nArg6) - 1;
    if (pArg5[nLocal2] < 0)
        return pArg5[0];
    return pArg5[nLocal2];
}
