// The code of 0x0000000141458F30 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140F82ED0;
struct Object_140F82ED0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140F65FA0(void*);   // 0x0000000140F65FA0

// 0x0000000140F82ED0
void* sub_0000000140F82ED0(Object_140F82ED0* pArg1)
{
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n10, "m_init");
    void* pLocal1 = pArg1;
    return sub_0000000140F65FA0(pLocal1);
}
