// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1404ACA50_1;
struct Object_1404AD380;
struct Object_1404AD380
{
    char _unk0x00[0x70];
};
struct Object_1404ACA50_1
{
    void sub_00000001404AD380(void* pArg2);
    Object_1404AD380* p00;                  // 0x00
    void* n08;                              // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, void* const&, void* const&);   // 0x0000000140334FE0
void sub_00000001404AA180(void*, void*);   // 0x00000001404AA180
void* sub_00000001404ACA50(Object_1404ACA50_1*, void*, void*);   // 0x00000001404ACA50
void* sub_00000001404ACD40(void*);   // 0x00000001404ACD40
void sub_00000001404AD250(void*, void*);   // 0x00000001404AD250

// 0x00000001404AD380
void Object_1404ACA50_1::sub_00000001404AD380(void* pArg2)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_ARGS(pArg2 <= sub_00000001404ACD40(this), "sz <= max_size()", "sz", sub_0000000140334FE0, pArg2, sub_00000001404ACD40(this));
    if (pArg2 < this->n08)
    {
        sub_00000001404ACA50(this, &this->p00[(long long)pArg2], &this->p00[(long long)this->n08]);
        return;
    }
    if (this->n08 < pArg2)
    {
        sub_00000001404AD250(this, pArg2);
        sub_00000001404AA180(&this->p00[(long long)this->n08], &this->p00[(long long)pArg2]);
        this->n08 = pArg2;
    }
}
