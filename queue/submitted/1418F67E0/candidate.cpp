// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418F67E0;
struct Object_1418F67E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};

extern __m128 g_0000000145FFE3E0;   // 0x0000000145FFE3E0
extern __m128 g_0000000145FFE400;   // 0x0000000145FFE400
float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool sub_00000001418F6C40(void*, void*, int, int);   // 0x00000001418F6C40
bool sub_00000001418F71A0(void*, void*, int, int);   // 0x00000001418F71A0
void sub_00000001418F8AE0(void*, void*);   // 0x00000001418F8AE0
float sub_0000000141900450(float, float, float);   // 0x0000000141900450

// 0x00000001418F67E0
unsigned char sub_00000001418F67E0(void* pArg1, Object_1418F67E0* pArg2)
{
#line 2448 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(pArg2->n08 > 3, "input->count > 3");
    __m128 nLocal1 = g_0000000145FFE400;
    __m128 nLocal2 = g_0000000145FFE400;
    __m128 nLocal3 = sub_00000001418004B0(&nLocal2);
    int nLocal4 = 0;
    for (; nLocal4 < pArg2->n08; ++nLocal4)
    {
        __m128 nLocal5 = ((__m128*)pArg2->p00)[nLocal4];
        __m128 nLocal6 = nLocal1;
        __m128 nLocal7 = sub_0000000141123480(&nLocal6, &nLocal5);
        nLocal1 = nLocal7;
        __m128 nLocal8 = ((__m128*)pArg2->p00)[nLocal4];
        __m128 nLocal9 = nLocal3;
        __m128 nLocal10 = sub_0000000141123440(&nLocal9, &nLocal8);
        nLocal3 = nLocal10;
    }
    __m128 nLocal11 = nLocal1;
    __m128 nLocal12 = nLocal3;
    __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = g_0000000145FFE3E0;
    __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal3;
    __m128 nLocal18 = nLocal1;
    __m128 nLocal19 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal18), (Object_141110BF0_1*)(&nLocal17));
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = g_0000000145FFE3E0;
    __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
    __m128 nLocal23 = nLocal16;
    float fLocal24 = bcGetZ(&nLocal23);
    __m128 nLocal25 = nLocal16;
    float fLocal26 = bcGetY(&nLocal25);
    __m128 nLocal27 = nLocal16;
    float fLocal28 = bcGetX(&nLocal27);
    float fLocal29 = sub_0000000141900450(fLocal28, fLocal26, fLocal24);
    if (0.032808397f > fLocal29)
    {
        return 0;
    }
    void* pLocal30 = sub_00000001417D4D50((int)((long long)pArg2->n08 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp", 0x9A1, (void*)"dmHullBuilder::Build");
    int nLocal31 = 0;
    for (; nLocal31 < pArg2->n08; ++nLocal31)
    {
        __m128 nLocal32 = nLocal22;
        __m128 nLocal33 = ((__m128*)pArg2->p00)[nLocal31];
        __m128 nLocal34 = sub_0000000141110BB0(&nLocal33, &nLocal32);
        ((__m128*)pLocal30)[nLocal31] = nLocal34;
    }
    unsigned char nLocal35;
    if (pArg2->n10)
    {
        nLocal35 = (unsigned char)sub_00000001418F71A0(pArg1, pLocal30, pArg2->n08, pArg2->n0C);
    }
    else
    {
        nLocal35 = (unsigned char)sub_00000001418F6C40(pArg1, pLocal30, pArg2->n08, pArg2->n0C);
    }
    FreeMemory_140727C50(pLocal30);
    pLocal30 = 0;
    if (nLocal35)
    {
        __m128 nLocal36 = nLocal22;
        sub_00000001418F8AE0(pArg1, &nLocal36);
    }
    return (unsigned char)nLocal35;
}
