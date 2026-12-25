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

struct Object_1403E4770;
struct Object_1403E5490;
struct Object_1403E5490
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001403480F0(void*);   // 0x00000001403480F0
void sub_00000001403481C0(void*, void*);   // 0x00000001403481C0
void* sub_00000001403D1400(void*, void*);   // 0x00000001403D1400
void* sub_00000001403E4770(Object_1403E4770*, void*, void*);   // 0x00000001403E4770

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x00000001403E5490
void sub_00000001403E5490(Object_1403E5490* pArg1, void* pArg2)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    BC_ASSERT_SAY(pArg2 <= sub_00000001403480F0(pArg1), (&c0 = *(char*)(&pArg2), &c1 = *(char*)pArg1), "sz <= max_size()", "sz", void* pLocal1 = sub_00000001403480F0((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    if (pArg2 < pArg1->p08)
    {
        sub_00000001403E4770((Object_1403E4770*)pArg1, (void*)((long long)pArg1->p00 + (long long)pArg2), (void*)((long long)pArg1->p00 + (long long)pArg1->p08));
        return;
    }
    if (pArg1->p08 < pArg2)
    {
        sub_00000001403481C0(pArg1, pArg2);
        sub_00000001403D1400((void*)((long long)pArg1->p00 + (long long)pArg1->p08), (void*)((long long)pArg1->p00 + (long long)pArg2));
        pArg1->p08 = pArg2;
    }
}
