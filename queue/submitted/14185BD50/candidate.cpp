// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_14185BD50;
struct Object_14185BD50_1;
struct Object_14185BD50_2;
struct Object_14185BD50
{
    __m128 n00;                         // 0x00
};
struct Object_14185BD50_1
{
    __m128 n00;                         // 0x00
};
struct Object_14185BD50_2
{
    float f00;                          // 0x00
};

extern __m128 g_0000000145FF30A0;   // 0x0000000145FF30A0
extern __m128 g_0000000145FF3920;   // 0x0000000145FF3920
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_0000000141803920(void*, void*);   // 0x0000000141803920
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0
bool sub_000000014185B590(void*, void*, int, int, unsigned char);   // 0x000000014185B590
extern "C" float sinf(float);
extern "C" float cosf(float);

// 0x000000014185BD50
void sub_000000014185BD50(void* pArg1, Object_14185BD50* pArg2, Object_14185BD50_1* pArg3, float fArg4)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal4), (Object_141110BB0_1*)(&nLocal3));
    __m128 nLocal6 = nLocal5;
    float fLocal7 = sub_000000014184C6B0(&nLocal6);
    float fLocal8 = 0.0656167939f;
    fArg4 = ((Object_14185BD50_2*)sub_0000000140547790(&fArg4, &fLocal8))->f00;
    float fLocal9 = 0.0656167939f;
    fLocal7 = ((Object_14185BD50_2*)sub_0000000140547790(&fLocal7, &fLocal9))->f00;
    int nLocal10 = 16;
    float fLocal11 = 0.0f;
    float fLocal12 = 0.392699093f;
    int nLocal13 = 0;
    __m128 aLocal17[32];
    for (; nLocal13 < 16; ++nLocal13)
    {
        float fLocal14 = sinf(fLocal11);
        float fLocal15 = cosf(fLocal11);
        __m128 nLocal16 = bcVecSet(fArg4 * fLocal14, -0.5f * fLocal7, fArg4 * fLocal15, 0.0f);
        aLocal17[nLocal13 * 2] = nLocal16;
        __m128 nLocal18 = bcVecSet(fArg4 * fLocal14, 0.5f * fLocal7, fArg4 * fLocal15, 0.0f);
        aLocal17[nLocal13 * 2 + 1] = nLocal18;
        fLocal11 += fLocal12;
    }
    __m128 nLocal19 = nLocal5;
    __m128 nLocal20 = bcNormalize3(&nLocal19);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = g_0000000145FF30A0;
    __m128 nLocal23 = sub_0000000141803920(&nLocal22, &nLocal21);
    __m128 nLocal24 = nLocal2;
    __m128 nLocal25 = nLocal1;
    __m128 nLocal26 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal25), (Object_141110BF0_1*)(&nLocal24));
    __m128 nLocal27 = nLocal26;
    __m128 nLocal28 = g_0000000145FF3920;
    __m128 nLocal29 = sub_00000001414DCC20(&nLocal28, &nLocal27);
    int nLocal30 = 0;
    for (; nLocal30 < 32; ++nLocal30)
    {
        __m128 nLocal31 = aLocal17[nLocal30];
        __m128 nLocal32 = nLocal23;
        __m128 nLocal33 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal32), (Object_1414DD6D0_1*)(&nLocal31));
        __m128 nLocal34 = nLocal29;
        __m128 nLocal35 = nLocal33;
        __m128 nLocal36 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal35), (Object_141110BF0_1*)(&nLocal34));
        aLocal17[nLocal30] = nLocal36;
    }
    int nLocal37 = 32;
    unsigned char success = (unsigned char)sub_000000014185B590(pArg1, aLocal17, 32, 32, 0);
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(success, "success");
}
