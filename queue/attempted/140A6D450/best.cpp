// Starting point from Iblis-Resurrected, ReleaseAssert 0x140388A70 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
enum { DEBUG_MAGIC_TAG = 0x1020304 };
struct UNIT;
struct D2InventoryStrc
{
    int dwDebugMagicTag;
    unsigned char pad0004[0x40-4];
    UNIT* pCursorItem;
};
// 0x0000000140A6D450
UNIT* INVENTORY_GetCursorItem(const D2InventoryStrc* hInventory)
{
#line 2543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (hInventory)
    {
        const D2InventoryStrc* pInv = hInventory;
#line 2553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pInv->dwDebugMagicTag == DEBUG_MAGIC_TAG, "hInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
        if (pInv->dwDebugMagicTag == 0x1020304)
            return pInv->pCursorItem;
    }
    return nullptr;
}
