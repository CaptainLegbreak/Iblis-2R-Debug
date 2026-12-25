// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

int sub_00000001406FA680(void*);   // 0x00000001406FA680

// 0x0000000143F329F0
int sub_0000000143F329F0(void* pArg1)
{
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.h"
    D2_ASSERT_TEXT(*(void**)pArg1, "m_rule");
    return sub_00000001406FA680(*(void**)pArg1);
}
