// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140334FE0(D2AssertSite*, const unsigned __int64&, const unsigned __int64&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))



// 0x0000000140728750
void* sub_0000000140728750(void* pArg1, unsigned long long nArg2, unsigned char nArg3)
{
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\bitset.h"
    D2_ASSERT_ARGS(nArg2 < 16, "pos < N", "pos", sub_0000000140334FE0, nArg2, 16);
    unsigned long long nLocal1 = nArg2 / 32;
    int nLocal2 = 1 << nArg2 % 32;
    if (nArg3)
    {
        ((int*)pArg1)[nLocal1] |= nLocal2;
    }
    else
    {
        ((int*)pArg1)[nLocal1] &= ~nLocal2;
    }
    return pArg1;
}
