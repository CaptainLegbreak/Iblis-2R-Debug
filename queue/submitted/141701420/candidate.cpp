// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1416FEAC0_1;
struct Object_1416FEAC0_1
{
    void sub_0000000141701420();
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xB8];
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x6];
    unsigned char n150;                     // 0x150
};

extern char g_000000014ADCF380[];   // 0x000000014ADCF380
extern char g_000000014ADCF3A8[];   // 0x000000014ADCF3A8
extern char g_000000014ADCF3F0[];   // 0x000000014ADCF3F0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_000000014106F540(void*);   // 0x000000014106F540
void sub_000000014121C1D0(void*);   // 0x000000014121C1D0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000141384080(void*);   // 0x0000000141384080
void sub_00000001413A2B70(void*, void*);   // 0x00000001413A2B70
void sub_00000001416FEAC0(Object_1416FEAC0_1*);   // 0x00000001416FEAC0
bool sub_0000000141714A30(D2AssertSite*, const char*, void* const&);   // 0x0000000141714A30
void sub_0000000141793650(void*);   // 0x0000000141793650
bool sub_0000000141794230(void*);   // 0x0000000141794230
void* sub_0000000141795800(void*, void*);   // 0x0000000141795800

// 0x0000000141701420
void Object_1416FEAC0_1::sub_0000000141701420()
{
    sub_00000001416FEAC0(this);
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
    D2_ASSERT_ARGS(sub_0000000141794230(&this->n150), "m_instances.empty()", "\"Trying to release a definition which still has live instances!\"", sub_0000000141714A30, "Trying to release a definition which still has live instances!", sub_000000014033DC20(&this->n90));
    sub_0000000141793650(&this->n150);
    if (this->n149)
    {
        void* pLocal1;
        sub_0000000141062730(&pLocal1, g_000000014ADCF3A8);
        sub_0000000141795800(g_000000014ADCF3F0, &this->n90);
        sub_0000000141066960(&pLocal1);
    }
    sub_000000014121C1D0(&this->n08);
    if (sub_0000000141384080(g_000000014ADCF380))
        sub_00000001413A2B70(g_000000014ADCF380, sub_000000014106F540(this));
}
