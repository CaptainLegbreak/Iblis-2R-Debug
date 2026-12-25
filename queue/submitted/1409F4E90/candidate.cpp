// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4E90;
struct Object_1409F4E90
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};


// 0x00000001409F4E90
void sub_00000001409F4E90(Object_1409F4E90* hUnit, void* pArg2)
{
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    hUnit->p88 = pArg2;
}
