// The code of 0x00000001403A72D0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140477B50;
struct Object_140477B50
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};


// 0x0000000140477B50
void* sub_0000000140477B50(Object_140477B50* pArg1)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n60, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}
