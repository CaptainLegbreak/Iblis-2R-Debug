// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_1418253B0;
struct Object_141837620;
struct Object_141837620_1;
struct Object_141847F30;
struct Object_141848820;
struct Object_14187F210;
struct Object_14187F210_1;
struct Object_1418BD420;
struct Object_1418BD440;
struct Object_1418BD440_1;
struct Object_1418BD440_2;
struct Object_1418BD4B0;
struct Object_141953680;
struct Object_141953680_1;
struct Object_141953680_2;
struct Object_141953C60_1;
struct Object_141953C60_2;
struct Object_141953C60_3;
struct Object_1419578E0_3;
struct Object_1419578E0_4;
struct Object_141934D70;
struct Object_141934D70_1;
struct Object_141934D70_2;
struct Object_141934D70_3;
struct Object_141934D70_4;
struct Object_141934D70_5;
struct Object_141934D70_6;
struct Object_141934D70_7;
struct Object_141934D70_8;
struct Object_141934D70_9;
struct Object_141934D70_10;
struct Object_141934D70_11;
struct Object_141934D70_12;
struct Object_141934D70_13;
struct Object_141934D70_14;
struct Object_141934D70_15;
struct Object_141934D70_16;
struct Object_141934D70_17;
struct Object_141934D70_18;
struct Object_141934D70_19;
struct Object_141934D70_18;
struct Object_141934D70_21;
struct Object_141934D70_22;
struct Object_141934D70_23;
struct Object_141934D70_24;
struct Object_141934D70_25;
struct Object_141934D70_26;
struct Object_141934D70
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_141934D70_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_141934D70_2
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    float fF0;                          // 0xF0
    char _unk0xF4[0x2];
    short nF6;                          // 0xF6
};
struct Object_141934D70_3
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};
struct Object_141934D70_4
{
    long long _unk0x00[4];
};
struct Object_141934D70_5
{
    long long _unk0x00[4];
};
struct Object_141934D70_6
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141934D70_7
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141934D70_8
{
    long long _unk0x00[6];
};
struct Object_141934D70_9
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141934D70_10
{
    long long _unk0x00[4];
};
struct Object_141934D70_11
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141934D70_12
{
    long long _unk0x00[6];
};
struct Object_141934D70_13
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141934D70_14
{
    long long _unk0x00[4];
};
struct Object_141934D70_15
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141934D70_16
{
    long long _unk0x00[6];
};
struct Object_141934D70_17
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141934D70_18
{
    long long _unk0x00[4];
};
struct Object_141934D70_19
{
    void* _unk0x00[4];
};
struct Object_141934D70_21
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
};
struct Object_141934D70_22
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141934D70_23
{
    char _unk0x00[0xD0];
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    float fF0;                          // 0xF0
    char _unk0xF4[0x2];
    short nF6;                          // 0xF6
};
struct Object_141934D70_24
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    float f1C;                          // 0x1C
    char _unk0x20[0x2];
    unsigned short n22;                 // 0x22
};
struct Object_141934D70_25
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
};
struct Object_141934D70_26
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    float f1C;                          // 0x1C
};

struct Object_141825010
{
    void* sub_0000000141825010(int);   // 0x0000000141825010
    void* _unk0x00[1];
};
extern __m128 g_0000000146001C30;   // 0x0000000146001C30
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(Object_1418253B0*, int);   // 0x00000001418253B0
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void* sub_0000000141847F30(Object_141847F30*);   // 0x0000000141847F30
void* sub_0000000141848820(Object_141848820*);   // 0x0000000141848820
void* sub_000000014187F210(void*, Object_14187F210*, Object_14187F210_1*);   // 0x000000014187F210
void sub_00000001418BD420(Object_1418BD420*);   // 0x00000001418BD420
void sub_00000001418BD440(Object_1418BD440*, Object_1418BD440_1*, Object_1418BD440_2*, float);   // 0x00000001418BD440
void sub_00000001418BD4B0(Object_1418BD4B0*, void*, float);   // 0x00000001418BD4B0
void sub_0000000141953680(Object_141953680_2*, Object_141953680*, Object_141953680_1*);   // 0x0000000141953680
void sub_0000000141953C60(Object_141953C60_3*, Object_141953C60_1*, Object_141953C60_2*);   // 0x0000000141953C60
void sub_00000001419544F0(void*, void*, void*);   // 0x00000001419544F0
void sub_00000001419578E0(Object_1419578E0_4*, void*, void*, Object_1419578E0_3*);   // 0x00000001419578E0
void sub_00000001419580E0(void*, void*, void*, void*);   // 0x00000001419580E0
void sub_000000014195B3C0(void*, void*, void*, void*, void*);   // 0x000000014195B3C0

