// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;

bool sub_0000000140334FE0(D2AssertSite*, const void*, const void*);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address
void* sub_0000000140336210(void*, void*, unsigned long long);   // 0x0000000140336210

// 0x000000014159EB50
void* sub_000000014159EB50(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\algo_string.h"
    BC_ASSERT_WITH(nArg5 <= nArg2, "pos <= s1_size", "pos", sub_0000000140334FE0, &nArg5, &nArg2);
    void* pLocal1;
    if (pArg4 < (pLocal1 = (void*)(nArg2 - nArg5)))
    {
        pLocal1 = pArg4;
    }
    sub_0000000140336210(pArg3, (char*)pArg1 + nArg5, (unsigned long long)pLocal1);
    return pLocal1;
}
