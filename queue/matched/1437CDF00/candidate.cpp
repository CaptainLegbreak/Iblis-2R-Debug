// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014074A950(D2AssertSite*, const char*, ...);   // 0x000000014074A950
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014074A950(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;


// 0x00000001437CDF00
int sub_00000001437CDF00(int nArg1)
{
    if (nArg1 == 1)
    {
        return 0;
    }
    else
    {
        if (nArg1 == 2)
        {
            return 1;
        }
        else
        {
            if (nArg1 == 3)
            {
                return 2;
            }
        }
    }
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    D2_ASSERT_TEXT_MESSAGE(false, "false", "Unsupported socket type");
    return -1;
}
