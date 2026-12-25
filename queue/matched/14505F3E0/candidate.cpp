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


void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_0000000145097620(void**, char*, long long, char, char);   // 0x0000000145097620

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x000000014505F3E0
void* sub_000000014505F3E0(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6)
{
    void* pLocal1;
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\bitset.h"
    BC_ASSERT_SAY((void*)nArg3 <= sub_000000014033EFC0(pArg2), (&c0 = *(char*)(&nArg3), &c1 = *(char*)pArg2), "pos <= str.size()", "pos", void* pLocal1 = sub_000000014033EFC0((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    pLocal1 = (char*)sub_000000014033EFC0(pArg2) - nArg3;
    if (pLocal1 > pArg4)
    {
        pLocal1 = pArg4;
    }
    sub_0000000145097620((void**)pArg1, (char*)((long long)sub_0000000140362620(pArg2) + nArg3), (long long)pLocal1, (char)nArg5, (char)nArg6);
    return pArg1;
}
