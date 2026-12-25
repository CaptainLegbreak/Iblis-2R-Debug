// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x0000000140813CA0
void sub_0000000140813CA0(void* pArg1)
{
    void* pLocal1 = sub_0000000140AE5EE0(UnitGetRoom(sub_000000014039CEC0(sub_0000000140367E00())), 1, 310);
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAmazonBVT.cpp"
    D2_ASSERT_TEXT(StatsGetState((UNIT*)pLocal1, 2), "StatsGetState(monster, UNIT_STATE_POISON)");
}
