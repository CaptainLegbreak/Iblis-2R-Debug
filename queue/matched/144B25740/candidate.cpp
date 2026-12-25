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
struct Object_1403359D0;
struct Object_144B25740;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_144B25740
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};

void sub_00000001403359D0(Object_1403359D0*);   // 0x00000001403359D0
bool sub_0000000144B24EB0(D2AssertSite*, const void*);   // 0x0000000144B24EB0
// iblis: differs the variables are handed on by their address

// 0x0000000144B25740
void sub_0000000144B25740(Object_144B25740* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 1532 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_HAND(!pArg1->n08, (&c0 = *(const Reported*)pArg1), "m_size == 0", "m_size", sub_0000000144B24EB0, &c0.n08);
    sub_00000001403359D0((Object_1403359D0*)pArg1);
    pArg1->p00 = pArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = (long long)((char*)pArg3 - 1);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
    pArg1->n08 = (unsigned long long)pArg4;
    if (pArg3 > (void*)pArg1->n08)
    {
        ((unsigned char*)pArg1->p00)[pArg1->n08] = 0;
    }
}
