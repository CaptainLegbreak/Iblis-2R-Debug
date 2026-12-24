// Starting point from Iblis-Resurrected, ReleaseAssert 0x140388C10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2InventoryStrc
{
    int dwSignature;
    unsigned char pad0004[0x10-4];
    D2UnitStrc* pFirstItem;
};
// 0x0000000140A6F520
D2UnitStrc* INVENTORY_GetFirstItem(const D2InventoryStrc* pInventory)
{

    if (pInventory)
    {
#line 1280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
        if (pInventory->dwSignature == 0x01020304)
            return pInventory->pFirstItem;
    }
    return nullptr;
}
