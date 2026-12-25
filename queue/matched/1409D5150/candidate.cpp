// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D5150;
struct Object_1409D5150
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
};


// 0x00000001409D5150
int SKILLS_SetCharges(void* hSkill, int nArg2)
{
    Object_1409D5150* pLocal1 = (Object_1409D5150*)hSkill;
#line 1384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    if (pLocal1->n4C == -1)
    {
        return 0;
    }
    pLocal1->n54 = 1;
    pLocal1->n50 = nArg2;
    return 1;
}
