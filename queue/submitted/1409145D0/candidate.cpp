// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct UNIT;
struct D2StatListExStrc
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void* sub_0000000140923AA0(void*);   // 0x0000000140923AA0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x00000001409145D0
int sub_00000001409145D0(void* hUnit)
{
#line 1438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    D2StatListExStrc* pLocal1 = (D2StatListExStrc*)UNITS_GetStatListEx((UNIT*)hUnit);
    if (!pLocal1)
    {
        return 0;
    }
    return sub_0000000140382210((unsigned long long)(sub_0000000140923AA0(&pLocal1->nA8)));
}
