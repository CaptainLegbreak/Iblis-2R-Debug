// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_0000000140B325A0(unsigned char, void*, void*, void*, void*);   // 0x0000000140B325A0
void* sub_0000000140B336C0(void*);   // 0x0000000140B336C0
void* sub_0000000140B336E0(void*);   // 0x0000000140B336E0
void* sub_0000000140B33750(void*);   // 0x0000000140B33750

// 0x0000000140B32920
void sub_0000000140B32920(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(pArg1 < (void*)2, "index < variant_size<decay_t<Variant>>::value");
    void* pLocal1 = sub_0000000140B336E0(pArg4);
    void* pLocal2 = sub_0000000140B336C0(pArg3);
    void* pLocal3 = sub_0000000140B33750(pArg2);
    unsigned char nLocal4;
    unsigned char nLocal5 = nLocal4;
    unsigned char nLocal6 = nLocal5;
    unsigned char nLocal7 = nLocal6;
    sub_0000000140B325A0(nLocal7, pArg1, pLocal3, pLocal2, pLocal1);
}
