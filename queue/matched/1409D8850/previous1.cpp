// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct Object_1409D8850;
struct Object_1409D8850
{
    char _unk0x00[0x228];
    short n228;                         // 0x228
    short n22A;                         // 0x22A
    short n22C;                         // 0x22C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409D8850
int SKILLS_GetShiftedManaCosts(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_1409D8850* ptSkill = (Object_1409D8850*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    int nLocal2 = 0;
#line 4175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    nLocal2 = ptSkill->n22A;
    nLocal2 += (nArg3 - 1) * ptSkill->n22C;
    nLocal2 = nLocal2 << ptSkill->n228 >> 8;
    if (nLocal2 < 0)
    {
        nLocal2 = 0;
    }
    return nLocal2;
}
