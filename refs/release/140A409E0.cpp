// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036DC80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2ItemDataStrc { unsigned char pad0000[0x34]; int nItemRow; };
int UNITS_GetUnitType(D2UnitStrc*); // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc*); // 0x00000001409D4970
// 0x0000000140A409E0
void ITEMS_SetItemRow(D2UnitStrc* pItem, int nRow)
{
#line 4819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 4822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    ptItemData->nItemRow = nRow;
}
