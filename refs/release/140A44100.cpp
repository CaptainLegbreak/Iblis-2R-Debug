// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036DEA0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct UNIT;
struct D2ItemDataStrc { unsigned char pad0000[0x5C]; unsigned char nField5C; };
int UnitGetType(UNIT*); // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(UNIT*); // 0x00000001409D4970
// 0x0000000140A44100
void ITEMS_SetDataField5C(UNIT* pItem, unsigned char nValue)
{
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (pItem && UnitGetType(pItem) == 4)
    {
        D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 1062 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(ptItemData);
        if (ptItemData)
            ptItemData->nField5C = nValue;
    }
}
