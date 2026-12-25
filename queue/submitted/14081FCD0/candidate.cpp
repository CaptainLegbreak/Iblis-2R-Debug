// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int RosterPetsCountOfType(UNIT*, int, unsigned char);   // 0x0000000140510FF0
void sub_00000001408CF8D0(int);   // 0x00000001408CF8D0

// 0x000000014081FCD0
void sub_000000014081FCD0(void* pArg1)
{
    sub_00000001408CF8D0(7);
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT_TEXT(!RosterPetsCountOfType((UNIT*)pLocal1, 21, 0), "RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 0");
}
