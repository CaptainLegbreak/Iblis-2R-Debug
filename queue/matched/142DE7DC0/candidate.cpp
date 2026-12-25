// The code of 0x0000000140387ED0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here

struct Element_142DE7DC0
{
    char aData[0x18];
};
struct Array_142DE7DC0
{
    Element_142DE7DC0 m_data[0x4B];
    Element_142DE7DC0& operator[](unsigned long long n);
};

// 0x0000000142DE7DC0
Element_142DE7DC0& Array_142DE7DC0::operator[](unsigned long long n)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    D2_ASSERT_ARGS(n < 0x4B, "n < N", "n", sub_0000000140334FE0, n, 0x4B);
    return m_data[n];
}
