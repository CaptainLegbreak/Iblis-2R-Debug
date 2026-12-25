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
struct Object_1433B1A80;
struct Object_1451FF570;
struct Object_1451FF570_1;
struct Object_1451FF570
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1451FF570_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140334FE0(D2AssertSite*, const void*, const void*);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address
void sub_00000001433B1A80(Object_1433B1A80*, void*);   // 0x00000001433B1A80
void* sub_0000000144B3EF10(void*, void*, void*);   // 0x0000000144B3EF10

// 0x00000001451FF570
void* sub_00000001451FF570(Object_1451FF570* pArg1, unsigned long long nArg2, void* pArg3)
{
#line 805 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_HAND(nArg2 <= pArg1->n08, (&c0 = *(const char*)(&nArg2), &c1 = *(const Reported*)pArg1), "pos <= m_size", "pos\0m_size", sub_0000000140334FE0, &c0, &c1.n08);
    unsigned long long nLocal1;
    if (pArg3 < (void*)(nLocal1 = pArg1->n08 - nArg2))
    {
        nLocal1 = (unsigned long long)pArg3;
    }
    if (nLocal1 > 0)
    {
        void* pLocal2 = pArg1->p00;
        void* pLocal3 = (void*)(pArg1->n08 - nLocal1);
        sub_0000000144B3EF10(&((Object_1451FF570_1*)((short*)pLocal2 + (nArg2)))->n00, (short*)((short*)pLocal2 + (nArg2)) + (nLocal1), (char*)pLocal3 - nArg2);
        sub_00000001433B1A80((Object_1433B1A80*)pArg1, pLocal3);
    }
    return pArg1;
}
