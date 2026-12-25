// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_140363330_1;
struct Object_140365030;
struct Object_140365030
{
    char _unk0x00[0x30];
};
struct Object_140363330_1
{
    void sub_0000000140365030(void* pArg2);
    Object_140365030* p00;                  // 0x00
    void* n08;                              // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, void* const&, void* const&);   // 0x0000000140334FE0
void sub_00000001403512B0(void*, void*);   // 0x00000001403512B0
void* sub_0000000140363330(Object_140363330_1*, void*, void*);   // 0x0000000140363330
void* sub_00000001403639E0(void*);   // 0x00000001403639E0
void sub_00000001403646B0(void*, void*);   // 0x00000001403646B0

// 0x0000000140365030
void Object_140363330_1::sub_0000000140365030(void* pArg2)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_ARGS(pArg2 <= sub_00000001403639E0(this), "sz <= max_size()", "sz", sub_0000000140334FE0, pArg2, sub_00000001403639E0(this));
    if (pArg2 < this->n08)
    {
        sub_0000000140363330(this, &this->p00[(long long)pArg2], &this->p00[(long long)this->n08]);
        return;
    }
    if (this->n08 < pArg2)
    {
        sub_00000001403646B0(this, pArg2);
        sub_00000001403512B0(&this->p00[(long long)this->n08], &this->p00[(long long)pArg2]);
        this->n08 = pArg2;
    }
}
