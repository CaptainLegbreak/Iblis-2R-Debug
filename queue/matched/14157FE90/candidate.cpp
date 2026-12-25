// The code of 0x00000001415F5390 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14157FE90;
struct Object_14157FE90
{
    char _unk0x00[0x20];
    unsigned char n20;                     // 0x20
};


// 0x000000014157FE90
void* sub_000000014157FE90(Object_14157FE90* pArg1)
{
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n20, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}
