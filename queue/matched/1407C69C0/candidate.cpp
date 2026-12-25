// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60

// 0x00000001407C69C0
void sub_00000001407C69C0(void* pArg1)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
    D2_ASSERT_TEXT(UnitGetControl(sub_0000000140367E00()), "UnitGetControl()");
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
    D2_ASSERT_TEXT(D2HDGetHDRendererOn() == 1, "D2HDGetHDRendererOn() == true");
}
