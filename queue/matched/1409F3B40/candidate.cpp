// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F3B40;
struct Object_1409F3B40
{
    char _unk0x00[0xF8];
    void* pF8;                          // 0xF8
};


// 0x00000001409F3B40
void sub_00000001409F3B40(Object_1409F3B40* hUnit, void* pArg2)
{
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    hUnit->pF8 = pArg2;
}
