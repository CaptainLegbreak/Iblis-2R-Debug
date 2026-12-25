// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B17CB0_1;
struct Object_140B17CB0_2;
struct Object_140B18540;
struct Object_140B18540
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned long long n18;             // 0x18
};

void sub_0000000140B17CB0(Object_140B17CB0_1*, Object_140B17CB0_2*);   // 0x0000000140B17CB0

// 0x0000000140B18540
void sub_0000000140B18540(Object_140B18540* pArg1)
{
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(pArg1->n18 > 0, "m_size > 0");
    sub_0000000140B17CB0((Object_140B17CB0_1*)pArg1, (Object_140B17CB0_2*)pArg1->p08);
}
