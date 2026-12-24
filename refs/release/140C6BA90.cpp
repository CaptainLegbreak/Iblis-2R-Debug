// Starting point from Iblis-Resurrected, ReleaseAssert 0x14046D8F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C6BA90  Source/D2Game/Items/ItemMode.cpp
// D2R-only (advanced stash): finds the first item of a class in a unit's inventory; the unit must carry state 0xD1
// (asserted, line 3582).
#include "D2Assert.h"

struct D2UnitStrc;
struct D2InventoryStrc;

int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
D2InventoryStrc* UNITS_GetInventory(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
D2UnitStrc* sub_0000000140A6F520_GetFirstItem(D2InventoryStrc* pInventory);   // 0x0000000140A6F520
D2UnitStrc* sub_0000000140A72320_GetNextItem(D2UnitStrc* pItem);   // 0x0000000140A72320
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine); // 0x00000001409F3E10

// 0x0000000140C6BA90
D2UnitStrc* sub_0000000140C6BA90(D2UnitStrc* pUnit, int nClassId)
{
#line 3582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(StatsGetState(proxy, UNIT_STATE_ADVANCEDSTASH));

    for (D2UnitStrc* pItem = sub_0000000140A6F520_GetFirstItem(UNITS_GetInventory(pUnit, __FILE__, __LINE__)); pItem; pItem = sub_0000000140A72320_GetNextItem(pItem))
    {
        if (nClassId == UNITS_GetUnitClassId(pItem, __FILE__, __LINE__))
        {
            return pItem;
        }
    }

    return nullptr;
}
