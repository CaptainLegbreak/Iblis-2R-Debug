// Starting point from Iblis-Resurrected, ReleaseAssert 0x14038ABA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A72320  INVENTORY_GetNextItem (D2MOO D2Inventory.cpp): the next item of the item's inventory list
// D2R asserts the unit type and reads the item's inventory link (item data +0xA0) through an asserting inline.
// mxl2012-d2r lists it with the corpse removal path.
// iblis: std:c++17
#include "D2Assert.h"

struct D2UnitStrc;

struct D2ItemExtraDataStrc
{
    char _unk0x00[0x10];
    D2UnitStrc* pNextItem;                           // +0x10
};

struct D2ItemDataStrc
{
    char _unk0x00[0xA0];
    D2ItemExtraDataStrc tExtraData;                  // +0xA0
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem);   // 0x00000001409D4970

static inline D2ItemExtraDataStrc* INVENTORY_GetItemExtraData(D2UnitStrc* pItem)
{
    if (UNITS_GetUnitType(pItem) == 4)
    {
        D2ItemDataStrc* hInvList = ITEMS_GetItemData(pItem);
#line 5341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(hInvList);
        if (hInvList)
        {
            return &hInvList->tExtraData;
        }
    }
    return nullptr;
}

// 0x0000000140A72320
D2UnitStrc* INVENTORY_GetNextItem(D2UnitStrc* pItem)
{
    if (!pItem)
    {
#line 5347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
        return nullptr;
    }

#line 5354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (UNITS_GetUnitType(pItem) == 4)
    {
        D2ItemExtraDataStrc* pItemExtraData = INVENTORY_GetItemExtraData(pItem);
        if (pItemExtraData)
        {
            return pItemExtraData->pNextItem;
        }
        D2_ASSERT(pItemExtraData);
    }
    return nullptr;
}
