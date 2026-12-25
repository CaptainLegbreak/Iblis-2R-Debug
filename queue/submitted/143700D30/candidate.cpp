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

struct Object_143700D30;
struct Object_143700D30
{
    unsigned long long n00;             // 0x00
};


struct Object_143700FB0_1;
struct Object_143700FB0_1
{
    unsigned short n00;                 // 0x00
};
bool sub_0000000143700C50(void*, void*, void*, void*);   // 0x0000000143700C50
// iblis: differs what a check hands on is known by its address here

// 0x0000000143700D30
unsigned short sub_0000000143700D30(Object_143700D30* pArg1)
{
    unsigned short nLocal1 = *(unsigned short*)((char*)pArg1 + 0);
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\narrow.h"
    BC_ASSERT_SAY((unsigned long long)(unsigned int)nLocal1 == pArg1->n00, (&c0 = *(Object_143700FB0_1*)(&nLocal1), &c1 = *(char*)pArg1), "static_cast<U>(dst) == src", "static_cast<U>(dst)", void* pLocal1 = (&c0); void* pLocal2 = (&c1); void* pLocal3 = (void*)(unsigned long long)(unsigned int)(&c0)->n00; return sub_0000000143700C50(&site, &pLocal3, pLocal2, pLocal1););
    return (unsigned short)nLocal1;
}
