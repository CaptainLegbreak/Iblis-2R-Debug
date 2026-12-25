// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_STATE_ADVANCEDSTASH = 209,
};
struct D2InventoryStrc;
struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140C6BA90
void* AdvancedStashGetItem(UNIT* proxy, int nArg2)
{
#line 3582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(StatsGetState(proxy, UNIT_STATE_ADVANCEDSTASH));
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(proxy, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE00);
    for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1); pLocal2; pLocal2 = (UNIT*)sub_0000000140A72320(pLocal2))
    {
        if (nArg2 == UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE03))
            return pLocal2;
    }
    return nullptr;
}
