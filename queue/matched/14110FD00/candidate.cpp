// The code of 0x0000000140FE9F60 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14110FD00;
struct Object_14110FD00
{
    char _unk0x00[0xC0];
    unsigned char nC0;                     // 0xC0
};


// 0x000000014110FD00
void* sub_000000014110FD00(Object_14110FD00* pArg1)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->nC0, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}
