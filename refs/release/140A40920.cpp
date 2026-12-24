// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036CE70 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct UNIT;
struct D2ItemDataStrc
{
    unsigned char padding[0x34];
    int nItemRow;
};
int UnitGetType(UNIT* pUnit); // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(UNIT* pItem); // 0x00000001409D4970

// 0x0000000140A40920
int sub_0000000140A40920(UNIT* pItem)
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

