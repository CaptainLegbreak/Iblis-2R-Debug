// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036CE70 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2ItemDataStrc
{
    unsigned char padding[0x34];
    int nItemRow;
};
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem); // 0x00000001409D4970

// 0x0000000140A40920
int sub_0000000140A40920(D2UnitStrc* pItem)
{
#line 4807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 4810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    return ptItemData->nItemRow;
}

