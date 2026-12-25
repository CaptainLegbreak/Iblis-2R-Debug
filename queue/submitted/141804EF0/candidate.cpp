// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141123870;
struct Object_141123870_1;
struct Object_141805F90;
struct Object_141805F90_1;
struct Object_141805F90_2;
struct Object_141804EF0;
struct Object_141804EF0_1;
struct Object_141804EF0_2;
struct Object_141804EF0_3;
struct Object_141804EF0_4;
struct Object_141804EF0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141804EF0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141804EF0_2
{
    __m128 n00;                         // 0x00
};
struct Object_141804EF0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141804EF0_4
{
    long long _unk0x00[6];
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
unsigned char dmIsUniform(__m128);   // 0x0000000141804BE0
// iblis: differs a struct is passed by value
__m128 sub_0000000141805F90(Object_141805F90_1*, Object_141805F90*, Object_141805F90_2*);   // 0x0000000141805F90

// 0x0000000141804EF0
void* sub_0000000141804EF0(void* pArg1, Object_141804EF0* pArg2, Object_141804EF0_1* pArg3, Object_141804EF0_2* pArg4)
{
#line 589 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\math.inl"
    D2_ASSERT_TEXT(dmIsUniform(pArg2->n20) && dmIsUniform(pArg3->n20), "dmIsUniform(a.s) && dmIsUniform(b.s)");
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = pArg4->n00;
    __m128 nLocal6 = sub_0000000141123870((Object_141123870*)(&nLocal5), (Object_141123870_1*)(&nLocal4));
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal9 = sub_000000014046D1B0(&nLocal8, &nLocal7);
    Object_141804EF0_3 tLocal10;
    tLocal10.n00 = nLocal9;
    __m128 nLocal11 = pArg4->n00;
    __m128 nLocal12 = pArg3->n10;
    __m128 nLocal13 = pArg2->n10;
    __m128 nLocal14 = sub_0000000141805F90((Object_141805F90_1*)(&nLocal13), (Object_141805F90*)(&nLocal12), (Object_141805F90_2*)(&nLocal11));
    tLocal10.n10 = nLocal14;
    __m128 nLocal15 = pArg2->n20;
    __m128 nLocal16 = pArg3->n20;
    __m128 nLocal17 = sub_00000001406EA9F0(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = pArg4->n00;
    __m128 nLocal20 = sub_0000000141123870((Object_141123870*)(&nLocal19), (Object_141123870_1*)(&nLocal18));
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = pArg2->n20;
    __m128 nLocal23 = sub_000000014046D1B0(&nLocal22, &nLocal21);
    tLocal10.n20 = nLocal23;
    *(Object_141804EF0_4*)pArg1 = *(Object_141804EF0_4*)(&tLocal10);
    return pArg1;
}
