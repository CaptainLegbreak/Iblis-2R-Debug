// Starting point from Iblis-Resurrected, ReleaseAssert 0x140385BE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A6F0A0  Source/D2Common/Inventory/Inventory.cpp
// Shaped after Iblis-Codex's INVENTORY_CheckEquipmentForWeaponByClass (1.14d); D2R checks both hands for an
// equippable item of type 51 and hands it back.

#include "D2Assert.h"

struct D2UnitStrc;
struct D2InventoryGridInfo;

struct D2InventoryStrc
{
    int dwSignature;                                 // +0x00
};

struct D2InventoryGridStrc
{
    char _unk0x00[0x18];
    D2UnitStrc** ppItems;                            // +0x18
};

extern D2InventoryGridInfo gBodyLocInventoryGridInfo;
D2InventoryGridStrc* INVENTORY_GetGrid(D2InventoryStrc* pInventory, int nGrid, const D2InventoryGridInfo* pInfo);
int ITEMS_CanBeEquipped(D2UnitStrc* pItem);
int ITEMS_CheckItemTypeId(D2UnitStrc* pUnit, int nTargetType);   // 0x0000000140A411A0

static __forceinline D2UnitStrc* INVENTORY_GetItemFromBodyLoc(D2InventoryStrc* pInventory, int nBodyLoc)
{
#line 3370 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (pInventory->dwSignature != 0x1020304)
    {
        return nullptr;
    }

    D2InventoryGridStrc* pInventoryGrid = INVENTORY_GetGrid(pInventory, 0, &gBodyLocInventoryGridInfo);
    if (!pInventoryGrid)
    {
        return nullptr;
    }

    return pInventoryGrid->ppItems[nBodyLoc];
}

// 0x0000000140A6F0A0
int sub_0000000140A6F0A0_FindHandItem(D2InventoryStrc* pInventory, D2UnitStrc** ppItem)
{
    D2_ASSERT(pInventory);
    if (!pInventory)
    {
        return 0;
    }

    if (ppItem)
    {
        *ppItem = nullptr;
    }

    D2UnitStrc* pItem = INVENTORY_GetItemFromBodyLoc(pInventory, 4);
    if (ITEMS_CanBeEquipped(pItem) && ITEMS_CheckItemTypeId(pItem, 51))
    {
        if (ppItem)
        {
            *ppItem = pItem;
        }
        return 1;
    }

    pItem = INVENTORY_GetItemFromBodyLoc(pInventory, 5);
    if (ITEMS_CanBeEquipped(pItem) && ITEMS_CheckItemTypeId(pItem, 51))
    {
        if (ppItem)
        {
            *ppItem = pItem;
        }
        return 1;
    }

    return 0;
}
