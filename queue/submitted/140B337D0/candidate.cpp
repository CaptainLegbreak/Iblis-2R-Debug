// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_0000000140B31FA0(void*);   // 0x0000000140B31FA0
void* sub_0000000140B33E30(void*);   // 0x0000000140B33E30
void* sub_0000000140B38830(void*);   // 0x0000000140B38830

// 0x0000000140B337D0
void* sub_0000000140B337D0(void* pArg1)
{
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(sub_0000000140B38830(pArg1) == (void*)1, "v.index() == I");
    return sub_0000000140B31FA0(sub_0000000140B33E30(pArg1));
}
