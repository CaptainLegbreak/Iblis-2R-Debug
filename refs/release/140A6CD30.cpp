// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403885E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A6CD30  Source/D2Common/Inventory/Inventory.cpp
// Based on Iblis-Codex INVENTORY_GetCompositItem (Source/D2Common/INVENTORY/Inventory.cpp): the body-location item
// that supplies a graphics component (a one-handed weapon fills the left or right hand by whether it is the main
// weapon). D2R asserts the inventory signature.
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

D2InventoryGridStrc* INVENTORY_GetGrid(D2InventoryStrc* hInventory, int nGrid, const D2InventoryGridInfo* pInfo);
D2UnitStrc* sub_0000000140A6CA10(D2InventoryStrc* hInventory);   // 0x0000000140A6CA10
unsigned short ITEMS_GetTypeFromCode(D2UnitStrc* pItem);
unsigned char ITEMS_GetComponent(D2UnitStrc* pItem);   // 0x0000000140A41F50

// 0x0000000140A6CD30
D2UnitStrc* INVENTORY_GetCompositItem(D2InventoryStrc* hInventory, unsigned char nComponent)
{
#line 2327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
    {
        return nullptr;
    }

#line 2337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (hInventory->dwSignature != 0x1020304)
    {
        return nullptr;
    }

    D2InventoryGridStrc* pInventoryGrid = INVENTORY_GetGrid(hInventory, 0, &gBodyLocInventoryGridInfo);
    if (!pInventoryGrid)
    {
        return nullptr;
    }

    D2UnitStrc* pLeftHandItem = sub_0000000140A6CA10(hInventory);
    for (int i = 0; i < 11; ++i)
    {
        D2UnitStrc* pItem = pInventoryGrid->ppItems[i];
        if (pItem)
        {
            const int nWeaponClass = ITEMS_GetTypeFromCode(pItem);
            if (nWeaponClass == 2 || nWeaponClass == 3 || nWeaponClass == 12)
            {
                if (nComponent == 6)
                {
                    if (pItem != pLeftHandItem)
                    {
                        return pItem;
                    }
                }
                else if (nComponent == 5 && pItem == pLeftHandItem)
                {
                    return pItem;
                }
            }
            else
            {
                if (ITEMS_GetComponent(pItem) == nComponent)
                {
                    return pItem;
                }
            }
        }
    }

    return nullptr;
}
