// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000141564470(D2AssertSite*, void* const&);   // 0x0000000141564470
void sub_00000001437305E0(void*, void*);   // 0x00000001437305E0

// 0x000000014372FC60
void sub_000000014372FC60(unsigned char nArg1, void* pArg2)
{
    sub_00000001437305E0(&nArg1, &pArg2);
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\MemoryMonitor\\rad_implementation.cpp"
    D2_ASSERT_ARGS(nArg1, "b", "msg", sub_0000000141564470, pArg2);
}
