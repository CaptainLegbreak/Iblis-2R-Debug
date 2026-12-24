// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036CA10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };

struct D2UnitStrc;
struct D2ItemDataStrc
{
    unsigned char pad[0x54];
    unsigned char nItemCell;
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);             // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem); // 0x00000001409D4970

// 0x0000000140A3F330
unsigned char sub_0000000140A3F330(D2UnitStrc* pItem)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (pItem && UNITS_GetUnitType(pItem) == UNIT_ITEM)
    {
        D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(ptItemData);
        if (ptItemData)
        {
            return ptItemData->nItemCell;
        }
    }
    return 0;
}

