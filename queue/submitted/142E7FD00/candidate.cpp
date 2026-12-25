// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E7FD00;
struct Object_142E86560;
struct Object_142E7FD00
{
    char _unk0x00[0xC];
};
struct Object_142E86560
{
    Object_142E7FD00* n00;                  // 0x00
};

void* sub_0000000142E86560(Object_142E86560*);   // 0x0000000142E86560

// 0x0000000142E7FD00
void* sub_0000000142E7FD00(Object_142E86560* pArg1, void* pArg2)
{
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\array_view.h"
    D2_ASSERT_TEXT(pArg2 < sub_0000000142E86560(pArg1), "n < size()");
    return &pArg1->n00[(long long)pArg2];
}
