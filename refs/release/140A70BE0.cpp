// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403892D0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2InventoryStrc
{
    int dwSignature;
    unsigned char pad0004[0x60-4];
    int nCorpseCount;
};
// 0x0000000140A70BE0
int INVENTORY_GetCorpseCount(const D2InventoryStrc* hInventory)
{
#line 4301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (hInventory)
    {
#line 4311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(hInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
        if (hInventory->dwSignature == 0x01020304)
            return hInventory->nCorpseCount;
    }
    return 0;
}
