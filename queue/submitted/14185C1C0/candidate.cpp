// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14185ABE0_3;
struct Object_14185E050;
struct Object_141860080;
struct Object_1419034A0_1;
struct Object_14185C1C0;
struct Object_14185C1C0_1;
struct Object_14185C1C0_2;
struct Object_14185C1C0_3;
struct Object_14185C1C0_4;
struct Object_14185C1C0_5;
struct Object_14185C1C0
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
struct Object_14185C1C0_1
{
    int _unk0x00[3];
};
struct Object_14185C1C0_2
{
    int _unk0x00[3];
};
struct Object_14185C1C0_3
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14185C1C0_4
{
    __m128 a00[16];
    __m128 a100[16];
    int n200;                           // 0x200
    int _unk0x204;
    void* _unk0x208[1];
};
struct Object_14185C1C0_5
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};

extern __m128 g_0000000145FF30B0;   // 0x0000000145FF30B0
Object_14185C1C0_1 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value
void sub_000000014185ABE0(Object_14185ABE0_3*);   // 0x000000014185ABE0
void sub_000000014185E050(Object_14185E050*);   // 0x000000014185E050
void* sub_0000000141860080(Object_141860080*);   // 0x0000000141860080
bool sub_00000001419034A0(Object_1419034A0_1*, void*, int, float);   // 0x00000001419034A0

