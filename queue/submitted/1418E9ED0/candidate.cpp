// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418E9ED0;
struct Object_1418E9ED0
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    unsigned char n48;                  // 0x48
};

extern __m128 g_0000000145FFD690;   // 0x0000000145FFD690
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0

// 0x00000001418E9ED0
void sub_00000001418E9ED0(Object_1418E9ED0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->n30 = 3;
    pArg1->p10 = pArg2;
    pArg1->n34 = 2;
    pArg1->p18 = pArg3;
    __m128 nLocal1 = ((__m128*)pArg1->p10)[0];
    __m128 nLocal2 = ((__m128*)pArg1->p10)[1];
    __m128 nLocal3 = sub_0000000141110BB0(&nLocal2, &nLocal1);
    __m128 nLocal4 = ((__m128*)pArg1->p10)[0];
    __m128 nLocal5 = ((__m128*)pArg1->p10)[2];
    __m128 nLocal6 = sub_0000000141110BB0(&nLocal5, &nLocal4);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal3;
    __m128 nLocal9 = bcCross(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal9;
    float fLocal11 = sub_000000014184C6B0(&nLocal10);
    pArg1->f40 = 0.5f * fLocal11;
    pArg1->f3C = 0.0f;
    pArg1->f44 = 0.0f;
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(fLocal11 > 1.1920929e-07f, "length > bcEpsilon");
    __m128 nLocal12 = nLocal9;
    __m128 nLocal13 = bcNormalize3(&nLocal12);
    nLocal9 = nLocal13;
    ((__m128*)pArg1->p18)[0] = nLocal9;
    __m128 nLocal14 = nLocal9;
    __m128 nLocal15 = sub_00000001418004B0(&nLocal14);
    ((__m128*)pArg1->p18)[1] = nLocal15;
    __m128 nLocal16 = ((__m128*)pArg1->p10)[2];
    __m128 nLocal17 = ((__m128*)pArg1->p10)[1];
    __m128 nLocal18 = ((__m128*)pArg1->p10)[0];
    __m128 nLocal19 = sub_0000000141110BF0(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = nLocal16;
    __m128 nLocal22 = nLocal20;
    __m128 nLocal23 = sub_0000000141110BF0(&nLocal22, &nLocal21);
    __m128 nLocal24 = nLocal23;
    __m128 nLocal25 = g_0000000145FFD690;
    __m128 nLocal26 = sub_00000001414DCC20(&nLocal25, &nLocal24);
    pArg1->n00 = nLocal26;
    __m128 nLocal27 = pArg1->n00;
    __m128 nLocal28 = nLocal9;
    __m128 nLocal29 = bcDot3(&nLocal28, &nLocal27);
    __m128 nLocal30 = nLocal29;
    __m128 nLocal31 = ((__m128*)pArg1->p18)[0];
    __m128 nLocal32 = sub_00000001418061D0(&nLocal31, &nLocal30);
    ((__m128*)pArg1->p18)[0] = nLocal32;
    __m128 nLocal33 = nLocal29;
    __m128 nLocal34 = sub_00000001418004B0(&nLocal33);
    __m128 nLocal35 = nLocal34;
    __m128 nLocal36 = ((__m128*)pArg1->p18)[1];
    __m128 nLocal37 = sub_00000001418061D0(&nLocal36, &nLocal35);
    ((__m128*)pArg1->p18)[1] = nLocal37;
    pArg1->n38 = 6;
    pArg1->p28 = pArg4;
    pArg1->p20 = pArg5;
    pArg1->n48 = 1;
}
