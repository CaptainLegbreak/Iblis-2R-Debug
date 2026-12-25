// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60

// 0x00000001407C6AA0
void sub_00000001407C6AA0(void* pArg1)
{
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
    D2_ASSERT_TEXT(!D2HDGetHDRendererOn(), "D2HDGetHDRendererOn() == false");
}
