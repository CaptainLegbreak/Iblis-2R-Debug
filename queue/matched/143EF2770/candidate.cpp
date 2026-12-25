// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_140336000;
struct Object_143EF2770;
struct Object_143EF2770_1;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_143EF2770
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_143EF2770_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void* sub_0000000140336120(void*, void*);   // 0x0000000140336120
// iblis: differs the result is used here
void* sub_0000000140336360(void*);   // 0x0000000140336360
void* sub_0000000140344150(void*, void*, void*);   // 0x0000000140344150
void* sub_0000000140344220(void*, void*);   // 0x0000000140344220

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x0000000143EF2770
void sub_0000000143EF2770(Object_143EF2770* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    Object_143EF2770_1* pLocal1 = (Object_143EF2770_1*)sub_0000000140344220(pArg2, pArg3);
#line 1593 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_SAY(pLocal1 <= sub_0000000140336360(pArg1), (&c0 = *(char*)(&pLocal1), &c1 = *(char*)pArg1), "n <= max_size()", "n", void* pLocal1 = sub_0000000140336360((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    if ((void*)pLocal1 >= (void*)nArg4)
    {
        pArg1->p00 = sub_0000000140336120(pArg1, &pLocal1->n01);
        ((Bits64_0_63*)&pArg1->p10)->b = (long long)pLocal1;
        pArg1->p10 = (void*)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL);
    }
    else
    {
        pArg1->p00 = &pArg1->n18;
        ((Bits64_0_63*)&pArg1->p10)->b = nArg4 - 1;
        pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
    }
    sub_0000000140344150(pArg2, pArg3, pArg1->p00);
    sub_0000000140336000((Object_140336000*)pArg1, pLocal1);
}
