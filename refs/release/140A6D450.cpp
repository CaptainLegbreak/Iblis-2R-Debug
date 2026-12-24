// Starting point from Iblis-Resurrected, ReleaseAssert 0x140388A70 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2InventoryStrc
{
    int dwSignature;
    unsigned char pad0004[0x40-4];
    D2UnitStrc* pCursorItem;
};
// 0x0000000140A6D450
D2UnitStrc* INVENTORY_GetCursorItem(const D2InventoryStrc* hInventory)
{
#line 2543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (hInventory)
    {
#line 2553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(hInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
        if (hInventory->dwSignature == 0x01020304)
            return hInventory->pCursorItem;
    }
    return nullptr;
}
