// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

void* sub_0000000140913EA0(UNIT*);   // 0x0000000140913EA0

// 0x00000001409D1B70
void* sub_00000001409D1B70(void* hUnit)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    void* pLocal1 = sub_0000000140913EA0((UNIT*)hUnit);
    return pLocal1;
}
