// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141458F30;
struct Object_141458F30
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void* sub_000000014060B160(void*);   // 0x000000014060B160

// 0x0000000141458F30
void* sub_0000000141458F30(Object_141458F30* pArg1)
{
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n0C, "m_init");
    void* pLocal1 = pArg1;
    return sub_000000014060B160(pLocal1);
}
