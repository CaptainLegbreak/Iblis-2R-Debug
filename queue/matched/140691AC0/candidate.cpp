// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_140336000;
struct Object_140336000
{
    void* sub_0000000140691AC0(unsigned long long nArg2, long long nArg3, unsigned char nArg4);
    long long p00;                          // 0x00
    unsigned long long p08;                 // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, unsigned long long const&, unsigned long long const&);   // 0x0000000140334FE0
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014033EB20(void*, void*, void*);   // 0x000000014033EB20
void* sub_000000014047D640(void*, void*, char);   // 0x000000014047D640

// 0x0000000140691AC0
void* Object_140336000::sub_0000000140691AC0(unsigned long long nArg2, long long nArg3, unsigned char nArg4)
{
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    D2_ASSERT_ARGS(nArg2 <= this->p08, "pos <= m_size", "pos", sub_0000000140334FE0, nArg2, this->p08);
    long long nLocal1 = this->p08 + nArg3;
    sub_0000000140336510(this, (void*)nLocal1);
    long long nLocal2 = this->p00 + nArg2;
    long long nLocal3 = nLocal2 + nArg3;
    sub_000000014033EB20((void*)nLocal3, (void*)nLocal2, (void*)(this->p08 - nArg2));
    sub_000000014047D640((void*)nLocal2, (void*)nArg3, nArg4);
    sub_0000000140336000(this, (void*)nLocal1);
    return this;
}
