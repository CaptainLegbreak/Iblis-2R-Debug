// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_142CFAA90;
struct Object_142CFAA90_1;
struct Object_142CFAA90_1
{
    char _unk0x00[0x14];
};
struct Object_142CFAA90
{
    void sub_0000000142CFAA90(void* pArg2);
    Object_142CFAA90_1* p00;                // 0x00
    void* p08;                              // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, void* const&, void* const&);   // 0x0000000140334FE0
void sub_0000000142BFB280(void*, void*);   // 0x0000000142BFB280
void* sub_0000000142CF03A0(void*, void*, void*);   // 0x0000000142CF03A0
void* sub_0000000142CF2930(void*);   // 0x0000000142CF2930
void sub_0000000142CF93A0(void*, void*);   // 0x0000000142CF93A0

// 0x0000000142CFAA90
void Object_142CFAA90::sub_0000000142CFAA90(void* pArg2)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_ARGS(pArg2 <= sub_0000000142CF2930(this), "sz <= max_size()", "sz", sub_0000000140334FE0, pArg2, sub_0000000142CF2930(this));
    if (pArg2 < this->p08)
    {
        sub_0000000142CF03A0(this, &this->p00[(long long)pArg2], &this->p00[(long long)this->p08]);
        return;
    }
    if (this->p08 < pArg2)
    {
        sub_0000000142CF93A0(this, pArg2);
        sub_0000000142BFB280(&this->p00[(long long)this->p08], &this->p00[(long long)pArg2]);
        this->p08 = pArg2;
    }
}
