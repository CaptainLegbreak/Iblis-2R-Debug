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

struct Object_140336000;
struct Object_14033EF40;
struct Object_14033EF40
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000

struct D2AssertSite;
struct Object_14033AF90;
struct Object_14033AF90
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x000000014033EF40
void sub_000000014033EF40(Object_14033EF40* pArg1, void* pArg2)
{
#line 1525 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_SAY(pArg2 <= (void*)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL), (&c0 = *(char*)(&pArg2), &c1 = *(Object_14033AF90*)pArg1), "size <= m_capacity", "size", void* pLocal1 = (void*)((long long)(&c1)->p10 & 0x7FFFFFFFFFFFFFFFLL); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    sub_0000000140336000((Object_140336000*)pArg1, pArg2);
}
