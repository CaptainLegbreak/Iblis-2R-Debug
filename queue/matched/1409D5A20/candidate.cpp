// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D5A20;
struct Object_1409D5A20
{
    void* p00;                          // 0x00
};


// 0x00000001409D5A20
void* SKILLS_GetSkillsTxtRecordFromSkill(void* pArg1)
{
    Object_1409D5A20* pLocal1 = (Object_1409D5A20*)pArg1;
#line 2476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->p00, "ptSkill && ptSkill->ptData");
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->p00;
}
