// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct UNIT
{
    char _unk0x00[0x148];
    void* pEventList;                   // 0x148
};


// 0x0000000140C9B7A0
void sub_0000000140C9B7A0(void* hUnit, void* pArg2)
{
#line 1926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    UNIT* pLocal1 = (UNIT*)hUnit;
    pLocal1->pEventList = pArg2;
}
