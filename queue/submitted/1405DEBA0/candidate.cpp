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
struct Object_1405DEBA0;
struct Object_1405DEBA0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, const void*, const void*);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014033EB20(void*, void*, void*);   // 0x000000014033EB20
void* sub_000000014047D640(void*, unsigned long long, char);   // 0x000000014047D640

// 0x00000001405DEBA0
void* sub_00000001405DEBA0(Object_1405DEBA0* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, unsigned char nArg5)
{
#line 944 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_HAND(nArg2 <= pArg1->n08, (&c0 = *(const char*)(&nArg2), &c1 = *(const Reported*)pArg1), "pos <= m_size", "pos\0m_size", sub_0000000140334FE0, &c0, &c1.n08);
    unsigned long long nLocal1;
    if (pArg3 < (void*)(nLocal1 = pArg1->n08 - nArg2))
    {
        nLocal1 = (unsigned long long)pArg3;
    }
    void* pLocal2 = (void*)(pArg1->n08 - nLocal1 + nArg4);
    sub_0000000140336510(pArg1, pLocal2);
    void* pLocal3 = (void*)((long long)pArg1->p00 + nArg2);
    void* pLocal4 = (char*)pLocal3 + nLocal1;
    void* pLocal5 = (char*)pLocal3 + nArg4;
    sub_000000014033EB20(pLocal5, pLocal4, (void*)(pArg1->n08 - nArg2 - nLocal1));
    sub_000000014047D640((void*)((long long)pArg1->p00 + nArg2), nArg4, (char)nArg5);
    sub_0000000140336000((Object_140336000*)pArg1, pLocal2);
    return pArg1;
}
