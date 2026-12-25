// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A6D430;
struct Object_144A6D430
{
    char _unk0x00[0x28];
};

void sub_000000014162B440(void*);   // 0x000000014162B440
void* sub_0000000141A08A00(void*);   // 0x0000000141A08A00
void* sub_0000000144A70730(void*, void*);   // 0x0000000144A70730
void* sub_0000000144A70AF0(void*, void*);   // 0x0000000144A70AF0
void* sub_0000000144A76610(void*);   // 0x0000000144A76610

// 0x0000000144A6D430
void sub_0000000144A6D430(void* pArg1, int nArg2)
{
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\core\\register_events.h"
    D2_ASSERT_TEXT((unsigned long long)sub_0000000144A76610(pArg1) > (unsigned long long)(unsigned int)nArg2, "callbacks.size() > cbToken");
    Object_144A6D430 tLocal1;
    void* pLocal2 = sub_0000000141A08A00(&tLocal1);
    sub_0000000144A70730(sub_0000000144A70AF0(pArg1, (void*)(unsigned long long)(unsigned int)nArg2), pLocal2);
    sub_000000014162B440(&tLocal1);
}
