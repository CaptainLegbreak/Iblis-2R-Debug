// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_143740E50
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50

// 0x000000014373D6C0
void sub_000000014373D6C0(Object_143740E50* pArg1, void* pArg2)
{
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(!sub_0000000143740E50(pArg1), "!is_attached()");
    pArg1->p50 = pArg2;
}
