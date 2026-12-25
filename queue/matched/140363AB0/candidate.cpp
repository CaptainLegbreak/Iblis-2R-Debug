// blz::vector's pop_back; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_140363AB0
{
    char aData[0x28];
};
struct Vector_140363AB0
{
    Element_140363AB0* m_data;              // 0x00
    unsigned long long m_size;              // 0x08
};
void* sub_00000001403517C0(void*, unsigned char);   // 0x00000001403517C0

// 0x0000000140363AB0
void sub_0000000140363AB0(Vector_140363AB0* pThis)
{
    unsigned char uTag;                     // an empty object, passed by value
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pThis->m_size > 0, "m_size > 0");
    pThis->m_size--;
    sub_00000001403517C0(&pThis->m_data[pThis->m_size], uTag);
}
