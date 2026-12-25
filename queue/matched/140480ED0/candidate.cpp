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

struct Object_1403C2E50;
struct Object_14047D5B0;
struct Object_140480ED0;
struct Object_140480ED0
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};

void* sub_0000000140336360(void*);   // 0x0000000140336360
void* sub_00000001403C2E50(Object_1403C2E50*, unsigned long long, void*);   // 0x00000001403C2E50
void* sub_000000014047D5B0(Object_14047D5B0*, unsigned long long, unsigned char);   // 0x000000014047D5B0

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x0000000140480ED0
void sub_0000000140480ED0(Object_140480ED0* pArg1, unsigned long long nArg2, unsigned char nArg3)
{
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_SAY((void*)nArg2 <= sub_0000000140336360(pArg1), (&c0 = *(char*)(&nArg2), &c1 = *(char*)pArg1), "n <= max_size()", "n", void* pLocal1 = sub_0000000140336360((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    if (nArg2 < pArg1->n08)
    {
        sub_00000001403C2E50((Object_1403C2E50*)pArg1, nArg2, (void*)0xFFFFFFFFFFFFFFFFULL);
        return;
    }
    sub_000000014047D5B0((Object_14047D5B0*)pArg1, nArg2 - pArg1->n08, nArg3);
}
