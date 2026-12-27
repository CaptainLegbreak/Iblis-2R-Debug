// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F3DB0;
struct Object_1409F3DB0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};


// 0x00000001409F3DB0
void sub_00000001409F3DB0(Object_1409F3DB0* hUnit, int nArg2)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    hUnit->n08 = nArg2;
}
