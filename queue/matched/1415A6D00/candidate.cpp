// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
    char aUnknown01[35];
    char n24;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1415A6D00;
struct Object_1415A6D00
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    void* p28;                          // 0x28
};

bool sub_00000001415A9380(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x00000001415A9380
// iblis: differs the variables are handed on by their address

// 0x00000001415A6D00
int sub_00000001415A6D00(Object_1415A6D00* pArg1, void* pArg2)
{
    if (pArg1->p28 == (void*)-1)
    {
        return pArg1->n24;
    }
    else
    {
        int nLocal1 = *(int*)((char*)pArg2 + (long long)pArg1->p28);
#line 439 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        BC_ASSERT_HAND(nLocal1 >= 0 && nLocal1 <= pArg1->n24, (&c0 = *(const Reported*)pArg1, &c1 = *(const char*)(&nLocal1)), "count >= 0 && count <= arraySize", "\"The vararray's count is out of range\"", sub_00000001415A9380, "The vararray's count is out of range", &c0.n00, &c1, &c0.n24);
        return nLocal1;
    }
}
