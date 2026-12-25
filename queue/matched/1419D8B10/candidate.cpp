// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419D8B10;
struct Object_1419D8B10
{
    unsigned char n00;                  // 0x00
};

void sub_00000001419E1F60(void*);   // 0x00000001419E1F60

// 0x00000001419D8B10
void sub_00000001419D8B10(void* hIndex)
{
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(hIndex, "hIndex");
    Object_1419D8B10* pLocal1 = (Object_1419D8B10*)hIndex;
    sub_00000001419E1F60(&pLocal1->n00);
}
