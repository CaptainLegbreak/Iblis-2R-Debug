// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036E2D0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2ItemDataStrc { unsigned char pad0000[0x18]; unsigned int dwItemFlags; };
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem); // 0x00000001409D4970
// 0x0000000140A40170
int ITEMS_CheckItemFlag(D2UnitStrc* pItem, unsigned int dwFlag, int nLine, const char* szFile)
{
#line 708 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!pItem || UNITS_GetUnitType(pItem) != 4)
        return 0;
    D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (ptItemData)
        return ptItemData->dwItemFlags & dwFlag;
    return 0;
}
