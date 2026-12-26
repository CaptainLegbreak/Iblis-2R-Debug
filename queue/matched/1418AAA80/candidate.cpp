// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_141802610;
struct Object_141802610_1;
struct Object_1418770E0;
struct Object_1418770E0_1;
struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_1418AAA80;
struct Object_1418AAA80_1;
struct Object_1418AAA80_2;
struct Object_1418AAA80_3;
struct Object_1418AAA80_4;
struct Object_1418AAA80_5;
struct Object_1418AAA80_6;
struct Object_1418AAA80_7;
struct Object_1418AAA80_8;
struct Object_1418AAA80_9;
struct Object_1418AAA80_10;
struct Object_1418AAA80_11;
struct Object_1418AAA80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x8];
};
struct Object_1418AAA80_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1418AAA80_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418AAA80_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
};
struct Object_1418AAA80_4
{
    void* p00;                          // 0x00
};
struct Object_1418AAA80_5
{
    int n00;                            // 0x00
};
struct Object_1418AAA80_6
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    int n20;                            // 0x20
    char _unk0x24[0xC];
};
struct Object_1418AAA80_7
{
    int n00;                            // 0x00
};
struct Object_1418AAA80_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x8];
};
struct Object_1418AAA80_9
{
    long long _unk0x00[4];
};
struct Object_1418AAA80_11
{
    long long _unk0x00[10];
};
struct Object_1418AAA80_10
{
    char _unk0x00[0x20];
    Object_1418AAA80_11 a20[1];
};

