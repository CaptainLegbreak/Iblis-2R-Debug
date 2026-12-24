// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036CF60 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A3F7E0  D2Common\src\Items\Items.cpp
// Iblis-Codex ITEMS_GetItemQuality; D2R's item-data getter asserts the unit and its data (as in 0x1403741C0).
#include "D2Assert.h"

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };
enum { ITEMQUAL_NORMAL = 2 };

struct D2UnitStrc;
struct D2ItemDataStrc
{
    int dwQualityNo;   // +0x00
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);                // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem);    // 0x00000001409D4970

// 0x0000000140A3F7E0
int ITEMS_GetItemQuality(D2UnitStrc* pItem)
{
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (pItem && UNITS_GetUnitType(pItem) == UNIT_ITEM)
    {
        D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(ptItemData);
        if (ptItemData)
        {
            return ptItemData->dwQualityNo;
        }
    }
    return ITEMQUAL_NORMAL;
}
