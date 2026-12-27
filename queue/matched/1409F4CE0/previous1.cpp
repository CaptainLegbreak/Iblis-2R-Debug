// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4CE0;
struct Object_1409F4CE0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x00000001409F4CE0
void UnitSetItemData(Object_1409F4CE0* hUnit, void* pArg2)
{
#line 795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    hUnit->p10 = pArg2;
}
