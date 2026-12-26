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

struct Object_140335AD0;
struct Object_140336040;
struct Object_140336510;
struct Object_140336510
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000140335AD0(Object_140335AD0*, unsigned long long);   // 0x0000000140335AD0
// iblis: differs the result is used here
void sub_0000000140335FB0(void*, void*);   // 0x0000000140335FB0
void sub_0000000140336040(Object_140336040*, void*);   // 0x0000000140336040
void* sub_0000000140336360(void*);   // 0x0000000140336360

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x0000000140336510
void sub_0000000140336510(Object_140336510* pArg1, unsigned long long nArg2)
{
    void* pLocal1;
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_SAY((void*)nArg2 <= sub_0000000140336360(pArg1), (&c0 = *(char*)(&nArg2), &c1 = *(char*)pArg1), "res_arg <= max_size()", "res_arg", void* pLocal1 = sub_0000000140336360((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    if (nArg2 > (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        pLocal1 = sub_0000000140335AD0((Object_140335AD0*)pArg1, nArg2);
        sub_0000000140336040((Object_140336040*)pArg1, pLocal1);
        sub_0000000140335FB0(pArg1, pLocal1);
    }
}
