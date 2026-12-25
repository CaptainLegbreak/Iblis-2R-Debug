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
struct Object_140501F20;
struct Object_140501F20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

bool sub_0000000140334FE0(D2AssertSite*, const void*, const void*);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address

// 0x0000000140501F20
void sub_0000000140501F20(Object_140501F20* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg2 != pArg3)
    {
        unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1->p00) >> 3;
        unsigned long long nLocal2 = ((long long)((char*)pArg3 - (char*)pArg1->p00) >> 3) - 1;
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT_HAND(nLocal1 >= pArg1->n08, (&c0 = *(const char*)(&nLocal1), &c1 = *(const Reported*)pArg1), "i0 >= m_size", "i0\0m_size", sub_0000000140334FE0, &c0, &c1.n08);
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT_HAND(nLocal2 >= pArg1->n08, (&c0 = *(const char*)(&nLocal2), &c1 = *(const Reported*)pArg1), "i1 >= m_size", "i1\0m_size", sub_0000000140334FE0, &c0, &c1.n08);
    }
}
