// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143FB36B0;
struct Object_143FB36B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
};

struct Object_143FB3810
{
    void sub_0000000143FB3810();   // 0x0000000143FB3810
    void* _unk0x00[1];
};
bool sub_0000000143FBC830(void*);   // 0x0000000143FBC830

// 0x0000000143FB36B0
void sub_0000000143FB36B0(Object_143FB36B0* pArg1, void* rule)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    D2_ASSERT_TEXT(rule, "rule");
    pArg1->p00 = rule;
    ((Object_143FB3810*)pArg1)->sub_0000000143FB3810();
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    D2_ASSERT_TEXT(!sub_0000000143FBC830(&pArg1->n18), "!m_listData.empty()");
}
