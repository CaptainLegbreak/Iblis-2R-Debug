// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142D8F670;
struct Object_142D8F670
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};

void* sub_0000000142D8F6F0(void*, void*);   // 0x0000000142D8F6F0

// 0x0000000142D8F670
void* sub_0000000142D8F670(Object_142D8F670* pArg1, void* pArg2)
{
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\rel_ptr.h"
    D2_ASSERT_TEXT(pArg2 < (void*)(unsigned long long)pArg1->n00, "i < m_size");
    void* pLocal1 = &pArg1->n04;
    return sub_0000000142D8F6F0(pLocal1, pArg2);
}
