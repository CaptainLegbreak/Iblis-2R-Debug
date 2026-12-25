// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct UNIT;

void sub_00000001403A6290(void*);   // 0x00000001403A6290
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140DD97C0
void sub_0000000140DD97C0(void* pArg1, D2InventoryStrc* pArg2)
{
    if (pArg2)
    {
        UNIT* pLocal1 = INVENTORYGetHandItem(pArg2);
        if (pLocal1)
        {
            void* pLocal2 = sub_0000000140A6B520(pArg2, pLocal1);
            if (0)
                sub_00000001403A6290(&pLocal2);
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"
            D2_ASSERT_TEXT(pLocal2, "removed");
            sub_0000000140C98F80(pArg1, pLocal1);
        }
        UNIT* pLocal3;
        while (pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg2))
        {
            void* pLocal4 = sub_0000000140A6B520(pArg2, pLocal3);
            if (0)
                sub_00000001403A6290(&pLocal4);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp"
            D2_ASSERT_TEXT(pLocal4, "removed");
            sub_0000000140C98F80(pArg1, pLocal3);
        }
    }
}
