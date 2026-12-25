// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



// 0x0000000142D7E470
unsigned char sub_0000000142D7E470(int nArg1)
{
    switch (nArg1)
    {
    case 95:
        return 68;
    default:
#line 1608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
}
