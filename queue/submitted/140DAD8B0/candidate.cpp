// The code of 0x0000000140E6E910 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, const unsigned __int64&, const unsigned __int64&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here

struct D2Array_140DAD8B0
{
    void* atElements[0x3FE];
    void*& operator[](unsigned __int64 n);
};

// 0x0000000140DAD8B0
void*& D2Array_140DAD8B0::operator[](unsigned __int64 n)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    D2_ASSERT_ARGS(n < 0x3FE, "n < N", "n", sub_0000000140334FE0, n, 0x3FE);
    return atElements[n];
}
