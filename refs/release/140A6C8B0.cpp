// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403886D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A6C8B0 Source/D2Common/Inventory/Inventory.cpp
// Adapted from D2MOO (MIT) body-slot lookup; object fields follow the x64 layout.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2InventoryGridInfoStrc;

struct D2InventoryStrc
{
    unsigned int dwSignature;
};

struct D2InventoryGridStrc
{
    unsigned char pad0000[0x18];
    D2UnitStrc** ppItems;
};

D2InventoryGridStrc* INVENTORY_GetGrid(D2InventoryStrc* hInventory, int nGrid, const D2InventoryGridInfoStrc* pInfo);
extern D2InventoryGridInfoStrc gBodyLocInventoryGridInfo;

// 0x0000000140A6C8B0
D2UnitStrc* INVENTORY_GetItemFromBodyLoc(D2InventoryStrc* hInventory, int nBodyLoc)
{
    if (!hInventory)
    {
#line 2085 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(hInventory);
        return nullptr;
    }

#line 2095 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (hInventory->dwSignature != 0x1020304)
        return nullptr;

#line 2101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(eLocation >= 0 && eLocation < NUM_TOTAL_INVBODYLOCS);
    if (static_cast<unsigned int>(nBodyLoc) > 12)
        return nullptr;

    if (D2InventoryGridStrc* pGrid = INVENTORY_GetGrid(hInventory, 0, &gBodyLocInventoryGridInfo))
    {
        if (D2UnitStrc* pItem = pGrid->ppItems[nBodyLoc])
            return pItem;
    }
    return nullptr;
}