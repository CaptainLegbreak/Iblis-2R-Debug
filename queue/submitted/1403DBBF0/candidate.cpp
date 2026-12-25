// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_00000001403DBD70(void*, unsigned long long);   // 0x00000001403DBD70

// 0x00000001403DBBF0
void* sub_00000001403DBBF0(void* pArg1, int nArg2, int* pArg3)
{
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\diyfp.h"
    D2_ASSERT_TEXT(nArg2 >= -348, "exp >= -348");
    unsigned int nLocal1 = (unsigned int)(nArg2 + 348) / 8;
    *pArg3 = nLocal1 * 8 - 348;
    sub_00000001403DBD70(pArg1, nLocal1);
    return pArg1;
}
