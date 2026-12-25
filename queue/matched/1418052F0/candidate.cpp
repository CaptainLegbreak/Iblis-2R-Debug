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
struct Object_141804BE0;
struct Object_1418052F0;
struct Object_1418052F0_1;
struct Object_1418052F0_2;
struct Object_1418052F0_1;
struct Object_1418052F0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1418052F0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_1418052F0_2
{
    void* _unk0x00[8];
};

__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
unsigned char dmIsUniform(Object_141804BE0*);   // 0x0000000141804BE0
void* sub_0000000141805550(void*, void*, void*);   // 0x0000000141805550

// 0x00000001418052F0
void* sub_00000001418052F0(void* pArg1, Object_1418052F0* pArg2)
{
    __m128 nLocal1 = pArg2->n20;
#line 816 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\math.inl"
    D2_ASSERT_TEXT(dmIsUniform((Object_141804BE0*)(&nLocal1)), "dmIsUniform(xf.s)");
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = pArg2->n10;
    Object_1418052F0_1 tLocal5;
    Object_1418052F0_2 tLocal4;
    tLocal5 = *(Object_1418052F0_1*)sub_0000000141805550(&tLocal4, &nLocal3, &nLocal2);
    __m128 nLocal6 = tLocal5.n00;
    __m128 nLocal7 = pArg2->n20;
    __m128 nLocal8 = sub_0000000141123870((Object_141123870*)(&nLocal7), (Object_141123870_1*)(&nLocal6));
    tLocal5.n00 = nLocal8;
    __m128 nLocal9 = tLocal5.n10;
    __m128 nLocal10 = pArg2->n20;
    __m128 nLocal11 = sub_0000000141123870((Object_141123870*)(&nLocal10), (Object_141123870_1*)(&nLocal9));
    tLocal5.n10 = nLocal11;
    __m128 nLocal12 = tLocal5.n20;
    __m128 nLocal13 = pArg2->n20;
    __m128 nLocal14 = sub_0000000141123870((Object_141123870*)(&nLocal13), (Object_141123870_1*)(&nLocal12));
    tLocal5.n20 = nLocal14;
    *(Object_1418052F0_1*)pArg1 = tLocal5;
    return pArg1;
}
