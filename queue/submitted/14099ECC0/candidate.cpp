// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_14099ECC0;
struct Object_14099ECC0
{
    void sub_000000014099ECC0(unsigned long long nArg2);
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, unsigned long long const&, void* const&);   // 0x0000000140334FE0
void sub_000000014097E320(void*, void*);   // 0x000000014097E320
void* sub_0000000140999E30(void*, void*, void*);   // 0x0000000140999E30
void* sub_000000014099B370(void*);   // 0x000000014099B370
void sub_000000014099DA40(void*, void*);   // 0x000000014099DA40

// 0x000000014099ECC0
void Object_14099ECC0::sub_000000014099ECC0(unsigned long long nArg2)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_ARGS(nArg2 <= (unsigned long long)sub_000000014099B370(this), "sz <= max_size()", "sz", sub_0000000140334FE0, nArg2, sub_000000014099B370(this));
    if (nArg2 < this->n08)
    {
        sub_0000000140999E30(this, &this->p00[nArg2], &this->p00[this->n08]);
        return;
    }
    if (this->n08 < nArg2)
    {
        sub_000000014099DA40(this, (void*)nArg2);
        sub_000000014097E320(&this->p00[this->n08], &this->p00[nArg2]);
        this->n08 = nArg2;
    }
}
