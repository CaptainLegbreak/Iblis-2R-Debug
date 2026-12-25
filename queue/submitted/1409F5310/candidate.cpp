// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int UnitGetField188(UNIT*);   // 0x00000001409F51F0

// 0x00000001409F5310
bool sub_00000001409F5310(void* hUnit, int nArg2)
{
#line 1018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    return UnitGetField188((UNIT*)hUnit) <= nArg2;
}
