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
struct Object_1414E7260;
struct Object_141801700;
struct Object_141801700_1;
struct Object_14185ACF0;
struct Object_14185ACF0_1;
struct Object_14185ACF0_2;
struct Object_14185ACF0_3;
struct Object_14185ACF0_4;
struct Object_14185ACF0_5;
struct Object_14185ACF0_6;
struct Object_14185ACF0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14185ACF0_1
{
    __m128 n00;                         // 0x00
};
struct Object_14185ACF0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0xC];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_14185ACF0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14185ACF0_4
{
    int _unk0x00[3];
};
struct Object_14185ACF0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
};
struct Object_14185ACF0_6
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};

extern __m128 g_0000000145FF3070;   // 0x0000000145FF3070
Object_14185ACF0_4 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
bool sub_00000001414E71D0(__m128);   // 0x00000001414E71D0
// iblis: differs a struct is passed by value
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
bool bcIsFinite4(void*);   // 0x00000001418031A0
bool bcIsZeroSafe4(__m128);   // 0x0000000141837140
// iblis: differs a struct is passed by value
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
void sub_000000014185E050(void*);   // 0x000000014185E050
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141861800(__m128, __m128);   // 0x0000000141861800
// iblis: differs a struct is passed by value

// 0x000000014185ACF0
void sub_000000014185ACF0(Object_14185ACF0_2* pArg1, Object_14185ACF0* pArg2, Object_14185ACF0_1* pArg3)
{
    __m128 nLocal1 = pArg2->n10;
    if (!bcIsFinite4(&nLocal1) || !bcIsZeroSafe4(pArg2->n10))
    {
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    __m128 nLocal2 = pArg2->n00;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal2)))
    {
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    __m128 nLocal3 = pArg3->n00;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal3)) || !bcIsZeroSafe3(pArg3->n00) || sub_00000001414E71D0(sub_0000000141861800(pArg3->n00, sub_0000000141123A60(0.00999999978f))))
    {
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(pArg1->n2C <= 255, "m_vertexCount <= e_maxVertices");
    int nLocal4 = 0;
    __m128 aLocal18[255];
    for (; nLocal4 < pArg1->n2C; ++nLocal4)
    {
        __m128 nLocal5 = bcVecSet(((Object_14185ACF0_3*)pArg1->p00)[nLocal4].f00, ((Object_14185ACF0_3*)pArg1->p00)[nLocal4].f04, ((Object_14185ACF0_3*)pArg1->p00)[nLocal4].f08, 0.0f);
        __m128 nLocal6 = pArg2->n00;
        __m128 nLocal7 = nLocal5;
        __m128 nLocal8 = pArg3->n00;
        __m128 nLocal9 = sub_00000001414DCC20(&nLocal8, &nLocal7);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = pArg2->n10;
        __m128 nLocal12 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal11), (Object_1414DD6D0_1*)(&nLocal10));
        __m128 nLocal13 = nLocal12;
        __m128 nLocal14 = nLocal6;
        __m128 nLocal15 = nLocal13;
        __m128 nLocal16 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal15), (Object_141110BF0_1*)(&nLocal14));
        nLocal5 = nLocal16;
        __m128 nLocal17 = nLocal5;
        *(Object_14185ACF0_4*)((Object_14185ACF0_3*)pArg1->p00 + nLocal4) = sub_000000014046D230(&nLocal17);
        aLocal18[nLocal4] = nLocal5;
    }
    __m128 nLocal19 = aLocal18[0];
    int nLocal20 = 0;
    for (; nLocal20 < pArg1->n30; ++nLocal20)
    {
        __m128 nLocal21 = g_0000000145FF3070;
        __m128 nLocal22 = g_0000000145FF3070;
        int nLocal23 = ((unsigned char*)pArg1->p18)[nLocal20];
        int nLocal24 = nLocal23;
        int nLocal25 = 0;
        do
        {
            int nLocal26 = ((Object_14185ACF0_5*)pArg1->p10)[nLocal24].n03;
            int nLocal27 = ((Object_14185ACF0_5*)pArg1->p10)[nLocal24].n01;
            int nLocal28 = ((Object_14185ACF0_5*)pArg1->p10)[nLocal26].n01;
            __m128 nLocal29 = nLocal19;
            __m128 nLocal30 = aLocal18[nLocal27];
            __m128 nLocal31 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal30), (Object_141110BB0_1*)(&nLocal29));
            __m128 nLocal32 = nLocal19;
            __m128 nLocal33 = aLocal18[nLocal28];
            __m128 nLocal34 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal33), (Object_141110BB0_1*)(&nLocal32));
            __m128 nLocal35 = bcCross(nLocal31, nLocal34);
            __m128 nLocal36 = nLocal35;
            sub_0000000141801700((Object_141801700*)(&nLocal21), (Object_141801700_1*)(&nLocal36));
            __m128 nLocal37 = nLocal31;
            sub_0000000141801700((Object_141801700*)(&nLocal22), (Object_141801700_1*)(&nLocal37));
            ++nLocal25;
            nLocal24 = nLocal26;
        } while (nLocal24 != nLocal23);
        if (!bcIsZeroSafe3(nLocal21) || !nLocal25)
        {
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
            D2_ASSERT_TEXT(false, "false");
            continue;
        }
        __m128 nLocal38 = nLocal21;
        __m128 nLocal39 = bcNormalize3(&nLocal38);
        nLocal21 = nLocal39;
        __m128 nLocal40 = nLocal22;
        __m128 nLocal41 = sub_0000000141123A60(1.0f / (float)nLocal25);
        __m128 nLocal42 = nLocal41;
        __m128 nLocal43 = nLocal40;
        __m128 nLocal44 = nLocal42;
        __m128 nLocal45 = sub_00000001414DCC20(&nLocal44, &nLocal43);
        __m128 nLocal46 = nLocal19;
        __m128 nLocal47 = nLocal45;
        __m128 nLocal48 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal47), (Object_141110BF0_1*)(&nLocal46));
        nLocal22 = nLocal48;
        __m128 nLocal49 = nLocal21;
        *(Object_14185ACF0_4*)((Object_14185ACF0_6*)pArg1->p08 + nLocal20) = sub_000000014046D230(&nLocal49);
        __m128 nLocal50 = nLocal22;
        __m128 nLocal51 = nLocal21;
        float fLocal52 = sub_00000001418372F0(&nLocal51, &nLocal50);
        ((Object_14185ACF0_6*)pArg1->p08)[nLocal20].f0C = fLocal52;
    }
    sub_000000014185E050(pArg1);
}
