// The code of 0x00000001403A72D0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140388A50;
struct Object_140388A50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};


// 0x0000000140388A50
void* sub_0000000140388A50(Object_140388A50* pArg1)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n18, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}
