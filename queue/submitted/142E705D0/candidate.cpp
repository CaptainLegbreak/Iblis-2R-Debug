// The code of 0x0000000143D42910 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E705D0;
struct Object_142E705D0
{
    char _unk0x00[0xC];
    unsigned char n0C;                     // 0x0C
};


// 0x0000000142E705D0
void* sub_0000000142E705D0(Object_142E705D0* pArg1)
{
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n0C, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}
