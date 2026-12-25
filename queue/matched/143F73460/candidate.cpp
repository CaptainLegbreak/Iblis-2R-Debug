// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143F73460;
struct Object_143F73460
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000143F73460
int sub_0000000143F73460(Object_143F73460* pArg1)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuantityWidget.cpp"
    D2_ASSERT_TEXT(pArg1->n00 < 5 && pArg1->n04 < 3, "itemType < ItemType::Count && urgency < Urgency::Count");
    return pArg1->n00 * 3 + pArg1->n04;
}
