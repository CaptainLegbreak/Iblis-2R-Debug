// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520

// 0x0000000140DCB990
bool sub_0000000140DCB990(void* pArg1)
{
#line 1834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(StatsGetState((UNIT*)pArg1, 186), "StatsGetState(hPlayer, UNIT_STATE_SHAREDSTASH)");
    return !StatsGetCurrentStat((UNIT*)pArg1, 15, 0) && !INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x72C));
}
