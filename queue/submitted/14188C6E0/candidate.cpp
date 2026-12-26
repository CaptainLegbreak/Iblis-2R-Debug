// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418032E0;
struct Object_1418041F0;
struct Object_141805A50;
struct Object_14188C6E0;
struct Object_14188C6E0;
struct Object_14188C6E0;
struct Object_14188C6E0;
struct Object_14188C6E0;
struct Object_14188C6E0_5;
struct Object_14188C6E0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_14188C6E0_5
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF5FA0;   // 0x0000000145FF5FA0
extern __m128 g_0000000145FF6000;   // 0x0000000145FF6000
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
float sub_00000001413D5470(__m128, int);   // 0x00000001413D5470
// iblis: differs a struct is passed by value
__m128 bcSetW(__m128, float);   // 0x0000000141492D90
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
__m128 __vectorcall sub_00000001414E76C0(__m128, __m128, __m128);   // 0x00000001414E76C0
Object_14188C6E0 sub_00000001418032E0(void*, Object_1418032E0*);   // 0x00000001418032E0
// iblis: differs it hands back a struct
__m128 sub_00000001418037B0(__m128);   // 0x00000001418037B0
// iblis: differs a struct is passed by value
Object_14188C6E0 sub_00000001418041F0(Object_1418041F0*);   // 0x00000001418041F0
// iblis: differs it hands back a struct
Object_14188C6E0 sub_0000000141805A50(Object_141805A50*);   // 0x0000000141805A50
// iblis: differs it hands back a struct
__m128 sub_000000014188D260(__m128, unsigned int, float);   // 0x000000014188D260
// iblis: differs a struct is passed by value
extern "C" float sqrtf(float);

// 0x000000014188C6E0
void sub_000000014188C6E0(Object_14188C6E0_5* pArg1, void* pArg2, void* pArg3)
{
    Object_14188C6E0 tLocal1;
    tLocal1 = *(Object_14188C6E0*)pArg3;
    float fLocal2 = bcGetX(tLocal1.n00) + bcGetY(tLocal1.n10) + bcGetZ(tLocal1.n20);
    int nLocal3 = 24;
    __m128 nLocal4 = g_0000000145FF6000;
    int nLocal5 = 0;
    Object_14188C6E0 tLocal7;
    Object_14188C6E0 tLocal9;
    for (; nLocal5 < 24; ++nLocal5)
    {
        __m128 nLocal6 = nLocal4;
        tLocal7 = sub_0000000141805A50((Object_141805A50*)(&nLocal6));
        Object_14188C6E0 tLocal8 = sub_00000001418041F0((Object_1418041F0*)(&tLocal7));
        tLocal9 = sub_00000001418032E0(&tLocal8, (Object_1418032E0*)&(const Object_14188C6E0&)sub_00000001418032E0(&tLocal1, (Object_1418032E0*)(&tLocal7)));
        __m128 nLocal10 = sub_00000001414E7590(tLocal9.n00);
        __m128 nLocal11 = sub_00000001414E75C0(tLocal9.n00);
        __m128 nLocal12 = sub_00000001414E75C0(tLocal9.n10);
        __m128 nLocal13 = sub_00000001414E76C0(nLocal12, nLocal11, nLocal10);
        __m128 nLocal14 = sub_00000001414E70E0(nLocal13);
        float fLocal15 = bcGetX(nLocal14);
        float fLocal16 = bcGetY(nLocal14);
        float fLocal17 = bcGetZ(nLocal14);
        int nLocal18 = fLocal15 > fLocal16 && fLocal15 > fLocal17 ? 0 : (fLocal16 > fLocal17 ? 1 : 2);
        if (sub_00000001413D5470(nLocal14, nLocal18) < 1.1920929e-07f * fLocal2)
        {
            break;
        }
        float fLocal19;
        float fLocal20;
        switch (nLocal18)
        {
        case 0:
        default:
        {
            fLocal19 = bcGetY(tLocal9.n10);
            fLocal20 = bcGetZ(tLocal9.n20);
            break;
        }
        case 1:
        {
            fLocal19 = bcGetZ(tLocal9.n20);
            fLocal20 = bcGetX(tLocal9.n00);
            break;
        }
        case 2:
        {
            fLocal19 = bcGetX(tLocal9.n00);
            fLocal20 = bcGetY(tLocal9.n10);
        }
        }
        float fLocal21 = (fLocal20 - fLocal19) / (2.0f * sub_00000001413D5470(nLocal13, nLocal18));
        float fLocal22 = fLocal21 > 0.0f ? 1.0f : -1.0f;
        float fLocal23 = fLocal22 * fLocal21;
        float fLocal24 = fLocal23 > 1000000.0f ? fLocal23 : sqrtf(fLocal21 * fLocal21 + 1.0f);
        float fLocal25 = fLocal22 / (fLocal23 + fLocal24);
        float fLocal26 = 1.0f / sqrtf(fLocal25 * fLocal25 + 1.0f);
        if (fLocal26 > 0.999999881f)
        {
            break;
        }
        __m128 nLocal27 = g_0000000145FF5FA0;
        float fLocal28 = -fLocal22 * sqrtf((1.0f - fLocal26) / 2.0f);
        __m128 nLocal29 = sub_000000014188D260(nLocal27, nLocal18, fLocal28);
        nLocal27 = nLocal29;
        float fLocal30 = sqrtf(1.0f - fLocal28 * fLocal28);
        if (fLocal30 > 0.999999881f)
        {
            break;
        }
        __m128 nLocal31 = bcSetW(nLocal27, fLocal30);
        nLocal27 = nLocal31;
        __m128 nLocal32 = sub_00000001414DD330(nLocal4, nLocal27);
        __m128 nLocal33 = sub_00000001418037B0(nLocal32);
        nLocal4 = nLocal33;
    }
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\math.cpp"
    D2_ASSERT_TEXT(nLocal5 < 24, "iter < k_maxIterations");
    __m128 nLocal34 = sub_00000001414E75C0(tLocal9.n20);
    __m128 nLocal35 = sub_00000001414E7590(tLocal9.n10);
    __m128 nLocal36 = sub_00000001414E7560(tLocal9.n00);
    __m128 nLocal37 = sub_00000001414E76C0(nLocal36, nLocal35, nLocal34);
    pArg1->n00 = nLocal37;
    *(Object_14188C6E0*)pArg2 = tLocal7;
}
