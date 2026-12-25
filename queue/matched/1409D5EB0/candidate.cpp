// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D5EB0;
struct Object_1409D5EB0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};


// 0x00000001409D5EB0
int SKILLS_GetSkillMode(void* pArg1)
{
    Object_1409D5EB0* ptSkill = (Object_1409D5EB0*)pArg1;
#line 2730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    if (!ptSkill)
    {
        return 0;
    }
    return ptSkill->n10;
}
