// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14055E0A0;
struct Object_14055E0A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x000000014055E0A0
void* sub_000000014055E0A0(Object_14055E0A0* pArg1)
{
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\mem_unique_ptr.h"
    D2_ASSERT_TEXT(pArg1->p18, "m_pointer");
    return pArg1->p18;
}
