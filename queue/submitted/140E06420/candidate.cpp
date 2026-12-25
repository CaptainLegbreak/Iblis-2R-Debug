// The code of 0x00000001406A3670 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the object is seen here through a placeholder type of this unit
#define BC_ASSERT_LESS(a, b, text) \
    ((void)(((a) < (b)) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #a, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140334FE0(&site, a, b); }() && (__debugbreak(), 0))))

struct Array_140E06420
{
    unsigned char m_elements[16];
    unsigned char& sub_0000000140E06420(unsigned long long n);
};

// 0x0000000140E06420
unsigned char& Array_140E06420::sub_0000000140E06420(unsigned long long n)
{
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    BC_ASSERT_LESS(n, 16, "n < N");
    return m_elements[n];
}
