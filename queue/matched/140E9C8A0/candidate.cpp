// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140E9C8A0;
struct Object_140E9C8A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x0000000140E9C8A0
void* sub_0000000140E9C8A0(Object_140E9C8A0* pArg1, void* pArg2)
{
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\internal\\chained_hash_table.h"
    D2_ASSERT_TEXT(pArg1->p08, "m_buckets");
    return (void**)pArg1->p08 + (((long long)pArg2 & (long long)((char*)pArg1->p00 - 1)));
}
