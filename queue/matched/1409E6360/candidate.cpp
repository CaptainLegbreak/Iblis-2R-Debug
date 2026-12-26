// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct Object_1409E6360;
struct Object_1409E6360
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409E6360
int sub_00000001409E6360(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 1426 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg4 > 1 && nArg4 <= 20, "(M > 1) && (M <= SKILL_NUMPARAMS)");
#line 1427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg5 > 1 && nArg5 <= 20, "(N > 1) && (N <= SKILL_NUMPARAMS)");
    unsigned int nLocal1 = nArg4 - 1;
    unsigned int nLocal2 = nArg5 - 1;
    Object_1409E6360* pLocal3 = (Object_1409E6360*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal3)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return pLocal3->a1B8[nLocal1] + (nArg3 - 1) * pLocal3->a1B8[nLocal2];
}
