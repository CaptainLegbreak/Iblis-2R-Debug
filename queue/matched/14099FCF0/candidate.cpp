// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_14099ABB0_1;
struct Object_14099FCF0;
struct Object_14099FCF0
{
    char _unk0x00[0x1CC];
};
struct Object_14099ABB0_1
{
    void sub_000000014099FCF0(void* pArg2);
    Object_14099FCF0* p00;                  // 0x00
    void* n08;                              // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, void* const&, void* const&);   // 0x0000000140334FE0
void* sub_000000014099B530(void*);   // 0x000000014099B530
void Reserve(void*, void*);   // 0x000000014099E4C0
void* sub_000000014099ABB0(Object_14099ABB0_1*, void*, void*);   // 0x000000014099ABB0
void sub_000000014097E960(void*, void*);   // 0x000000014097E960

// 0x000000014099FCF0
void Object_14099ABB0_1::sub_000000014099FCF0(void* pArg2)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_ARGS(pArg2 <= sub_000000014099B530(this), "sz <= max_size()", "sz", sub_0000000140334FE0, pArg2, sub_000000014099B530(this));
    if (pArg2 < this->n08)
    {
        sub_000000014099ABB0(this, &this->p00[(long long)pArg2], &this->p00[(long long)this->n08]);
        return;
    }
    if (this->n08 < pArg2)
    {
        Reserve(this, pArg2);
        sub_000000014097E960(&this->p00[(long long)this->n08], &this->p00[(long long)pArg2]);
        this->n08 = pArg2;
    }
}
