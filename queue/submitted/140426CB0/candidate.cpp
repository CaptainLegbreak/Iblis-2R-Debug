// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140426CB0;
struct Object_140426CB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x0000000140426CB0
void* sub_0000000140426CB0(Object_140426CB0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT(pArg2 <= pArg3, "a <= b");
    return pArg1;
}
