// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void sub_0000000141998D80(void*);   // 0x0000000141998D80

// 0x0000000141998910
int sub_0000000141998910(void* pArg1, void* pArg2)
{
#line 731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\UbiConnect.cpp"
    D2_ASSERT_TEXT(!"AchievementUnlock called from the non-Ubi build", "!\"AchievementUnlock called from the non-Ubi build\"");
    int nLocal1 = 0;
    sub_0000000141998D80(pArg2);
    return nLocal1;
}