struct Object_1418A7850
{
    int sub_00000001418A7850();   // 0x00000001418A7850
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF76A0;   // 0x0000000145FF76A0
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
float sub_00000001413D5470(float*, int);   // 0x00000001413D5470
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
struct Class_1418AAA80_141802610
{
    void* sub_0000000141802610(Object_141802610_1*);   // 0x0000000141802610
};
struct Class_1418AAA80_1418770E0
{
    void sub_00000001418770E0(Object_1418770E0*);   // 0x00000001418770E0
};
struct Class_1418AAA80_14187ED80
{
    void sub_000000014187ED80(Object_14187ED80_1*, Object_14187ED80*);   // 0x000000014187ED80
};
void sub_00000001418AD900(void*, void*);   // 0x00000001418AD900
float sub_00000001418AF9B0(void*);   // 0x00000001418AF9B0

// 0x00000001418AAA80
int sub_00000001418AAA80(Object_1418AAA80_4* pArg1, void* pArg2, int nArg3, void* pArg4, Object_1418AAA80_10* pArg5)
{
#line 1450 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nArg3 > 0, "proxyCount > 0");
    if (nArg3 == 1)
    {
        return ((Object_1418AAA80*)pArg2)[0].n20;
    }
    __m128 nLocal2;
    ((Class_1418AAA80_141802610*)((&((Object_1418AAA80*)pArg2)[0].n00)))->sub_0000000141802610((Object_141802610_1*)(&nLocal2));
    Object_1418AAA80_1 tLocal3;
    tLocal3.n10 = nLocal2;
    tLocal3.n20 = nLocal2;
    int nLocal4 = 1;
    for (; nLocal4 < nArg3; ++nLocal4)
    {
        nLocal2 = ((Object_1418AAA80_2*)((Class_1418AAA80_141802610*)((&((Object_1418AAA80*)pArg2)[nLocal4].n00)))->sub_0000000141802610((Object_141802610_1*)(&tLocal3)))->n00;
        __m128 nLocal6 = nLocal2;
        __m128 nLocal7 = tLocal3.n10;
        __m128 nLocal8 = sub_0000000141123480((Object_141123480*)(&nLocal7), (Object_141123480_1*)(&nLocal6));
        tLocal3.n10 = nLocal8;
        __m128 nLocal9 = nLocal2;
        __m128 nLocal10 = tLocal3.n20;
        __m128 nLocal11 = sub_0000000141123440((Object_141123440*)(&nLocal10), (Object_141123440_1*)(&nLocal9));
        tLocal3.n20 = nLocal11;
    }
    __m128 nLocal12 = tLocal3.n10;
    __m128 nLocal13 = tLocal3.n20;
    __m128 nLocal14 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal13), (Object_141110BB0_1*)(&nLocal12));
    if (0.0164041985f > bcGetX(nLocal14) && 0.0164041985f > bcGetY(nLocal14) && 0.0164041985f > bcGetZ(nLocal14))
    {
        int nLocal15 = nArg3 / 2;
        int nLocal16 = nArg3 - nLocal15;
        int nLocal17 = sub_00000001418AAA80(pArg1, pArg2, nLocal15, pArg4, pArg5);
        int nLocal18 = sub_00000001418AAA80(pArg1, &((Object_1418AAA80*)pArg2)[nLocal15].n00, nLocal16, pArg4, pArg5);
        int nLocal19 = ((Object_1418A7850*)pArg1)->sub_00000001418A7850();
        ((Object_1418AAA80_3*)pArg1->p00)[nLocal19].n2C = nLocal17;
        ((Object_1418AAA80_3*)pArg1->p00)[nLocal19].n30 = nLocal18;
        ((Class_1418AAA80_14187ED80*)((&((Object_1418AAA80_3*)pArg1->p00)[nLocal19].n00)))->sub_000000014187ED80((Object_14187ED80_1*)(&((Object_1418AAA80_3*)pArg1->p00)[nLocal17].n00), (Object_14187ED80*)(&((Object_1418AAA80_3*)pArg1->p00)[nLocal18].n00));
        int nLocal21 = ((Object_1418AAA80_5*)sub_00000001404AA3B0(&((Object_1418AAA80_3*)pArg1->p00)[nLocal17].n34, &((Object_1418AAA80_3*)pArg1->p00)[nLocal18].n34))->n00 + 1;
        ((Object_1418AAA80_3*)pArg1->p00)[nLocal19].n34 = nLocal21;
        ((Object_1418AAA80_3*)pArg1->p00)[nLocal17].n28 = nLocal19;
        ((Object_1418AAA80_3*)pArg1->p00)[nLocal18].n28 = nLocal19;
        return nLocal19;
    }
    int nLocal22 = 2;
    if (bcGetX(nLocal14) > bcGetY(nLocal14) && bcGetX(nLocal14) > bcGetZ(nLocal14))
    {
        nLocal22 = 0;
    }
    else
    {
        if (bcGetY(nLocal14) > bcGetZ(nLocal14))
        {
            nLocal22 = 1;
        }
    }
    __m128 nLocal23 = nLocal14;
    float fLocal24 = 1.0f / sub_00000001413D5470((float*)(&nLocal23), nLocal22);
    int nLocal25 = 0;
    for (; nLocal25 < 64; ++nLocal25)
    {
        ((Object_1418AAA80_6*)pArg4)[nLocal25].n00 = g_0000000145FF76A0;
        __m128 nLocal26 = g_0000000145FF76A0;
        __m128 nLocal27 = sub_00000001418004B0(&nLocal26);
        ((Object_1418AAA80_6*)pArg4)[nLocal25].n10 = nLocal27;
        ((Object_1418AAA80_6*)pArg4)[nLocal25].n20 = 0;
    }
    float fLocal28 = 64.0f;
    __m128 nLocal29 = tLocal3.n10;
    float fLocal30 = sub_00000001413D5470((float*)(&nLocal29), nLocal22);
    int nLocal31 = 0;
    for (; nLocal31 < nArg3; ++nLocal31)
    {
        __m128 nLocal33;
        ((Class_1418AAA80_141802610*)((&((Object_1418AAA80*)pArg2)[nLocal31].n00)))->sub_0000000141802610((Object_141802610_1*)(&nLocal33));
        __m128 nLocal34 = nLocal33;
        int nLocal35 = (int)(64.0f * (sub_00000001413D5470((float*)(&nLocal34), nLocal22) - fLocal30) * fLocal24);
        int nLocal36 = 63;
        int nLocal37 = 0;
        nLocal35 = ((Object_1418AAA80_7*)sub_0000000140502C70(&nLocal35, &nLocal37, &nLocal36))->n00;
        ((Object_1418AAA80*)pArg2)[nLocal31].n24 = nLocal35;
        ++((Object_1418AAA80_6*)pArg4)[nLocal35].n20;
        ((Class_1418AAA80_1418770E0*)((&((Object_1418AAA80_6*)pArg4)[nLocal35].n00)))->sub_00000001418770E0((Object_1418770E0*)(&((Object_1418AAA80*)pArg2)[nLocal31].n00));
    }
    int nLocal39 = 63;
    ((Object_1418AAA80_8*)pArg5)[0].n40 = ((Object_1418AAA80_6*)pArg4)[0].n20;
    *(Object_1418AAA80_9*)(&((Object_1418AAA80_8*)pArg5)[0].n00) = *(Object_1418AAA80_9*)(&((Object_1418AAA80_6*)pArg4)[0].n00);
    int nLocal40 = 1;
    for (; nLocal40 < 63; ++nLocal40)
    {
        ((Object_1418AAA80_8*)pArg5)[nLocal40].n40 = ((Object_1418AAA80_8*)pArg5)[nLocal40 - 1].n40 + ((Object_1418AAA80_6*)pArg4)[nLocal40].n20;
        ((Class_1418AAA80_14187ED80*)((&((Object_1418AAA80_8*)pArg5)[nLocal40].n00)))->sub_000000014187ED80((Object_14187ED80_1*)(&((Object_1418AAA80_8*)pArg5)[nLocal40 - 1]), (Object_14187ED80*)(&((Object_1418AAA80_6*)pArg4)[nLocal40].n00));
    }
    ((Object_1418AAA80_8*)pArg5)[62].n44 = ((Object_1418AAA80_6*)pArg4)[63].n20;
    *(Object_1418AAA80_9*)(&pArg5->a20[62]) = *(Object_1418AAA80_9*)(&((Object_1418AAA80_6*)pArg4)[63].n00);
    int nLocal42 = 61;
    for (; nLocal42 >= 0; --nLocal42)
    {
        ((Object_1418AAA80_8*)pArg5)[nLocal42].n44 = ((Object_1418AAA80_8*)pArg5)[nLocal42 + 1].n44 + ((Object_1418AAA80_6*)pArg4)[nLocal42 + 1].n20;
        ((Class_1418AAA80_14187ED80*)((&((Object_1418AAA80_8*)pArg5)[nLocal42].n20)))->sub_000000014187ED80((Object_14187ED80_1*)(&((Object_1418AAA80_8*)pArg5)[nLocal42 + 1].n20), (Object_14187ED80*)(&((Object_1418AAA80_6*)pArg4)[nLocal42 + 1].n00));
    }
    float fLocal44 = 3.402823466e+38f;
    int nLocal45 = 0;
    int nLocal46 = 0;
    for (; nLocal46 < 63; ++nLocal46)
    {
        float fLocal47 = sub_00000001418AF9B0(&((Object_1418AAA80_8*)pArg5)[nLocal46].n00);
        float fLocal48 = sub_00000001418AF9B0(&((Object_1418AAA80_8*)pArg5)[nLocal46].n20);
        int nLocal49 = ((Object_1418AAA80_8*)pArg5)[nLocal46].n40;
        int nLocal50 = ((Object_1418AAA80_8*)pArg5)[nLocal46].n44;
        float fLocal51 = (float)nLocal49 * fLocal47 + (float)nLocal50 * fLocal48;
        if (fLocal44 > fLocal51)
        {
            nLocal45 = nLocal46;
            fLocal44 = fLocal51;
        }
    }
    int nLocal52 = -1;
    int nLocal53 = 0;
    for (; nLocal53 < nArg3; ++nLocal53)
    {
        if (((Object_1418AAA80*)pArg2)[nLocal53].n24 <= nLocal45)
        {
            ++nLocal52;
            sub_00000001418AD900(&((Object_1418AAA80*)pArg2)[nLocal52], &((Object_1418AAA80*)pArg2)[nLocal53].n00);
        }
    }
    int nLocal54 = nLocal52 + 1;
    int nLocal55 = nArg3 - nLocal54;
    int nLocal56 = sub_00000001418AAA80(pArg1, pArg2, nLocal54, pArg4, pArg5);
    int nLocal57 = sub_00000001418AAA80(pArg1, &((Object_1418AAA80*)pArg2)[nLocal54].n00, nLocal55, pArg4, pArg5);
    int nLocal58 = ((Object_1418A7850*)pArg1)->sub_00000001418A7850();
    ((Object_1418AAA80_3*)pArg1->p00)[nLocal58].n2C = nLocal56;
    ((Object_1418AAA80_3*)pArg1->p00)[nLocal58].n30 = nLocal57;
    ((Class_1418AAA80_14187ED80*)((&((Object_1418AAA80_3*)pArg1->p00)[nLocal58].n00)))->sub_000000014187ED80((Object_14187ED80_1*)(&((Object_1418AAA80_3*)pArg1->p00)[nLocal56].n00), (Object_14187ED80*)(&((Object_1418AAA80_3*)pArg1->p00)[nLocal57].n00));
    int nLocal60 = ((Object_1418AAA80_5*)sub_00000001404AA3B0(&((Object_1418AAA80_3*)pArg1->p00)[nLocal56].n34, &((Object_1418AAA80_3*)pArg1->p00)[nLocal57].n34))->n00 + 1;
    ((Object_1418AAA80_3*)pArg1->p00)[nLocal58].n34 = nLocal60;
    ((Object_1418AAA80_3*)pArg1->p00)[nLocal56].n28 = nLocal58;
    ((Object_1418AAA80_3*)pArg1->p00)[nLocal57].n28 = nLocal58;
    return nLocal58;
}
