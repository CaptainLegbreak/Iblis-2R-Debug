// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x00000001407EF3A0
void sub_00000001407EF3A0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal1, 14, 0) == 100, "StatsGetCurrentStat(player, STATS_GOLD) == 100");
}
