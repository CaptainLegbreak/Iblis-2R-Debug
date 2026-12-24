// Starting point from Iblis-Resurrected, ReleaseAssert 0x140388390 (another build of the same source): right about what the function does, not about Debug's exact form.
// Adapted from D2MOO's INVENTORY_GetItemFromBeltSlot (MIT) and the x64 inventory layout.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2InventoryGridInfo;

struct D2InventoryStrc
{
    unsigned int dwSignature;
};

struct D2InventoryGridStrc
{
    char pad0[0x18];
    D2UnitStrc** ppItems;
};

constexpr unsigned int INVENTORY_SIGNATURE = 0x01020304;
constexpr int INVGRID_BELT = 1;
constexpr unsigned int BELT_SLOT_COUNT = 16;

extern const D2InventoryGridInfo gBeltInventoryGridInfo;
D2InventoryGridStrc* INVENTORY_GetGrid(D2InventoryStrc*, int, const D2InventoryGridInfo*);

// 0x0000000140A6E210
D2UnitStrc* INVENTORY_GetItemFromBeltSlot(D2InventoryStrc* hInventory, int nSlotId)
{
    if (!hInventory)
    {
#line 3032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(hInventory);
        return nullptr;
    }

#line 3042 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (hInventory->dwSignature != INVENTORY_SIGNATURE)
        return nullptr;

    D2InventoryGridStrc* pGrid = INVENTORY_GetGrid(hInventory, INVGRID_BELT, &gBeltInventoryGridInfo);
    if (!pGrid)
        return nullptr;

    if (static_cast<unsigned int>(nSlotId) <= BELT_SLOT_COUNT - 1)
        return pGrid->ppItems[nSlotId];
    if ([](...) -> bool
    {
        static D2AssertSite site = { __FILE__, __LINE__ - 2, "", "Verification Failed" };
        return D2_ReportAssert(&site);
    }())
        __debugbreak();
    return nullptr;
}

