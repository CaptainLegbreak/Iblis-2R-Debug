// Starting point from Iblis-Resurrected, ReleaseAssert 0x140388C10 (another build of the same source): right about what the function does, not about Debug's exact form.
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
    unsigned char pad0004[0x10-4];
    UNIT* pFirstItem;
};
// 0x0000000140A6F520
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc* pInventory)
{
    if (!pInventory)
        return nullptr;
    const D2InventoryStrc* pInv = pInventory;
#line 1280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInv->dwDebugMagicTag == DEBUG_MAGIC_TAG, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pInv->dwDebugMagicTag != 0x1020304)
        return nullptr;
    return pInv->pFirstItem;
}
