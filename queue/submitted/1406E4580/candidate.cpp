// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406E4580;
struct Object_1406E4580
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

float sub_00000001406EC8A0();   // 0x00000001406EC8A0

// 0x00000001406E4580
void* sub_00000001406E4580(Object_1406E4580* pArg1, float fArg2, float fArg3)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT(fArg3 >= fArg2, "a <= b");
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT(fArg3 - fArg2 <= sub_00000001406EC8A0(), "b - a <= (numeric_limits<RealType>::max)()");
    return pArg1;
}
