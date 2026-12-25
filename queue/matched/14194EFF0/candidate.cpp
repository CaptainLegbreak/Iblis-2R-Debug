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
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1418770E0;
struct Object_1418770E0_1;
struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_1419528A0;
struct Object_141952950;
struct Object_14194EFF0;
struct Object_14194EFF0_1;
struct Object_14194EFF0_2;
struct Object_14194EFF0_3;
struct Object_14194EFF0_4;
struct Object_14194EFF0_5;
struct Object_14194EFF0_6;
struct Object_14194EFF0_7;
struct Object_14194EFF0_8;
struct Object_14194EFF0_9;
struct Object_14194EFF0_10;
struct Object_14194EFF0_11;
struct Object_14194EFF0_12;
struct Object_14194EFF0_13;
struct Object_14194EFF0_14;
struct Object_14194EFF0_15;
struct Object_14194EFF0_16;
struct Object_14194EFF0_17;
struct Object_14194EFF0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_14194EFF0_1
{
    long long _unk0x00[10];
};
struct Object_14194EFF0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    char _unk0x34[0x2C];
};
struct Object_14194EFF0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_14194EFF0_4
{
    long long _unk0x00[4];
};
struct Object_14194EFF0_5
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    unsigned short n44;                 // 0x44
};
struct Object_14194EFF0_6
{
    int n00;                            // 0x00
};
struct Object_14194EFF0_7
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned short n44;                 // 0x44
};
struct Object_14194EFF0_8
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned short n44;                 // 0x44
};
struct Object_14194EFF0_9
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    int n20;                            // 0x20
    char _unk0x24[0xC];
};
struct Object_14194EFF0_10
{
    int n00;                            // 0x00
};
struct Object_14194EFF0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x8];
};
struct Object_14194EFF0_13
{
    long long _unk0x00[10];
};
struct Object_14194EFF0_12
{
    char _unk0x00[0x20];
    Object_14194EFF0_13 a20[1];
};
struct Object_14194EFF0_14
{
    long long _unk0x00[4];
};
struct Object_14194EFF0_15
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    unsigned short n44;                 // 0x44
};
struct Object_14194EFF0_16
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned short n44;                 // 0x44
};
struct Object_14194EFF0_17
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned short n44;                 // 0x44
};

struct Object_14194EF80
{
    int sub_000000014194EF80();   // 0x000000014194EF80
    void* _unk0x00[1];
};
extern __m128 g_0000000146003680;   // 0x0000000146003680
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
void sub_00000001418770E0(Object_1418770E0_1*, Object_1418770E0*);   // 0x00000001418770E0
void sub_000000014187ED80(Object_14187ED80_2*, Object_14187ED80_1*, Object_14187ED80*);   // 0x000000014187ED80
float sub_00000001418AF9B0(void*);   // 0x00000001418AF9B0
void sub_0000000141951280(void*, void*);   // 0x0000000141951280
void sub_00000001419528A0(Object_1419528A0*, int, void*);   // 0x00000001419528A0
void sub_0000000141952950(Object_141952950*, void*, int);   // 0x0000000141952950

