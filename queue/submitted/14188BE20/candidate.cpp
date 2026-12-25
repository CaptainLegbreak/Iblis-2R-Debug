// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14188BE20;
struct Object_14188BE20_1;
struct Object_14188BE20_2;
struct Object_14188BE20_3;
struct Object_14188BE20
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14188BE20_1
{
    __m128 n00;                         // 0x00
};
struct Object_14188BE20_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14188BE20_3
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x000000014188BE20
void* sub_000000014188BE20(void* pArg1, Object_14188BE20* pArg2, Object_14188BE20_1* pArg3, float fArg4)
{
    __m128 nLocal1 = pArg2->n00;
    float fLocal2 = bcGetX(&nLocal1);
    __m128 nLocal3 = pArg2->n10;
    float fLocal4 = bcGetY(&nLocal3);
    __m128 nLocal5 = pArg2->n20;
    float fLocal6 = bcGetZ(&nLocal5);
    __m128 nLocal7 = pArg2->n00;
    float fLocal8 = bcGetY(&nLocal7);
    __m128 nLocal9 = pArg2->n00;
    float fLocal10 = bcGetZ(&nLocal9);
    __m128 nLocal11 = pArg2->n10;
    float fLocal12 = bcGetZ(&nLocal11);
    __m128 nLocal13 = pArg3->n00;
    float fLocal14 = bcGetX(&nLocal13);
    __m128 nLocal15 = pArg3->n00;
    float fLocal16 = bcGetY(&nLocal15);
    __m128 nLocal17 = pArg3->n00;
    float fLocal18 = bcGetZ(&nLocal17);
    fLocal2 += fArg4 * (fLocal16 * fLocal16 + fLocal18 * fLocal18);
    fLocal4 += fArg4 * (fLocal18 * fLocal18 + fLocal14 * fLocal14);
    fLocal6 += fArg4 * (fLocal14 * fLocal14 + fLocal16 * fLocal16);
#line 1267 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\math.inl"
    D2_ASSERT_TEXT(fLocal2 >= 0.0f && fLocal4 >= 0.0f && fLocal6 >= 0.0f, "Ixx >= 0.0f && Iyy >= 0.0f && Izz >= 0.0f");
    fLocal8 -= fArg4 * fLocal14 * fLocal16;
    fLocal10 -= fArg4 * fLocal14 * fLocal18;
    fLocal12 -= fArg4 * fLocal16 * fLocal18;
    Object_14188BE20_2 tLocal19;
    tLocal19.n00 = bcVecSet(fLocal2, fLocal8, fLocal10, 0.0f);
    tLocal19.n10 = bcVecSet(fLocal8, fLocal4, fLocal12, 0.0f);
    tLocal19.n20 = bcVecSet(fLocal10, fLocal12, fLocal6, 0.0f);
    tLocal19.n30 = g_0000000145FF5B20;
    *(Object_14188BE20_3*)pArg1 = *(Object_14188BE20_3*)(&tLocal19);
    return pArg1;
}
