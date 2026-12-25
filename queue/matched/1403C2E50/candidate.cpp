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
struct Object_140336000;
struct Object_1403C2E50;
struct Object_1403C2E50
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, const void*, const void*);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void* sub_000000014033EB20(void*, void*, void*);   // 0x000000014033EB20

// 0x00000001403C2E50
void* sub_00000001403C2E50(Object_1403C2E50* pArg1, unsigned long long nArg2, void* pArg3)
{
#line 805 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_HAND(nArg2 <= pArg1->n08, (&c0 = *(const char*)(&nArg2), &c1 = *(const Reported*)pArg1), "pos <= m_size", "pos\0m_size", sub_0000000140334FE0, &c0, &c1.n08);
    void* pLocal1;
    if (pArg3 < (pLocal1 = (void*)(pArg1->n08 - nArg2)))
    {
        pLocal1 = pArg3;
    }
    if (pLocal1 > (void*)0)
    {
        void* pLocal2 = pArg1->p00;
        void* pLocal3 = (void*)(pArg1->n08 - (long long)pLocal1);
        sub_000000014033EB20((char*)pLocal2 + nArg2, (void*)((long long)((char*)pLocal2 + nArg2) + (long long)pLocal1), (char*)pLocal3 - nArg2);
        sub_0000000140336000((Object_140336000*)pArg1, pLocal3);
    }
    return pArg1;
}
