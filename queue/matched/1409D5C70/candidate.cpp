// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D5C70;
struct Object_1409D5C70
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};


// 0x00000001409D5C70
void sub_00000001409D5C70(void* pArg1, int nArg2)
{
    Object_1409D5C70* ptSkill = (Object_1409D5C70*)pArg1;
#line 2752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    ptSkill->n18 = nArg2;
}
