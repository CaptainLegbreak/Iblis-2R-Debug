// Starting point from Iblis-Resurrected, ReleaseAssert 0x140387690 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A6CA10  Source/D2Common/Inventory/Inventory.cpp
// Adapted from Iblis-Codex's INVENTORY_GetLeftHandWeapon (1.14d, Source/D2Common/Inventory/Inventory.cpp).

#include "D2Assert.h"

struct D2UnitStrc;
struct D2InventoryGridInfo;

struct D2InventoryStrc
{
    int dwSignature;                                 // +0x00
    char _unk0x04[0x34];
    int dwLeftItemGUID;                              // +0x38
};

struct D2InventoryGridStrc
{
    char _unk0x00[0x18];
    D2UnitStrc** ppItems;                            // +0x18
};

extern D2InventoryGridInfo gBodyLocInventoryGridInfo;
D2InventoryGridStrc* INVENTORY_GetGrid(D2InventoryStrc* pInventory, int nGrid, const D2InventoryGridInfo* pInfo);
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
int ITEMS_CheckItemTypeId(D2UnitStrc* pUnit, int nTargetType);   // 0x0000000140A411A0

static __forceinline D2UnitStrc* INVENTORY_GetItemFromBodyLoc(D2InventoryStrc* pInventory, int nBodyLoc)
{
#line 2228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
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

// 0x0000000140A6CA10
D2UnitStrc* INVENTORY_GetLeftHandWeapon(D2InventoryStrc* pInventory)
{
#line 2238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (!pInventory)
    {
        return nullptr;
    }

    D2_ASSERT(pInventory->dwSignature == 0x1020304);
    if (pInventory->dwSignature != 0x1020304 || pInventory->dwLeftItemGUID == -1)
    {
        return nullptr;
    }

    D2UnitStrc* pItem = nullptr;
    D2InventoryGridStrc* pInventoryGrid = INVENTORY_GetGrid(pInventory, 0, &gBodyLocInventoryGridInfo);
    if (pInventoryGrid)
    {
        pItem = pInventoryGrid->ppItems[5];
    }

    if (pItem && ITEMS_CheckItemTypeId(pItem, 45) && UNITS_GetUnitId(pItem, __FILE__, __LINE__) == pInventory->dwLeftItemGUID)
    {
        return pItem;
    }

    pItem = INVENTORY_GetItemFromBodyLoc(pInventory, 4);
    if (pItem && ITEMS_CheckItemTypeId(pItem, 45) && UNITS_GetUnitId(pItem, __FILE__, __LINE__) == pInventory->dwLeftItemGUID)
    {
        return pItem;
    }

    return nullptr;
}
