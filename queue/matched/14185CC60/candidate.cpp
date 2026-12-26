// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141801700;
struct Object_14185E050;
struct Object_14185CC60;
struct Object_14185CC60_1;
struct Object_14185CC60_2;
struct Object_14185CC60_3;
struct Object_14185CC60_4;
struct Object_14185CC60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0xC];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_14185CC60_1
{
    int _unk0x00[3];
};
struct Object_14185CC60_2
{
    int _unk0x00[3];
};
struct Object_14185CC60_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_14185CC60_4
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};

extern __m128 g_0000000145FF3070;   // 0x0000000145FF3070
float bcAbs(float);   // 0x000000014041B140
Object_14185CC60_1 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value
void sub_000000014185E050(Object_14185E050*);   // 0x000000014185E050
void sub_000000014185FED0(void*);   // 0x000000014185FED0

// 0x000000014185CC60
void sub_000000014185CC60(Object_14185CC60* pArg1, void* pArg2, int nArg3)
{
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nArg3 >= 3, "count >= 3");
    pArg1->p08 = sub_00000001417D4D50(32, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 713, (void*)"dmCreatePolytopeAsPolygon");
    pArg1->p00 = sub_00000001417D4D50((int)((long long)nArg3 * 12), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 714, (void*)"dmCreatePolytopeAsPolygon");
    pArg1->p10 = sub_00000001417D4D50((int)((long long)(nArg3 * 2) << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 715, (void*)"dmCreatePolytopeAsPolygon");
    pArg1->p18 = sub_00000001417D4D50(2, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 716, (void*)"dmCreatePolytopeAsPolygon");
    pArg1->n30 = 2;
    pArg1->n2C = nArg3;
    pArg1->n34 = nArg3 * 2;
    int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        __m128 nLocal2 = ((__m128*)pArg2)[nLocal1];
        *(Object_14185CC60_1*)((Object_14185CC60_2*)pArg1->p00 + nLocal1) = sub_000000014046D230(&nLocal2);
        int nLocal3 = nLocal1 << 1;
        ((Object_14185CC60_3*)pArg1->p10)[nLocal3 + 0].n00 = 1;
        ((Object_14185CC60_3*)pArg1->p10)[nLocal3 + 1].n00 = 255;
        ((Object_14185CC60_3*)pArg1->p10)[nLocal3 + 0].n01 = *(unsigned char*)((char*)&nLocal1 + 0);
        ((Object_14185CC60_3*)pArg1->p10)[nLocal3 + 1].n01 = (unsigned char)(nLocal1 < nArg3 - 1 ? (unsigned char)(nLocal1 + 1) : 0);
        ((Object_14185CC60_3*)pArg1->p10)[nLocal3 + 0].n02 = 0;
        ((Object_14185CC60_3*)pArg1->p10)[nLocal3 + 1].n02 = 1;
        ((Object_14185CC60_3*)pArg1->p10)[nLocal3 + 0].n03 = (unsigned char)(nLocal1 < nArg3 - 1 ? (unsigned char)(nLocal3 + 2) : 0);
        ((Object_14185CC60_3*)pArg1->p10)[nLocal3 + 1].n03 = nLocal1 > 0 ? (unsigned char)(nLocal3 - 1) : (unsigned char)(nArg3 * 2 - 1);
    }
    ((unsigned char*)pArg1->p18)[0] = 0;
    ((unsigned char*)pArg1->p18)[1] = 1;
    __m128 nLocal4 = ((__m128*)pArg2)[0];
    __m128 nLocal5 = g_0000000145FF3070;
    __m128 nLocal6 = g_0000000145FF3070;
    __m128 nLocal7 = g_0000000145FF3070;
    int nLocal8 = 1;
    for (; nLocal8 < nArg3; ++nLocal8)
    {
        __m128 nLocal9 = sub_0000000141110BB0(((__m128*)pArg2)[nLocal8], nLocal4);
        __m128 nLocal10 = bcCross(nLocal5, nLocal9);
        sub_0000000141801700((Object_141801700*)(&nLocal6), nLocal10);
        sub_0000000141801700((Object_141801700*)(&nLocal7), nLocal9);
        nLocal5 = nLocal9;
    }
    if (!bcIsZeroSafe3(nLocal6) || !nArg3)
    {
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    __m128 nLocal11 = bcNormalize3(nLocal6);
    nLocal6 = nLocal11;
    __m128 nLocal12 = nLocal7;
    __m128 nLocal13 = sub_0000000141123A60(1.0f / (float)nArg3);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = sub_00000001414DCC20(nLocal14, nLocal12);
    __m128 nLocal16 = sub_0000000141110BF0(nLocal15, nLocal4);
    nLocal7 = nLocal16;
    __m128 nLocal17 = nLocal6;
    *(Object_14185CC60_1*)(&((Object_14185CC60_4*)pArg1->p08)[0]) = sub_000000014046D230(&nLocal17);
    float fLocal18 = sub_00000001418372F0(nLocal6, nLocal7);
    ((Object_14185CC60_4*)pArg1->p08)[0].f0C = fLocal18;
    __m128 nLocal19 = sub_00000001418004B0(nLocal6);
    __m128 nLocal20 = nLocal19;
    *(Object_14185CC60_1*)(&((Object_14185CC60_4*)pArg1->p08)[1]) = sub_000000014046D230(&nLocal20);
    __m128 nLocal21 = nLocal7;
    __m128 nLocal22 = sub_00000001418004B0(nLocal6);
    __m128 nLocal23 = nLocal22;
    float fLocal24 = sub_00000001418372F0(nLocal23, nLocal21);
    ((Object_14185CC60_4*)pArg1->p08)[1].f0C = fLocal24;
    int nLocal25 = 0;
    for (; nLocal25 < nArg3; ++nLocal25)
    {
        __m128 nLocal26 = sub_0000000141110BB0(((__m128*)pArg2)[nLocal25], nLocal7);
        float fLocal27 = sub_00000001418372F0(nLocal6, nLocal26);
        if (false)
        {
            sub_000000014185FED0(&fLocal27);
        }
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
        D2_ASSERT_TEXT(0.0164041985f > bcAbs(fLocal27), "bcAbs(offset) < (0.005f * 3.28084f)");
    }
    sub_000000014185E050((Object_14185E050*)pArg1);
}
