// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415F5390;
struct Object_1415F5390
{
    char _unk0x00[0x404];
    unsigned char n404;                 // 0x404
};


// 0x00000001415F5390
void* sub_00000001415F5390(Object_1415F5390* pArg1)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n404, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}
