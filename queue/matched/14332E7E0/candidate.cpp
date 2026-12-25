// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14332E7E0;
struct Object_14332E7E0
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};


// 0x000000014332E7E0
void sub_000000014332E7E0(Object_14332E7E0* pArg1)
{
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\replay.h"
    D2_ASSERT_TEXT(pArg1->n24, "m_recording");
    pArg1->n24 = 0;
}
