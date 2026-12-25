// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



// 0x0000000142D79390
unsigned char sub_0000000142D79390(unsigned char nArg1)
{
    switch ((int)nArg1)
    {
    case 0:
        return 1;
    case 2:
        return 3;
    case 4:
        return 5;
    case 6:
        return 7;
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    default:
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 9;
    }
}