// 0x0000000141934D70
bool sub_0000000141934D70(Object_141934D70_3* pArg1, Object_141934D70_23* pArg2, Object_141934D70_2* pArg3, void* pArg4, void* pArg5, Object_141934D70* pArg6, Object_141934D70_1* pArg7, Object_141934D70_22* pArg8, void* pArg9, unsigned char nArg10)
{
    char nLocal1 = (char)pArg6->n20;
    char nLocal2 = (char)pArg7->n20;
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\convex_contact.cpp"
    D2_ASSERT_TEXT(nLocal1 >= nLocal2, "typeA >= typeB");
    pArg3->nF6 = 0;
    pArg3->nC0 = g_0000000146001C30;
    if (!nLocal1 && !nLocal2)
    {
        void* pLocal3 = &pArg1->n640;
        Object_141934D70_6* pLocal4 = (Object_141934D70_6*)sub_00000001418253B0((Object_1418253B0*)pLocal3, pArg6->n24);
        void* pLocal5 = &pArg1->n640;
        Object_141934D70_7* pLocal6 = (Object_141934D70_7*)sub_00000001418253B0((Object_1418253B0*)pLocal5, pArg7->n24);
        Object_141934D70_4 tLocal7;
        sub_0000000141848820((Object_141848820*)(&tLocal7));
        Object_141934D70_5 tLocal8;
        sub_0000000141848820((Object_141848820*)(&tLocal8));
        float fLocal9 = pLocal4->f10;
        __m128 nLocal10 = pLocal4->n00;
        __m128 nLocal11 = sub_00000001414E75F0((Object_1414E75F0*)pArg8, (Object_1414E75F0_1*)(&nLocal10));
        __m128 nLocal12 = nLocal11;
        __m128 nLocal13 = nLocal12;
        sub_00000001418BD4B0((Object_1418BD4B0*)(&tLocal7), &nLocal13, fLocal9);
        float fLocal14 = pLocal6->f10;
        __m128 nLocal15 = pLocal6->n00;
        __m128 nLocal16 = sub_00000001414E75F0((Object_1414E75F0*)pArg9, (Object_1414E75F0_1*)(&nLocal15));
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = nLocal17;
        sub_00000001418BD4B0((Object_1418BD4B0*)(&tLocal8), &nLocal18, fLocal14);
        sub_0000000141953680((Object_141953680_2*)pArg3, (Object_141953680*)(&tLocal7), (Object_141953680_1*)(&tLocal8));
    }
    else
    {
        if (nLocal1 == 1)
        {
            void* pLocal19 = &pArg1->n658;
            Object_141934D70_9* pLocal20 = (Object_141934D70_9*)((Object_141825010*)pLocal19)->sub_0000000141825010(pArg6->n24);
            Object_141934D70_8 tLocal21;
            sub_0000000141847F30((Object_141847F30*)(&tLocal21));
            float fLocal22 = pLocal20->f20;
            __m128 nLocal23 = pLocal20->n10;
            __m128 nLocal24 = sub_00000001414E75F0((Object_1414E75F0*)pArg8, (Object_1414E75F0_1*)(&nLocal23));
            __m128 nLocal25 = nLocal24;
            __m128 nLocal26 = pLocal20->n00;
            __m128 nLocal27 = sub_00000001414E75F0((Object_1414E75F0*)pArg8, (Object_1414E75F0_1*)(&nLocal26));
            __m128 nLocal28 = nLocal27;
            __m128 nLocal29 = nLocal25;
            __m128 nLocal30 = nLocal28;
            sub_00000001418BD440((Object_1418BD440*)(&tLocal21), (Object_1418BD440_1*)(&nLocal30), (Object_1418BD440_2*)(&nLocal29), fLocal22);
            if (!nLocal2)
            {
                void* pLocal31 = &pArg1->n640;
                Object_141934D70_11* pLocal32 = (Object_141934D70_11*)sub_00000001418253B0((Object_1418253B0*)pLocal31, pArg7->n24);
                Object_141934D70_10 tLocal33;
                sub_0000000141848820((Object_141848820*)(&tLocal33));
                float fLocal34 = pLocal32->f10;
                __m128 nLocal35 = pLocal32->n00;
                __m128 nLocal36 = sub_00000001414E75F0((Object_1414E75F0*)pArg9, (Object_1414E75F0_1*)(&nLocal35));
                __m128 nLocal37 = nLocal36;
                __m128 nLocal38 = nLocal37;
                sub_00000001418BD4B0((Object_1418BD4B0*)(&tLocal33), &nLocal38, fLocal34);
                sub_0000000141953C60((Object_141953C60_3*)pArg3, (Object_141953C60_1*)(&tLocal21), (Object_141953C60_2*)(&tLocal33));
            }
            else
            {
                if (nLocal2 == 1)
                {
                    void* pLocal39 = &pArg1->n658;
                    Object_141934D70_13* pLocal40 = (Object_141934D70_13*)((Object_141825010*)pLocal39)->sub_0000000141825010(pArg7->n24);
                    Object_141934D70_12 tLocal41;
                    sub_0000000141847F30((Object_141847F30*)(&tLocal41));
                    float fLocal42 = pLocal40->f20;
                    __m128 nLocal43 = pLocal40->n10;
                    __m128 nLocal44 = sub_00000001414E75F0((Object_1414E75F0*)pArg9, (Object_1414E75F0_1*)(&nLocal43));
                    __m128 nLocal45 = nLocal44;
                    __m128 nLocal46 = pLocal40->n00;
                    __m128 nLocal47 = sub_00000001414E75F0((Object_1414E75F0*)pArg9, (Object_1414E75F0_1*)(&nLocal46));
                    __m128 nLocal48 = nLocal47;
                    __m128 nLocal49 = nLocal45;
                    __m128 nLocal50 = nLocal48;
                    sub_00000001418BD440((Object_1418BD440*)(&tLocal41), (Object_1418BD440_1*)(&nLocal50), (Object_1418BD440_2*)(&nLocal49), fLocal42);
                    sub_00000001419544F0(pArg3, &tLocal21, &tLocal41);
                }
            }
        }
        else
        {
            if (nLocal1 == 2)
            {
                void* pLocal51 = &pArg1->n670;
                void* pLocal52 = sub_0000000141825340(pLocal51, pArg6->n24);
                if (!nLocal2)
                {
                    void* pLocal53 = &pArg1->n640;
                    Object_141934D70_15* pLocal54 = (Object_141934D70_15*)sub_00000001418253B0((Object_1418253B0*)pLocal53, pArg7->n24);
                    Object_141934D70_14 tLocal55;
                    sub_0000000141848820((Object_141848820*)(&tLocal55));
                    float fLocal56 = pLocal54->f10;
                    __m128 nLocal57 = pLocal54->n00;
                    __m128 nLocal58 = sub_00000001414E75F0((Object_1414E75F0*)pArg9, (Object_1414E75F0_1*)(&nLocal57));
                    __m128 nLocal59 = nLocal58;
                    __m128 nLocal60 = sub_0000000141837620((Object_141837620*)pArg8, (Object_141837620_1*)(&nLocal59));
                    __m128 nLocal61 = nLocal60;
                    __m128 nLocal62 = nLocal61;
                    sub_00000001418BD4B0((Object_1418BD4B0*)(&tLocal55), &nLocal62, fLocal56);
                    sub_00000001419578E0((Object_1419578E0_4*)pArg3, pArg4, pLocal52, (Object_1419578E0_3*)(&tLocal55));
                }
                else
                {
                    if (nLocal2 == 1)
                    {
                        void* pLocal63 = &pArg1->n658;
                        Object_141934D70_17* pLocal64 = (Object_141934D70_17*)((Object_141825010*)pLocal63)->sub_0000000141825010(pArg7->n24);
                        Object_141934D70_16 tLocal65;
                        sub_0000000141847F30((Object_141847F30*)(&tLocal65));
                        float fLocal66 = pLocal64->f20;
                        __m128 nLocal67 = pLocal64->n10;
                        __m128 nLocal68 = sub_00000001414E75F0((Object_1414E75F0*)pArg9, (Object_1414E75F0_1*)(&nLocal67));
                        __m128 nLocal69 = nLocal68;
                        __m128 nLocal70 = sub_0000000141837620((Object_141837620*)pArg8, (Object_141837620_1*)(&nLocal69));
                        __m128 nLocal71 = nLocal70;
                        __m128 nLocal72 = pLocal64->n00;
                        __m128 nLocal73 = sub_00000001414E75F0((Object_1414E75F0*)pArg9, (Object_1414E75F0_1*)(&nLocal72));
                        __m128 nLocal74 = nLocal73;
                        __m128 nLocal75 = sub_0000000141837620((Object_141837620*)pArg8, (Object_141837620_1*)(&nLocal74));
                        __m128 nLocal76 = nLocal75;
                        __m128 nLocal77 = nLocal71;
                        __m128 nLocal78 = nLocal76;
                        sub_00000001418BD440((Object_1418BD440*)(&tLocal65), (Object_1418BD440_1*)(&nLocal78), (Object_1418BD440_2*)(&nLocal77), fLocal66);
                        sub_00000001419580E0(pArg3, pArg4, pLocal52, &tLocal65);
                    }
                    else
                    {
                        if (nLocal2 == 2)
                        {
                            void* pLocal79 = &pArg1->n670;
                            void* pLocal80 = sub_0000000141825340(pLocal79, pArg7->n24);
                            if (nArg10)
                            {
                                sub_00000001418BD420((Object_1418BD420*)pArg5);
                            }
                            Object_141934D70_18 tLocal82;
                            Object_141934D70_19 tLocal81;
                            tLocal82 = *(Object_141934D70_18*)sub_000000014187F210(&tLocal81, (Object_14187F210*)pArg8, (Object_14187F210_1*)pArg9);
                            sub_000000014195B3C0(pArg3, pArg5, pLocal52, pLocal80, &tLocal82);
                        }
                    }
                }
                int nLocal83 = 0;
                for (; nLocal83 < pArg3->nF6; ++nLocal83)
                {
                    __m128 nLocal84 = ((Object_141934D70_21*)pArg3)[nLocal83].n00;
                    __m128 nLocal85 = sub_00000001414E75F0((Object_1414E75F0*)pArg8, (Object_1414E75F0_1*)(&nLocal84));
                    ((Object_141934D70_21*)pArg3)[nLocal83].n00 = nLocal85;
                }
                __m128 nLocal86 = pArg3->nC0;
                __m128 nLocal87 = pArg8->n10;
                __m128 nLocal88 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal87), (Object_1414DD6D0_1*)(&nLocal86));
                pArg3->nC0 = nLocal88;
            }
        }
    }
    unsigned char aLocal94[] = { 0, 0, 0, 0 };
    if (pArg3->nF6 > 0)
    {
        pArg3->nD0 = pArg2->nD0;
        pArg3->nE0 = pArg2->nE0;
        pArg3->fF0 = pArg2->fF0;
        int nLocal89 = 0;
        for (; nLocal89 < pArg3->nF6; ++nLocal89)
        {
            Object_141934D70_24* pLocal90 = (Object_141934D70_24*)(&((Object_141934D70_21*)pArg3)[nLocal89].n00);
            unsigned char nLocal91 = 0;
            void* pLocal92 = pLocal90->p10;
            int nLocal93 = 0;
            for (; nLocal93 < pArg2->nF6; ++nLocal93)
            {
                if (aLocal94[nLocal93] == 1)
                {
                    continue;
                }
                Object_141934D70_26* pLocal95 = (Object_141934D70_26*)(&((Object_141934D70_25*)pArg2)[nLocal93].n00);
                if (pLocal95->p10 == pLocal92)
                {
                    aLocal94[nLocal93] = 1;
                    pLocal90->f1C = pLocal95->f1C;
                    pLocal90->n22 = 0;
                    nLocal91 = 1;
                    break;
                }
            }
            if (!nLocal91)
            {
                pLocal90->n22 = 1;
                pLocal90->f1C = 0.0f;
            }
        }
        return true;
    }
    return false;
}
