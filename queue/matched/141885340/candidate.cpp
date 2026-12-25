// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141885340;
struct Object_141885340_1;
struct Object_141885340_2;
struct Object_141885340_3;
struct Object_141885340_4;
struct Object_141885340_3;
struct Object_141885340_6;
struct Object_141885340_3;
struct Object_141885340_8;
struct Object_141885340_9;
struct Object_141885340_3;
struct Object_141885340
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141885340_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
};
struct Object_141885340_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_141885340_3
{
    long long _unk0x00[8];
};
struct Object_141885340_4
{
    void* _unk0x00[8];
};
struct Object_141885340_6
{
    void* _unk0x00[8];
};
struct Object_141885340_8
{
    __m128 n00;                         // 0x00
};
struct Object_141885340_9
{
    void* _unk0x00[8];
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_0000000141803920(void*, void*);   // 0x0000000141803920
void* sub_0000000141805A50(void*, void*);   // 0x0000000141805A50
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014185A1A0(void*, void*, void*);   // 0x000000014185A1A0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014188BE20(void*, void*, void*, float);   // 0x000000014188BE20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141885340
void sub_0000000141885340(Object_141885340* pArg1, Object_141885340_1* pArg2, float fArg3, Object_141885340_8* pArg4)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = sub_0000000141110BB0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_00000001413D5490(&nLocal4);
    __m128 nLocal6 = nLocal5;
    float fLocal7 = bcGetX(&nLocal6);
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\shapes.cpp"
    D2_ASSERT_TEXT(fLocal7 > 1.1920929e-07f, "length > bcEpsilon");
    float fLocal8 = pArg1->f20 * pArg1->f20;
    float fLocal9 = pArg1->f20 * fLocal8;
    float fLocal10 = fLocal7 * fLocal7;
    float fLocal11 = 3.14159274f * fLocal8 * fLocal7;
    float fLocal12 = 2.09439516f * fLocal9;
    float fLocal13 = fArg3 * fLocal11;
    float fLocal14 = fArg3 * fLocal12;
    pArg2->f50 = fLocal13 + 2.0f * fLocal14;
    float fLocal15 = 0.259375006f * fLocal14 * fLocal8;
    float fLocal16 = 0.400000006f * fLocal14 * fLocal8;
    float fLocal17 = 0.5f * fLocal7 + 0.375f * pArg1->f20;
    float fLocal18 = fLocal13 * (0.25f * fLocal8 + 0.0833333358f * fLocal10);
    float fLocal19 = 0.5f * fLocal13 * fLocal8;
    __m128 nLocal20 = pArg1->n10;
    __m128 nLocal21 = pArg1->n00;
    __m128 nLocal22 = sub_0000000141110BF0(&nLocal21, &nLocal20);
    __m128 nLocal23 = sub_0000000141123A60(0.5f);
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = nLocal23;
    __m128 nLocal26 = sub_00000001414DCC20(&nLocal25, &nLocal24);
    pArg2->n40 = nLocal26;
    float fLocal27 = 2.0f * (fLocal15 + fLocal14 * fLocal17 * fLocal17) + fLocal18;
    float fLocal28 = 2.0f * fLocal16 + fLocal19;
    __m128 nLocal29 = bcVecSet(fLocal27, 0.0f, 0.0f, 0.0f);
    Object_141885340_2 tLocal30;
    tLocal30.n00 = nLocal29;
    __m128 nLocal31 = bcVecSet(0.0f, fLocal28, 0.0f, 0.0f);
    tLocal30.n10 = nLocal31;
    __m128 nLocal32 = bcVecSet(0.0f, 0.0f, fLocal27, 0.0f);
    tLocal30.n20 = nLocal32;
    __m128 nLocal33 = nLocal3;
    __m128 nLocal34 = bcNormalize3(&nLocal33);
    nLocal3 = nLocal34;
    __m128 nLocal35 = bcVecSet(0.0f, 1.0f, 0.0f, 0.0f);
    __m128 nLocal36 = nLocal3;
    __m128 nLocal37 = nLocal35;
    __m128 nLocal38 = sub_0000000141803920(&nLocal37, &nLocal36);
    __m128 nLocal39 = nLocal38;
    Object_141885340_4 tLocal40;
    Object_141885340_3 tLocal41;
    tLocal41 = *(Object_141885340_3*)sub_0000000141805A50(&tLocal40, &nLocal39);
    Object_141885340_3 tLocal43;
    Object_141885340_6 tLocal42;
    tLocal43 = *(Object_141885340_3*)sub_000000014185A1A0(&tLocal42, &tLocal41, &tLocal30);
    *(Object_141885340_3*)pArg2 = tLocal43;
    float fLocal44 = pArg2->f50;
    __m128 nLocal45 = pArg4->n00;
    __m128 nLocal46 = pArg2->n40;
    __m128 nLocal47 = sub_0000000141110BB0(&nLocal46, &nLocal45);
    __m128 nLocal48 = nLocal47;
    __m128 nLocal49 = nLocal48;
    Object_141885340_9 tLocal50;
    Object_141885340_3 tLocal51;
    tLocal51 = *(Object_141885340_3*)sub_000000014188BE20(&tLocal50, &pArg2->n00, &nLocal49, fLocal44);
    *(Object_141885340_3*)pArg2 = tLocal51;
}
