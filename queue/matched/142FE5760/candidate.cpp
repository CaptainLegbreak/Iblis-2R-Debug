// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140334FE0(D2AssertSite*, const unsigned __int64&, const unsigned __int64&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))



// 0x0000000142FE5760
void* sub_0000000142FE5760(void* pArg1, unsigned long long nArg2)
{
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\bitset.h"
    D2_ASSERT_ARGS(nArg2 < 0x400, "pos < N", "pos", sub_0000000140334FE0, nArg2, 1024);
    unsigned long long nLocal1 = nArg2 / 64;
    void* pLocal2 = (void*)(1ULL << nArg2 % 64);
    ((long long*)pArg1)[nLocal1] &= ~(long long)pLocal2;
    return pArg1;
}
