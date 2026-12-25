// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141434FE0;
struct Object_141434FE0
{
    Object_141434FE0* p00;                  // 0x00
    Object_141434FE0* p08;                  // 0x08
};

bool sub_0000000141435840(void*);   // 0x0000000141435840

// 0x0000000141434FE0
void sub_0000000141434FE0(Object_141434FE0* pArg1, Object_141434FE0* pArg2)
{
#line 794 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\include\\blz\\intrusive_list.h"
    D2_ASSERT_TEXT(sub_0000000141435840(pArg1), "position->is_linked()");
#line 795 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\include\\blz\\intrusive_list.h"
    D2_ASSERT_TEXT(!sub_0000000141435840(pArg2), "!x->is_linked()");
    pArg2->p08 = pArg1->p08;
    pArg2->p00 = pArg1;
    pArg1->p08 = pArg2;
    pArg2->p08->p00 = pArg2;
}
