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
struct Object_1414E7350;
struct Object_14184C3B0;
struct Object_141893CF0;
struct Object_1418D7060;
struct Object_141959760;
struct Object_14195A060;
struct Object_14195A060_7;
struct Object_141958640;
struct Object_141958640_1;
struct Object_141958640_2;
struct Object_141958640_3;
struct Object_141958640_4;
struct Object_141958640_5;
struct Object_141958640_6;
struct Object_141958640_7;
struct Object_141958640_8;
struct Object_141958640
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    short nF6;                          // 0xF6
};
struct Object_141958640_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char a34[4];
    unsigned char a38[8];
    __m128 n40;                         // 0x40
    char _unk0x50[0x10];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xB];
    unsigned char nEC;                  // 0xEC
    char _unk0xED[0x3];
};
struct Object_141958640_2
{
    int _unk0x00[3];
};
struct Object_141958640_3
{
    long long _unk0x00[4];
};
struct Object_141958640_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_141958640_5
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
};
struct Object_141958640_6
{
    long long _unk0x00[6];
};
struct Object_141958640_7
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
};
struct Object_141958640_8
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

extern __m128 g_00000001460046C0;   // 0x00000001460046C0
extern __m128 g_00000001460046F0;   // 0x00000001460046F0
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
int sub_000000014182FF60(char*);   // 0x000000014182FF60
int sub_0000000141830350(void*);   // 0x0000000141830350
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
unsigned char sub_0000000141893CF0(Object_141893CF0*);   // 0x0000000141893CF0
void sub_00000001418D7000(void*, void*);   // 0x00000001418D7000
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418D7060(Object_1418D7060*, void*);   // 0x00000001418D7060
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001418EED00(void*, int, int);   // 0x00000001418EED00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141959210(void*, void*, int);   // 0x0000000141959210
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001419593D0(void*, void*, int);   // 0x00000001419593D0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000141959760(Object_141959760*, int);   // 0x0000000141959760
void sub_0000000141959920(void*, void*);   // 0x0000000141959920
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014195A060(Object_14195A060*, Object_14195A060_7*);   // 0x000000014195A060

