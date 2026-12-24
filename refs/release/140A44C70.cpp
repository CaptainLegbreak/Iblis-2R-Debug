// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036CAF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Items.cpp: the pointer at +0xD0 of the item's data, asserting the item.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2ItemDataStrc
{
    char _unk0x00[0xD0];
    void* pD0;                                       // +0xD0
};

D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* hUnit);   // 0x00000001409D4970

// 0x0000000140A44C70
void* sub_0000000140A44C70(D2UnitStrc* hUnit)
{
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    return ITEMS_GetItemData(hUnit)->pD0;
}
