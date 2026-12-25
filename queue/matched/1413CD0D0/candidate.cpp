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
struct Object_1413CD0D0;
struct Object_1413CD0D0_1;
struct Object_1413CD0D0
{
    Object_1413CD0D0_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1413CD0D0_1
{
    long long a00[1];
};

bool sub_0000000140334FE0(D2AssertSite*, const void*, const void*);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address

// 0x00000001413CD0D0
void* sub_00000001413CD0D0(Object_1413CD0D0* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = nArg2 / 8 & (long long)((char*)pArg1->p08 - 1);
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    BC_ASSERT_HAND((void*)nLocal1 < pArg1->p08, (&c0 = *(const char*)(&nLocal1), &c1 = *(const Reported*)pArg1), "block_index < m_table_size", "block_index\0m_table_size", sub_0000000140334FE0, &c0, &c1.n08);
    return (void**)(void*)pArg1->p00->a00[nLocal1] + (nArg2 % 8);
}
