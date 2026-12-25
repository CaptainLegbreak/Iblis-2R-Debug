// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14373D410;
struct Object_14373D410
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

bool sub_0000000143740DD0(void*);   // 0x0000000143740DD0

// 0x000000014373D410
void sub_000000014373D410(Object_14373D410* pArg1, void* pArg2)
{
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(!sub_0000000143740DD0(pArg1), "!is_attached()");
    pArg1->p38 = pArg2;
}
