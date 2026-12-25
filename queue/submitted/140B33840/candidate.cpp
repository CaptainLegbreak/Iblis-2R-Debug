// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void sub_0000000140B31FF0(void*);   // 0x0000000140B31FF0
void* sub_0000000140B38830(void*);   // 0x0000000140B38830

// 0x0000000140B33840
void sub_0000000140B33840(void* pArg1)
{
#line 1126 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(sub_0000000140B38830(pArg1) == (void*)1, "v.index() == I");
    sub_0000000140B31FF0(pArg1);
}
