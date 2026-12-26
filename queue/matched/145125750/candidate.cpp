#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...)     ((void)((expr) || ([&](...) -> bool {         static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true };         return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here

struct Object_145125750
{
    unsigned long long m_data[1];       // 0x00
    void* sub_0000000145125750();
};

// 0x0000000145125750
void* Object_145125750::sub_0000000145125750()
{
    for (size_t i = 1; i < 1; ++i)
    {
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\bitset.h"
        D2_ASSERT_ARGS(!m_data[i], "!m_data[i]", "i", sub_0000000140334FE0, i, m_data[i]);
    }
    return (void*)m_data[0];
}
