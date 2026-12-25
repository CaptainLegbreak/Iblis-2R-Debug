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

struct Object_14093D960;
struct Object_140958CB0;
struct Object_14095B9F0;
struct Object_14095B9F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void* sub_000000014093D960(Object_14093D960*, Object_14093D960*);   // 0x000000014093D960
void* sub_0000000140958CB0(Object_140958CB0*, void*, void*);   // 0x0000000140958CB0
void* sub_0000000140959D50(void*);   // 0x0000000140959D50
void sub_000000014095B030(void*, void*);   // 0x000000014095B030

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x000000014095B9F0
void sub_000000014095B9F0(Object_14095B9F0* pArg1, unsigned long long nArg2)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    BC_ASSERT_SAY((void*)nArg2 <= sub_0000000140959D50(pArg1), (&c0 = *(char*)(&nArg2), &c1 = *(char*)pArg1), "sz <= max_size()", "sz", void* pLocal1 = sub_0000000140959D50((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    if (nArg2 < pArg1->n08)
    {
        sub_0000000140958CB0((Object_140958CB0*)pArg1, (short*)pArg1->p00 + (nArg2), (short*)pArg1->p00 + (pArg1->n08));
        return;
    }
    if (pArg1->n08 < nArg2)
    {
        sub_000000014095B030(pArg1, (void*)nArg2);
        sub_000000014093D960((Object_14093D960*)((short*)pArg1->p00 + (pArg1->n08)), (Object_14093D960*)((short*)pArg1->p00 + (nArg2)));
        pArg1->n08 = nArg2;
    }
}
