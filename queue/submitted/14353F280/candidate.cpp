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

struct Object_14353F280;
struct Object_14353F280
{
    long long n00;                      // 0x00
};


struct D2DetailedAssertSite;
struct Object_143543390;
struct Object_143543390
{
    unsigned int n00;                   // 0x00
};
bool sub_000000014353CAA0(D2DetailedAssertSite*, void*, void*, void*);   // 0x000000014353CAA0
// iblis: differs what a check hands on is known by its address here

// 0x000000014353F280
int sub_000000014353F280(Object_14353F280* pArg1)
{
    unsigned int nLocal1 = *(int*)((char*)pArg1 + 0);
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\narrow.h"
    BC_ASSERT_SAY((unsigned long long)nLocal1 == pArg1->n00, (&c0 = *(Object_143543390*)(&nLocal1), &c1 = *(char*)pArg1), "static_cast<U>(dst) == src", "static_cast<U>(dst)", void* pLocal1 = (void*)(unsigned long long)(&c0)->n00; return sub_000000014353CAA0((D2DetailedAssertSite*)&site, &pLocal1, (&c1), (&c0)););
    return nLocal1;
}
