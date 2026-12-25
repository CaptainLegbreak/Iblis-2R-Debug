// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140334FE0(D2AssertSite*, long long const&, long long const&);   // 0x0000000140334FE0
int sub_00000001403625C0(void*, void*, void*);   // 0x00000001403625C0

// 0x0000000140353380
int sub_0000000140353380(long long nArg1, long long nArg2, long long nArg3, unsigned long long nArg4, void* pArg5, unsigned long long nArg6)
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\algo_string.h"
    D2_ASSERT_ARGS((unsigned long long)nArg3 <= nArg2, "pos1 <= s1_size", "pos1", sub_0000000140334FE0, nArg3, nArg2);
    unsigned long long nLocal1 = nArg2 - nArg3;
    if (nArg4 < nLocal1)
        nLocal1 = nArg4;
    unsigned long long nLocal2 = nLocal1;
    if (nArg6 < nLocal2)
        nLocal2 = nArg6;
    int nLocal3 = sub_00000001403625C0((void*)(nArg1 + nArg3), pArg5, (void*)nLocal2);
    if (nLocal3 != 0)
        return nLocal3;
    return (int)nLocal1 - *(int*)&nArg6;
}
