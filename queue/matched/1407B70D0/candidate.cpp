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
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450

// 0x00000001407B70D0
void sub_00000001407B70D0(void* pArg1)
{
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(!INVENTORYHasItemTest(inventory, item));
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 14, 0) > 0, "StatsGetCurrentStat(player, STATS_GOLD) > 0");
}
