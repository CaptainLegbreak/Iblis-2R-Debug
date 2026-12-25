// The code of 0x0000000140387ED0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here

struct Element_1404E8060
{
    char aData[0x118];
};
struct Array_1404E8060
{
    Element_1404E8060 m_data[3];
    Element_1404E8060& operator[](unsigned long long n);
};

// 0x00000001404E8060
Element_1404E8060& Array_1404E8060::operator[](unsigned long long n)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    D2_ASSERT_ARGS(n < 3, "n < N", "n", sub_0000000140334FE0, n, 3);
    return m_data[n];
}
