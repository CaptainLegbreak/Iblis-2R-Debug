// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

extern UNIT* player;   // 0x0000000149E8DFC8
extern int g_0000000149E8E0E4;   // 0x0000000149E8E0E4

// 0x00000001407E0540
void sub_00000001407E0540(void* pArg1)
{
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(UnitGetGameY(player) == g_0000000149E8E0E4 - 50, "UnitGetGameY(player) == playerLoc.y - 50");
}
