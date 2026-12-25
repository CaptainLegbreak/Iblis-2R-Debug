// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void sub_00000001437305D0(void*);   // 0x00000001437305D0

// 0x000000014372FBB0
void sub_000000014372FBB0(unsigned char b)
{
    sub_00000001437305D0(&b);
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\MemoryMonitor\\rad_implementation.cpp"
    D2_ASSERT_TEXT(b, "b");
}
