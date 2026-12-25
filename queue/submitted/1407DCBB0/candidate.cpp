// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

extern UNIT* player;   // 0x0000000149E8DFC8
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0

// 0x00000001407DCBB0
void sub_00000001407DCBB0(void* pArg1)
{
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(!StatsGetCurrentStat(player, 5, 0), "StatsGetCurrentStat(player, STATS_NEWSKILLS) == 0");
    void* pLocal1 = sub_00000001409D4A50(player, 6, -1);
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(sub_00000001409D5AE0(player, pLocal1, 0, 0) == 1, "SkillsGetLevel(player, skill, false) == 1");
}
