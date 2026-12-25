// The code of 0x0000000140357110 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here

struct Element_141692290
{
    char aData[0x258];
};
struct Vector_141692290
{
    Element_141692290* m_data;              // 0x00
    unsigned long long m_size;              // 0x08
    Element_141692290& operator[](unsigned long long n);
};

// 0x0000000141692290
Element_141692290& Vector_141692290::operator[](unsigned long long n)
{
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_ARGS(n < m_size, "n < m_size", "n", sub_0000000140334FE0, n, m_size);
    return m_data[n];
}
