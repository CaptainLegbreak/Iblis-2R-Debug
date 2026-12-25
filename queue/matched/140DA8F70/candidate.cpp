// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140DA8F70;
struct Object_140DA8F70
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
};


// 0x0000000140DA8F70
void* sub_0000000140DA8F70(Object_140DA8F70* pArg1)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n170, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}
