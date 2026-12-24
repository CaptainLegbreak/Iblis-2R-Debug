// Starting point from Iblis-Resurrected, ReleaseAssert 0x140388780 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A70A30  INVENTORY_GetCommandQueue (D2MOO D2Inventory.cpp): the inventory's first node
// mxl2012-d2r lists it with the corpse removal path.
#include "D2Assert.h"

struct D2InventoryNodeStrc;

struct D2InventoryStrc
{
    int dwSignature;                                 // +0x00
    char _unk0x04[0x4C];
    D2InventoryNodeStrc* pFirstNode;                 // +0x50
};

// 0x0000000140A70A30
D2InventoryNodeStrc* INVENTORY_GetCommandQueue(D2InventoryStrc* hInventory)
{
    if (!hInventory)
    {
#line 4245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(hInventory);
        return nullptr;
    }

#line 4255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (hInventory->dwSignature != 0x1020304)
        return nullptr;

    return hInventory->pFirstNode;
}
