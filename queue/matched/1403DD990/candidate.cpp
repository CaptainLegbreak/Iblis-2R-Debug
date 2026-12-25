// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// 0x00000001403DD990
void* sub_00000001403DD990(char* pArg1, char* pArg2)
{
    long long nLocal1 = 0;
    for (char* pLocal2 = pArg1; pLocal2 != pArg2; ++pLocal2)
    {
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
        D2_ASSERT_TEXT(*pLocal2 >= 48 && *pLocal2 <= 57, "*p >= '0' && *p <= '9'");
        nLocal1 = nLocal1 * 10 + (unsigned long long)(unsigned int)(*pLocal2 - 48);
    }
    return (void*)nLocal1;
}
