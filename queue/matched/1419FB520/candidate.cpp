// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1419FB520;
struct Object_1419FB520
{
    void* sub_00000001419FB520(unsigned long long nArg2, void* pArg3);
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, unsigned long long const&, void* const&);   // 0x0000000140334FE0
void* sub_0000000140397F70(void*);   // 0x0000000140397F70
void* sub_0000000140486450(void*, void*, void*);   // 0x0000000140486450
void* sub_00000001419FB470(void*, void*, void*, void*);   // 0x00000001419FB470

// 0x00000001419FB520
void* Object_1419FB520::sub_00000001419FB520(unsigned long long nArg2, void* pArg3)
{
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_ARGS(nArg2 <= (unsigned long long)sub_0000000140397F70(this), "sz <= max_size()", "sz", sub_0000000140334FE0, nArg2, sub_0000000140397F70(this));
    if (nArg2 < this->n08)
        return sub_0000000140486450(this, (void*)(this->n00 + nArg2), (void*)(this->n00 + this->n08));
    if (this->n08 < nArg2)
        return sub_00000001419FB470(this, (void*)(this->n00 + this->n08), (void*)(nArg2 - this->n08), pArg3);
}
