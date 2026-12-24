// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036CC80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2SeedStrc { unsigned int nLowSeed; unsigned int nHighSeed; };
struct D2ItemDataStrc { unsigned char pad0000[4]; D2SeedStrc tItemSeed; };
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem); // 0x00000001409D4970
// 0x0000000140A3F4C0
D2SeedStrc* ITEMS_GetItemSeed(D2UnitStrc* pItem)
{
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!pItem || UNITS_GetUnitType(pItem) != 4)
        return nullptr;
    D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (ptItemData)
        return &ptItemData->tItemSeed;
    return nullptr;
}
