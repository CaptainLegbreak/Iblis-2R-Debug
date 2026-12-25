// The code of 0x00000001406A3670 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the object is seen here through a placeholder type of this unit
#define BC_ASSERT_LESS(a, b, text) \
    ((void)(((a) < (b)) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #a, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140334FE0(&site, a, b); }() && (__debugbreak(), 0))))

struct Array_143179000
{
    unsigned char m_elements[0x400];
    unsigned char& sub_0000000143179000(unsigned long long n);
};

// 0x0000000143179000
unsigned char& Array_143179000::sub_0000000143179000(unsigned long long n)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    BC_ASSERT_LESS(n, 0x400, "n < N");
    return m_elements[n];
}
