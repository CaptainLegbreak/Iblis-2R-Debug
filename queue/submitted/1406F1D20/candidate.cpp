// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

// 0x00000001406F1D20
void* sub_00000001406F1D20()
{
    static void* s_t149E8C3C8 = sub_00000001415A73B0((void*)"LootFilterRuleType");
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.h"
    D2_ASSERT_TEXT(s_t149E8C3C8, "enumDesc");
    return s_t149E8C3C8;
}
