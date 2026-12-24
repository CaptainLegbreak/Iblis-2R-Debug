// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036D8F0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2ItemDataStrc { unsigned char pad0000[0x18]; unsigned int dwItemFlags; };
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem); // 0x00000001409D4970
// 0x0000000140A40250
void ITEMS_SetItemFlag(D2UnitStrc* pItem, unsigned int dwFlag, int bSet)
{
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!pItem || UNITS_GetUnitType(pItem) != 4)
        return;
    D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (ptItemData)
    {
        const unsigned int dwOldFlags = ptItemData->dwItemFlags;
        if (bSet)
            ptItemData->dwItemFlags = dwOldFlags | dwFlag;
        else
            ptItemData->dwItemFlags = dwOldFlags & ~dwFlag;
    }
}
