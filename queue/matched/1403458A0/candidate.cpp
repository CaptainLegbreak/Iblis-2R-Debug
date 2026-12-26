// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403458A0;
struct Object_1403458A0
{
    void* p00;                          // 0x00
    void* volatile p08;                          // 0x08
};


// 0x00000001403458A0
void sub_00000001403458A0(Object_1403458A0* pArg1)
{
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\thread.win32.h"
    D2_ASSERT_TEXT(!pArg1->p00, "!thread");
    while (pArg1->p08)
    {
        _mm_pause();
    }
}
