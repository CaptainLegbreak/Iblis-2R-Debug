// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1409F4150;
struct Object_1409F4150
{
    char _unk0x00[0x160];
    void* p160;                         // 0x160
};


// 0x00000001409F4150
UNIT* sub_00000001409F4150(Object_1409F4150* hUnit)
{
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    return (UNIT*)hUnit->p160;
}
