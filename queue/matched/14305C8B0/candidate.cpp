// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143068CA0;
struct Object_143068CA0
{
    void** n00;                             // 0x00
};

void* sub_0000000143068CA0(Object_143068CA0*);   // 0x0000000143068CA0

// 0x000000014305C8B0
void* sub_000000014305C8B0(Object_143068CA0* pArg1, long long nArg2)
{
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\array_view.h"
    D2_ASSERT_TEXT((unsigned long long)nArg2 < (unsigned long long)sub_0000000143068CA0(pArg1), "n < size()");
    return &pArg1->n00[nArg2];
}