// 0x000000014185C1C0
bool sub_000000014185C1C0(Object_14185C1C0* pArg1, void* pArg2, int nArg3, float fArg4, float fArg5)
{
    sub_000000014185ABE0((Object_14185ABE0_3*)pArg1);
    if (0.0164041985f > fArg4)
    {
        return false;
    }
    Object_14185C1C0_4 tLocal1;
    sub_0000000141860080((Object_141860080*)(&tLocal1));
    unsigned char nLocal2 = (unsigned char)sub_00000001419034A0((Object_1419034A0_1*)(&tLocal1), pArg2, nArg3, fArg5);
    if (!nLocal2)
    {
        return false;
    }
#line 397 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(tLocal1.n200 <= 16, "polygon.m_count <= 16");
    pArg1->n2C = tLocal1.n200 * 2;
    pArg1->n30 = tLocal1.n200 + 2;
    pArg1->n34 = tLocal1.n200 * 6;
    __m128 nLocal3 = bcVecSet(0.0f, 0.0f, fArg4, 0.0f);
    pArg1->p00 = sub_00000001417D4D50((int)((long long)pArg1->n2C * 12), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 406, (void*)"dmCreatePolytopeAsPrism");
    int nLocal4 = 0;
    for (; nLocal4 < tLocal1.n200; ++nLocal4)
    {
        __m128 nLocal5 = sub_0000000141110BF0(tLocal1.a00[nLocal4], nLocal3);
        __m128 nLocal6 = nLocal5;
        *(Object_14185C1C0_1*)((Object_14185C1C0_2*)pArg1->p00 + nLocal4) = sub_000000014046D230(&nLocal6);
        __m128 nLocal7 = sub_0000000141110BB0(tLocal1.a00[nLocal4], nLocal3);
        __m128 nLocal8 = nLocal7;
        *(Object_14185C1C0_1*)((Object_14185C1C0_2*)pArg1->p00 + (tLocal1.n200 + nLocal4)) = sub_000000014046D230(&nLocal8);
    }
    pArg1->p08 = sub_00000001417D4D50((int)((long long)pArg1->n30 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 414, (void*)"dmCreatePolytopeAsPrism");
    __m128 nLocal9 = g_0000000145FF30B0;
    *(Object_14185C1C0_1*)(&((Object_14185C1C0_3*)pArg1->p08)[0]) = sub_000000014046D230(&nLocal9);
    __m128 nLocal10 = sub_00000001418004B0(g_0000000145FF30B0);
    __m128 nLocal11 = nLocal10;
    *(Object_14185C1C0_1*)(&((Object_14185C1C0_3*)pArg1->p08)[1]) = sub_000000014046D230(&nLocal11);
    ((Object_14185C1C0_3*)pArg1->p08)[0].f0C = fArg4;
    ((Object_14185C1C0_3*)pArg1->p08)[1].f0C = fArg4;
    int nLocal12 = 0;
    for (; nLocal12 < tLocal1.n200; ++nLocal12)
    {
        __m128 nLocal13 = tLocal1.a100[nLocal12];
        *(Object_14185C1C0_1*)((Object_14185C1C0_3*)pArg1->p08 + (nLocal12 + 2)) = sub_000000014046D230(&nLocal13);
        float fLocal14 = sub_00000001418372F0(tLocal1.a100[nLocal12], tLocal1.a00[nLocal12]);
        ((Object_14185C1C0_3*)pArg1->p08)[nLocal12 + 2].f0C = fLocal14;
    }
    pArg1->p10 = sub_00000001417D4D50((int)((long long)pArg1->n34 << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 425, (void*)"dmCreatePolytopeAsPrism");
    int nLocal15 = tLocal1.n200 * 2;
    int nLocal16 = tLocal1.n200 << 2;
    int nLocal17 = 0;
    for (; nLocal17 < tLocal1.n200; ++nLocal17)
    {
        int nLocal18 = nLocal17 * 2;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal18 + 0].n00 = 1;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal18 + 1].n00 = 255;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal18 + 0].n01 = *(unsigned char*)((char*)&nLocal17 + 0);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal18 + 1].n01 = (unsigned char)((nLocal17 + 1) % tLocal1.n200);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal18 + 0].n02 = 0;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal18 + 1].n02 = (unsigned char)(nLocal17 + 2);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal18 + 0].n03 = (unsigned char)((nLocal18 + 2) % (tLocal1.n200 * 2));
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal18 + 1].n03 = (unsigned char)(nLocal16 + nLocal17 * 2);
    }
    int nLocal19 = 0;
    for (; nLocal19 < tLocal1.n200; ++nLocal19)
    {
        int nLocal20 = nLocal15 + nLocal19 * 2;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal20 + 0].n00 = 1;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal20 + 1].n00 = 255;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal20 + 0].n01 = (unsigned char)(tLocal1.n200 + nLocal19);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal20 + 1].n01 = (unsigned char)(tLocal1.n200 + (nLocal19 + 1) % tLocal1.n200);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal20 + 0].n02 = (unsigned char)(nLocal19 + 2);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal20 + 1].n02 = 1;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal20 + 0].n03 = (unsigned char)(nLocal16 + (nLocal19 + 1) % tLocal1.n200 * 2 + 1);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal20 + 1].n03 = (unsigned char)(nLocal15 + (nLocal19 + tLocal1.n200 - 1) % tLocal1.n200 * 2 + 1);
    }
    int nLocal21 = 0;
    for (; nLocal21 < tLocal1.n200; ++nLocal21)
    {
        int nLocal22 = nLocal16 + nLocal21 * 2;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal22 + 0].n00 = 1;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal22 + 1].n00 = 255;
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal22 + 0].n01 = *(unsigned char*)((char*)&nLocal21 + 0);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal22 + 1].n01 = (unsigned char)(tLocal1.n200 + nLocal21);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal22 + 0].n02 = (unsigned char)(nLocal21 + 2);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal22 + 1].n02 = (unsigned char)((nLocal21 + tLocal1.n200 - 1) % tLocal1.n200 + 2);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal22 + 0].n03 = (unsigned char)(nLocal15 + nLocal21 * 2);
        ((Object_14185C1C0_5*)pArg1->p10)[nLocal22 + 1].n03 = (unsigned char)((nLocal21 + tLocal1.n200 - 1) % tLocal1.n200 * 2 + 1);
    }
    pArg1->p18 = sub_00000001417D4D50(pArg1->n30, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 472, (void*)"dmCreatePolytopeAsPrism");
    ((unsigned char*)pArg1->p18)[0] = 0;
    ((unsigned char*)pArg1->p18)[1] = (unsigned char)(tLocal1.n200 * 2 + 1);
    int nLocal23 = 0;
    for (; nLocal23 < tLocal1.n200; ++nLocal23)
    {
        ((unsigned char*)pArg1->p18)[nLocal23 + 2] = (unsigned char)(nLocal23 * 2 + 1);
    }
    sub_000000014185E050((Object_14185E050*)pArg1);
    return true;
}
