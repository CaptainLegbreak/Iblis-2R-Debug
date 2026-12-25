// The code of 0x0000000140387ED0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here

struct Element_142CA5A10
{
    char aData[0x70];
};
struct Array_142CA5A10
{
    Element_142CA5A10 m_data[0x400];
    Element_142CA5A10& operator[](unsigned long long n);
};

// 0x0000000142CA5A10
Element_142CA5A10& Array_142CA5A10::operator[](unsigned long long n)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    D2_ASSERT_ARGS(n < 0x400, "n < N", "n", sub_0000000140334FE0, n, 0x400);
    return m_data[n];
}
