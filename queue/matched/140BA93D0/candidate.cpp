// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BA93D0;
struct Object_140BA93D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};

void sub_0000000140BA5CC0(void*, void*);   // 0x0000000140BA5CC0

// 0x0000000140BA93D0
void CleanupList_PopFront(Object_140BA93D0* pArg1)
{
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(pArg1->n10 > 0, "m_size > 0");
    sub_0000000140BA5CC0(pArg1, pArg1->p08);
}
