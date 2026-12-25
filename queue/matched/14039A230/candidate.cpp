// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[8];
    char n08;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14039A230;
struct Object_14039A230
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, const void*, const void*);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0

// 0x000000014039A230
void* substr(Object_14039A230* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_HAND(nArg3 <= pArg1->n08, (&c0 = *(const char*)(&nArg3), &c1 = *(const Reported*)pArg1), "pos <= m_size", "pos\0m_size", sub_0000000140334FE0, &c0, &c1.n08);
    void* pLocal1;
    if (pArg4 < (pLocal1 = (void*)(pArg1->n08 - nArg3)))
    {
        pLocal1 = pArg4;
    }
    sub_00000001403840C0(pArg2, (void*)((long long)pArg1->p00 + nArg3), pLocal1, pArg1);
    return pArg2;
}
