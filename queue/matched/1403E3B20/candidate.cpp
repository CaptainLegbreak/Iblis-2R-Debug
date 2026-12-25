// The code of 0x00000001403AC100 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here

struct Element_1403E3B20
{
    char aData[0x398];
};
struct Deque_1403E3B20
{
    Element_1403E3B20** m_table;            // 0x00
    unsigned long long m_table_size;        // 0x08
    Element_1403E3B20& operator[](unsigned long long n);
};

// 0x00000001403E3B20
Element_1403E3B20& Deque_1403E3B20::operator[](unsigned long long n)
{
    unsigned long long block_index = n / 4 & (m_table_size - 1);
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT_ARGS(block_index < m_table_size, "block_index < m_table_size", "block_index", sub_0000000140334FE0, block_index, m_table_size);
    return m_table[block_index][n % 4];
}