// 0x000000014194EFF0
int sub_000000014194EFF0(Object_14194EFF0* pArg1, void* pArg2, int nArg3, void* pArg4, Object_14194EFF0_12* pArg5)
{
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
    D2_ASSERT_TEXT(nArg3 > 0, "triangleCount > 0");
    if (nArg3 <= 4)
    {
        int nLocal1 = ((Object_14194EF80*)pArg1)->sub_000000014194EF80();
        void* pLocal4 = (Object_14194EFF0_1*)pArg1->p30 + nLocal1;
        sub_0000000141952950((Object_141952950*)pLocal4, pArg2, nArg3);
        return nLocal1;
    }
    __m128 nLocal5 = ((Object_14194EFF0_2*)pArg2)[0].n20;
    Object_14194EFF0_3 tLocal6;
    tLocal6.n10 = nLocal5;
    tLocal6.n20 = nLocal5;
    int nLocal7 = 1;
    for (; nLocal7 < nArg3; ++nLocal7)
    {
        nLocal5 = ((Object_14194EFF0_2*)pArg2)[nLocal7].n20;
        __m128 nLocal8 = nLocal5;
        __m128 nLocal9 = tLocal6.n10;
        __m128 nLocal10 = sub_0000000141123480((Object_141123480*)(&nLocal9), (Object_141123480_1*)(&nLocal8));
        tLocal6.n10 = nLocal10;
        __m128 nLocal11 = nLocal5;
        __m128 nLocal12 = tLocal6.n20;
        __m128 nLocal13 = sub_0000000141123440((Object_141123440*)(&nLocal12), (Object_141123440_1*)(&nLocal11));
        tLocal6.n20 = nLocal13;
    }
    __m128 nLocal14 = tLocal6.n10;
    __m128 nLocal15 = tLocal6.n20;
    __m128 nLocal16 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal15), (Object_141110BB0_1*)(&nLocal14));
    if (0.0164041985f > bcGetX(nLocal16) && 0.0164041985f > bcGetY(nLocal16) && 0.0164041985f > bcGetZ(nLocal16))
    {
        *(Object_14194EFF0_4*)(&tLocal6.n30) = *(Object_14194EFF0_4*)(&((Object_14194EFF0_2*)pArg2)[0]);
        int nLocal17 = 1;
        for (; nLocal17 < nArg3; ++nLocal17)
        {
            sub_00000001418770E0((Object_1418770E0_1*)(&tLocal6.n30), (Object_1418770E0*)(&((Object_14194EFF0_2*)pArg2)[nLocal17].n00));
        }
        __m128 nLocal18 = tLocal6.n30;
        __m128 nLocal19 = tLocal6.n40;
        __m128 nLocal20 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal19), (Object_141110BB0_1*)(&nLocal18));
        int nLocal21 = 2;
        if (bcGetX(nLocal20) > bcGetY(nLocal20) && bcGetX(nLocal20) > bcGetZ(nLocal20))
        {
            nLocal21 = 0;
        }
        else
        {
            if (bcGetY(nLocal20) > bcGetZ(nLocal20))
            {
                nLocal21 = 1;
            }
        }
        int nLocal22 = nArg3 / 2;
        int nLocal23 = nArg3 - nLocal22;
        int nLocal2 = ((Object_14194EF80*)pArg1)->sub_000000014194EF80();
        Object_14194EFF0_5* pLocal24 = (Object_14194EFF0_5*)((Object_14194EFF0_1*)pArg1->p30 + nLocal2);
        sub_00000001419528A0((Object_1419528A0*)pLocal24, nLocal21, &tLocal6.n30);
        pLocal24->n34 = sub_000000014194EFF0(pArg1, pArg2, nLocal22, pArg4, pArg5);
        pLocal24->n38 = sub_000000014194EFF0(pArg1, &((Object_14194EFF0_2*)pArg2)[nLocal22].n00, nLocal23, pArg4, pArg5);
        Object_14194EFF0_7* pLocal25 = (Object_14194EFF0_7*)((Object_14194EFF0_1*)pArg1->p30 + pLocal24->n34);
        Object_14194EFF0_8* pLocal26 = (Object_14194EFF0_8*)((Object_14194EFF0_1*)pArg1->p30 + pLocal24->n38);
        pLocal24->n40 = ((Object_14194EFF0_6*)sub_00000001404AA3B0((int*)(&pLocal25->n40), (int*)(&pLocal26->n40)))->n00 + 1;
        pLocal24->n44 = (unsigned short)(pLocal25->n44 | pLocal26->n44);
        return nLocal2;
    }
    int nLocal27 = 2;
    if (bcGetX(nLocal16) > bcGetY(nLocal16) && bcGetX(nLocal16) > bcGetZ(nLocal16))
    {
        nLocal27 = 0;
    }
    else
    {
        if (bcGetY(nLocal16) > bcGetZ(nLocal16))
        {
            nLocal27 = 1;
        }
    }
    __m128 nLocal28 = nLocal16;
    float fLocal29 = 1.0f / sub_00000001413D5470((float*)(&nLocal28), nLocal27);
    int nLocal30 = 0;
    for (; nLocal30 < 64; ++nLocal30)
    {
        ((Object_14194EFF0_9*)pArg4)[nLocal30].n00 = g_0000000146003680;
        __m128 nLocal31 = g_0000000146003680;
        __m128 nLocal32 = sub_00000001418004B0(&nLocal31);
        ((Object_14194EFF0_9*)pArg4)[nLocal30].n10 = nLocal32;
        ((Object_14194EFF0_9*)pArg4)[nLocal30].n20 = 0;
    }
    float fLocal33 = 64.0f;
    __m128 nLocal34 = tLocal6.n10;
    float fLocal35 = sub_00000001413D5470((float*)(&nLocal34), nLocal27);
    int nLocal36 = 0;
    for (; nLocal36 < nArg3; ++nLocal36)
    {
        __m128 nLocal37 = ((Object_14194EFF0_2*)pArg2)[nLocal36].n20;
        tLocal6.n00 = nLocal37;
        int nLocal38 = (int)(64.0f * (sub_00000001413D5470((float*)(&tLocal6), nLocal27) - fLocal35) * fLocal29);
        int nLocal39 = 63;
        int nLocal40 = 0;
        nLocal38 = ((Object_14194EFF0_10*)sub_0000000140502C70(&nLocal38, &nLocal40, &nLocal39))->n00;
        ((Object_14194EFF0_2*)pArg2)[nLocal36].n30 = nLocal38;
        ++((Object_14194EFF0_9*)pArg4)[nLocal38].n20;
        void* pLocal41 = &((Object_14194EFF0_9*)pArg4)[nLocal38].n00;
        sub_00000001418770E0((Object_1418770E0_1*)pLocal41, (Object_1418770E0*)(&((Object_14194EFF0_2*)pArg2)[nLocal36].n00));
    }
    int nLocal42 = 63;
    ((Object_14194EFF0_11*)pArg5)[0].n40 = ((Object_14194EFF0_9*)pArg4)[0].n20;
    *(Object_14194EFF0_4*)(&((Object_14194EFF0_11*)pArg5)[0]) = *(Object_14194EFF0_4*)(&((Object_14194EFF0_9*)pArg4)[0]);
    int nLocal43 = 1;
    for (; nLocal43 < 63; ++nLocal43)
    {
        ((Object_14194EFF0_11*)pArg5)[nLocal43].n40 = ((Object_14194EFF0_11*)pArg5)[nLocal43 - 1].n40 + ((Object_14194EFF0_9*)pArg4)[nLocal43].n20;
        void* pLocal44 = &((Object_14194EFF0_11*)pArg5)[nLocal43].n00;
        sub_000000014187ED80((Object_14187ED80_2*)pLocal44, (Object_14187ED80_1*)(&((Object_14194EFF0_11*)pArg5)[nLocal43 - 1]), (Object_14187ED80*)(&((Object_14194EFF0_9*)pArg4)[nLocal43].n00));
    }
    ((Object_14194EFF0_11*)pArg5)[62].n44 = ((Object_14194EFF0_9*)pArg4)[63].n20;
    *(Object_14194EFF0_4*)(&pArg5->a20[62]) = *(Object_14194EFF0_4*)(&((Object_14194EFF0_9*)pArg4)[63]);
    int nLocal45 = 61;
    for (; nLocal45 >= 0; --nLocal45)
    {
        ((Object_14194EFF0_11*)pArg5)[nLocal45].n44 = ((Object_14194EFF0_11*)pArg5)[nLocal45 + 1].n44 + ((Object_14194EFF0_9*)pArg4)[nLocal45 + 1].n20;
        void* pLocal46 = &((Object_14194EFF0_11*)pArg5)[nLocal45].n20;
        sub_000000014187ED80((Object_14187ED80_2*)pLocal46, (Object_14187ED80_1*)(&((Object_14194EFF0_11*)pArg5)[nLocal45 + 1].n20), (Object_14187ED80*)(&((Object_14194EFF0_9*)pArg4)[nLocal45 + 1].n00));
    }
    float fLocal47 = 3.402823466e+38f;
    int nLocal48 = 0;
    int nLocal49 = 0;
    for (; nLocal49 < 63; ++nLocal49)
    {
        float fLocal50 = sub_00000001418AF9B0(&((Object_14194EFF0_11*)pArg5)[nLocal49].n00);
        float fLocal51 = sub_00000001418AF9B0(&((Object_14194EFF0_11*)pArg5)[nLocal49].n20);
        int nLocal52 = ((Object_14194EFF0_11*)pArg5)[nLocal49].n40;
        int nLocal53 = ((Object_14194EFF0_11*)pArg5)[nLocal49].n44;
        float fLocal54 = (float)nLocal52 * fLocal50 + (float)nLocal53 * fLocal51;
        if (fLocal47 > fLocal54)
        {
            nLocal48 = nLocal49;
            fLocal47 = fLocal54;
        }
    }
    int nLocal3 = ((Object_14194EF80*)pArg1)->sub_000000014194EF80();
    Object_14194EFF0_15* pLocal55 = (Object_14194EFF0_15*)((Object_14194EFF0_1*)pArg1->p30 + nLocal3);
    Object_14194EFF0_14 tLocal56;
    sub_000000014187ED80((Object_14187ED80_2*)(&tLocal56), (Object_14187ED80_1*)(&((Object_14194EFF0_11*)pArg5)[nLocal48]), (Object_14187ED80*)(&((Object_14194EFF0_11*)pArg5)[nLocal48].n20));
    sub_00000001419528A0((Object_1419528A0*)pLocal55, nLocal27, &tLocal56);
    int nLocal57 = -1;
    int nLocal58 = 0;
    for (; nLocal58 < nArg3; ++nLocal58)
    {
        if (((Object_14194EFF0_2*)pArg2)[nLocal58].n30 <= nLocal48)
        {
            ++nLocal57;
            sub_0000000141951280(&((Object_14194EFF0_2*)pArg2)[nLocal57], &((Object_14194EFF0_2*)pArg2)[nLocal58].n00);
        }
    }
    int nLocal59 = nLocal57 + 1;
    int nLocal60 = nArg3 - nLocal59;
    pLocal55->n34 = sub_000000014194EFF0(pArg1, pArg2, nLocal59, pArg4, pArg5);
    pLocal55->n38 = sub_000000014194EFF0(pArg1, &((Object_14194EFF0_2*)pArg2)[nLocal59].n00, nLocal60, pArg4, pArg5);
    Object_14194EFF0_16* pLocal61 = (Object_14194EFF0_16*)((Object_14194EFF0_1*)pArg1->p30 + pLocal55->n34);
    Object_14194EFF0_17* pLocal62 = (Object_14194EFF0_17*)((Object_14194EFF0_1*)pArg1->p30 + pLocal55->n38);
    pLocal55->n40 = ((Object_14194EFF0_6*)sub_00000001404AA3B0((int*)(&pLocal61->n40), (int*)(&pLocal62->n40)))->n00 + 1;
    pLocal55->n44 = (unsigned short)(pLocal61->n44 | pLocal62->n44);
    return nLocal3;
}
