// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1451FF8C0;
struct Object_1451FF8C0
{
    void* sub_00000001451FF8C0(void* pArg2, unsigned long long nArg3, unsigned long long nArg4);
    short* p00;                             // 0x00
    unsigned long long n08;                 // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, unsigned long long const&, unsigned long long const&);   // 0x0000000140334FE0
void* sub_0000000144A51420(void*, void*, void*, void*);   // 0x0000000144A51420

// 0x00000001451FF8C0
void* Object_1451FF8C0::sub_00000001451FF8C0(void* pArg2, unsigned long long nArg3, unsigned long long nArg4)
{
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    D2_ASSERT_ARGS(nArg3 <= this->n08, "pos <= m_size", "pos", sub_0000000140334FE0, nArg3, this->n08);
    unsigned long long nLocal1 = this->n08 - nArg3;
    if (nArg4 < nLocal1)
        nLocal1 = nArg4;
    sub_0000000144A51420(pArg2, &this->p00[nArg3], (void*)nLocal1, this);
    return pArg2;
}
