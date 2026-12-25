// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_0000000144AA3750(void*, int, int);   // 0x0000000144AA3750
int sub_0000000144AA4B40(void*);   // 0x0000000144AA4B40

// 0x0000000144AA2FD0
void sub_0000000144AA2FD0(int nArg1, void* pArg2)
{
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\protocol\\proto_utils.h"
    D2_ASSERT_TEXT(pArg2 && nArg1 < sub_0000000144AA4B40(pArg2), "list && index < list->size()");
    sub_0000000144AA3750(pArg2, nArg1, 1);
}
