// The code of 0x0000000140363AB0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_143152F00
{
    char aData[0xA50];
};
struct Vector_143152F00
{
    Element_143152F00* m_data;              // 0x00
    unsigned long long m_size;              // 0x08
};
void* sub_0000000143150B10(void*, unsigned char);   // 0x0000000143150B10

// 0x0000000143152F00
void sub_0000000143152F00(Vector_143152F00* pThis)
{
    unsigned char uTag;
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pThis->m_size > 0, "m_size > 0");
    pThis->m_size--;
    sub_0000000143150B10(&pThis->m_data[pThis->m_size], uTag);
}
