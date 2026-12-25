// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BA3FD0;
struct Object_140BA3FD0
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};


// 0x0000000140BA3FD0
void* sub_0000000140BA3FD0(Object_140BA3FD0* pArg1)
{
#line 236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n03, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}
