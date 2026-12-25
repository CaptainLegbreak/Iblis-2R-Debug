// The code of 0x0000000140387ED0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here

struct Element_1405EE280
{
    char aData[0xC];
};
struct Array_1405EE280
{
    Element_1405EE280 m_data[0x100];
    Element_1405EE280& operator[](unsigned long long n);
};

// 0x00000001405EE280
Element_1405EE280& Array_1405EE280::operator[](unsigned long long n)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    D2_ASSERT_ARGS(n < 0x100, "n < N", "n", sub_0000000140334FE0, n, 0x100);
    return m_data[n];
}
