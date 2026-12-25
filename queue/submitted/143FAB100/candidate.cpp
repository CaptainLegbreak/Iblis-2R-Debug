// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143FAB100;
struct Object_143FAB100
{
    void* p00;                          // 0x00
};

void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void* sub_0000000140642760();   // 0x0000000140642760

// 0x0000000143FAB100
void sub_0000000143FAB100(Object_143FAB100* pArg1)
{
    pArg1->p00 = sub_00000001403A8980(sub_0000000140642760());
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "m_lootFilterConfig");
}
