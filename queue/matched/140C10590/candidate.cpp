// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct UNIT;

UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140C10590
void sub_0000000140C10590(D2InventoryStrc* pArg1, UNIT* hItem)
{
    for (UNIT* item = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1); item; item = (UNIT*)sub_0000000140A72320(hItem))
    {
#line 3055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT(hItem != item);
    }
    UNIT* pLocal1 = INVENTORYGetHandItem(pArg1);
#line 3057 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(!pLocal1 || hItem != pLocal1, "hItem != item");
}
