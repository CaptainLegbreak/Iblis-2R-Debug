// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct UNIT;

void sub_00000001409116E0(unsigned char, D2StatListExStrc*);   // 0x00000001409116E0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140916380
void sub_0000000140916380(void* pArg1, void* hDye)
{
#line 3631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hDye, "hDye");
    if (!hDye)
    {
        return;
    }
    void* pLocal1 = UNITS_GetStatListEx((UNIT*)hDye);
    if (!pLocal1)
    {
        return;
    }
    sub_00000001409116E0(UnitGetGameVersion((UNIT const*)hDye), (D2StatListExStrc*)pLocal1);
}
