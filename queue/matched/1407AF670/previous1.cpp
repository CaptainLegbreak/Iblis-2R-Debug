// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DE00;   // 0x0000000149E8DE00
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C250(void*, int, int, void*, void*, int, unsigned char);   // 0x0000000140A6C250

// 0x00000001407AF670
void sub_00000001407AF670(void* pArg1)
{
    inventory = UNITS_GetInventory(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 277);
    int nLocal1;
    item = (UNIT*)sub_0000000140A6C250(inventory, 0, 0, &nLocal1, &nLocal1, 0, 0);
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 14, 0) < 0x2328, "StatsGetCurrentStat(player, STATS_GOLD) < 9000");
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DE00 == UNITS_GetUnitClassId(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 282), "itemClass == UnitGetClass(item)");
}