extern Object_141958640_3 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141958640
void sub_0000000141958640(Object_141958640_4* pArg1, Object_141958640* pArg2, void* pArg3, void* pArg4, Object_141958640_5* pArg5)
{
    pArg2->nF6 = 0;
    Object_141958640_1 tLocal1;
    sub_0000000141847F90(&tLocal1.n60);
    *(Object_141958640_2*)(&tLocal1.nE0) = *(Object_141958640_2*)pArg3;
    sub_00000001418D7060((Object_1418D7060*)(&tLocal1.n60), pArg4);
    sub_00000001418D7000(&tLocal1.n80, pArg5);
    *(Object_141958640_3*)(&tLocal1.nA0) = g_000000014826EEC0;
    *(Object_141958640_3*)(&tLocal1.nC0) = g_000000014826EEC0;
    tLocal1.nEC = 0;
    sub_00000001418DB810(&tLocal1, &tLocal1.n60);
    *(Object_141958640_2*)pArg3 = *(Object_141958640_2*)(&tLocal1.n30);
    __m128 nLocal2 = sub_0000000141123A60(0.032808397f);
    pArg1->n40 = nLocal2;
    __m128 nLocal3 = sub_0000000141123A60(pArg5->f20);
    pArg1->n50 = nLocal3;
    __m128 nLocal4 = pArg1->n50;
    __m128 nLocal5 = pArg1->n40;
    __m128 nLocal6 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal5), (Object_141110BF0_1*)(&nLocal4));
    if (dmGT(tLocal1.n40, nLocal6))
    {
        return;
    }
    __m128 nLocal7 = sub_0000000141123A60(0.899999976f);
    __m128 nLocal8 = sub_00000001414DCC20(g_00000001460046C0, g_00000001460046F0);
    pArg1->p00 = pArg4;
    *(Object_141958640_6*)(&pArg1->n10) = *(Object_141958640_6*)pArg5;
    __m128 nLocal9 = tLocal1.n20;
    __m128 nLocal10 = nLocal9;
    if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal10)) || dmLT(tLocal1.n40, sub_00000001414DCC20(g_00000001460046C0, pArg1->n40)) || sub_0000000141893CF0((Object_141893CF0*)(&tLocal1.n30)) == 4)
    {
        int nLocal11 = 0;
        for (; nLocal11 < sub_000000014182FF60((char*)pArg1->p00); ++nLocal11)
        {
            int nLocal12 = nLocal11;
            __m128 nLocal13;
            sub_0000000141959210(pArg1, &nLocal13, nLocal12);
            if (dmGT(nLocal13, nLocal6))
            {
                return;
            }
            if (dmGT(nLocal13, pArg1->n60))
            {
                pArg1->n74 = 0;
                pArg1->n60 = nLocal13;
                pArg1->n70 = nLocal12;
            }
        }
        int nLocal14 = 0;
        for (; nLocal14 < sub_0000000141830350(pArg1->p00); nLocal14 += 2)
        {
            int nLocal15 = nLocal14;
            unsigned char nLocal16 = (unsigned char)sub_0000000141959760((Object_141959760*)pArg1, nLocal15);
            if (!nLocal16)
            {
                continue;
            }
            __m128 nLocal17;
            sub_00000001419593D0(pArg1, &nLocal17, nLocal15);
            if (dmGT(nLocal17, nLocal6))
            {
                return;
            }
            __m128 nLocal18 = sub_00000001414DCC20(nLocal7, pArg1->n60);
            __m128 nLocal19 = nLocal8;
            __m128 nLocal20 = nLocal18;
            __m128 nLocal21 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal20), (Object_141110BF0_1*)(&nLocal19));
            if (dmGT(nLocal17, nLocal21))
            {
                pArg1->n74 = 1;
                pArg1->n60 = nLocal17;
                pArg1->n70 = nLocal15;
            }
        }
        if (!pArg1->n74)
        {
            sub_0000000141959920(pArg1, pArg2);
        }
        else
        {
            if (pArg1->n74 == 1)
            {
                sub_000000014195A060((Object_14195A060*)pArg1, (Object_14195A060_7*)pArg2);
            }
        }
        return;
    }
    __m128 nLocal22 = nLocal9;
    __m128 nLocal23 = bcNormalize3(&nLocal22);
    nLocal9 = nLocal23;
    float fLocal24 = -3.402823466e+38f;
    int nLocal25 = 0;
    int nLocal26 = 0;
    for (; nLocal26 < sub_000000014182FF60((char*)pArg1->p00); ++nLocal26)
    {
        void* pLocal27 = pArg1->p00;
        __m128 nLocal28;
        sub_000000014184C3B0((Object_14184C3B0*)pLocal27, &nLocal28, nLocal26);
        __m128 nLocal29 = nLocal28;
        __m128 nLocal30 = nLocal9;
        float fLocal31 = sub_00000001418372F0(&nLocal30, &nLocal29);
        if (fLocal31 > fLocal24)
        {
            fLocal24 = fLocal31;
            nLocal25 = nLocal26;
        }
    }
    float fLocal32 = 0.99619472f;
    if (fLocal24 > 0.99619472f)
    {
        pArg1->n74 = 0;
        pArg1->n70 = nLocal25;
        sub_0000000141959920(pArg1, pArg2);
    }
    if (!pArg2->nF6)
    {
        Object_141958640_7 tLocal33;
        tLocal33.n04 = 0;
        int nLocal34 = 1;
        int nLocal35 = 1;
        int nLocal36 = tLocal1.a34[0];
        int nLocal37 = tLocal1.a38[0];
        int nLocal38 = -1;
        int nLocal39 = nLocal38;
        unsigned char nLocal40 = sub_0000000141893CF0((Object_141893CF0*)(&tLocal1.n30));
        if (nLocal40 == 2)
        {
            if (tLocal1.a34[1] != nLocal36)
            {
                nLocal39 = tLocal1.a34[1];
                nLocal34 = 2;
            }
            if (tLocal1.a38[1] != nLocal37)
            {
                nLocal38 = tLocal1.a38[1];
                nLocal35 = 2;
            }
        }
        else
        {
            if (nLocal40 == 3)
            {
                if (tLocal1.a34[1] != nLocal36)
                {
                    nLocal39 = tLocal1.a34[1];
                    nLocal34 = 2;
                }
                else
                {
                    if (tLocal1.a34[2] != nLocal36)
                    {
                        nLocal39 = tLocal1.a34[2];
                        nLocal34 = 2;
                    }
                }
                if (tLocal1.a38[1] != nLocal37)
                {
                    nLocal38 = tLocal1.a38[1];
                    nLocal35 = 2;
                }
                else
                {
                    if (tLocal1.a38[2] != nLocal37)
                    {
                        nLocal38 = tLocal1.a38[2];
                        nLocal35 = 2;
                    }
                }
            }
        }
        if (nLocal34 == 1)
        {
            tLocal33.n00 = tLocal1.a34[0];
            tLocal33.n02 = 2;
        }
        else
        {
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
            D2_ASSERT_TEXT(nLocal34 == 2, "uniqueCountA == 2");
            void* pLocal41 = pArg1->p00;
            int nLocal42 = sub_00000001418EED00(pLocal41, nLocal36, nLocal39);
            if (nLocal42 >= 0)
            {
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
                D2_ASSERT_TEXT(nLocal42 <= 255, "edgeIndex <= 0xFF");
                tLocal33.n00 = *(unsigned char*)((char*)&nLocal42 + 0);
                tLocal33.n02 = 1;
            }
            else
            {
                tLocal33.n00 = 0;
                tLocal33.n02 = 3;
            }
        }
        if (nLocal35 == 1)
        {
#line 544 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
            D2_ASSERT_TEXT(nLocal37 <= 255, "iB1 <= 0xFF");
            tLocal33.n01 = *(unsigned char*)((char*)&nLocal37 + 0);
            tLocal33.n03 = 2;
        }
        else
        {
            tLocal33.n01 = 0;
            tLocal33.n03 = 1;
        }
        __m128 nLocal43 = sub_00000001414DCC20(pArg1->n50, nLocal9);
        __m128 nLocal44 = nLocal43;
        __m128 nLocal45 = tLocal1.n10;
        __m128 nLocal46 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal45), (Object_141110BB0_1*)(&nLocal44));
        pArg2->nF6 = 1;
        pArg2->nC0 = nLocal9;
        ((Object_141958640_8*)pArg2)[0].p10 = (void*)(*(long long*)((char*)&tLocal33 + 0));
        ((Object_141958640_8*)pArg2)[0].n00 = nLocal46;
        __m128 nLocal47 = nLocal6;
        __m128 nLocal48 = tLocal1.n40;
        __m128 nLocal49 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal48), (Object_141110BB0_1*)(&nLocal47));
        __m128 nLocal50 = nLocal49;
        ((Object_141958640_8*)pArg2)[0].f18 = bcGetX(&nLocal50);
    }
}
