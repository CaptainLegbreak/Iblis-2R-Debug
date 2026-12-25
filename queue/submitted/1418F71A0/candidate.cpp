// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418F6770;
struct Object_1418F8C70_1;
struct Object_141900590;
struct Object_1419020E0;
struct Object_141902320;
struct Object_141902510;
struct Object_141902530;
struct Object_141902700;
struct Object_141902D00;
struct Object_1418F71A0;
struct Object_1418F71A0_1;
struct Object_1418F71A0_2;
struct Object_1418F71A0_3;
struct Object_1418F71A0_4;
struct Object_1418F71A0_5;
struct Object_1418F71A0_6;
struct Object_1418F71A0_7;
struct Object_1418F71A0_8;
struct Object_1418F71A0
{
    void* _unk0x00[408];
};
struct Object_1418F71A0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    __m128 n30;                         // 0x30
};
struct Object_1418F71A0_3
{
    long long _unk0x00[22];
};
struct Object_1418F71A0_2
{
    char _unk0x00[0x20];
    Object_1418F71A0_3 a20[1];
};
struct Object_1418F71A0_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x90];
};
struct Object_1418F71A0_5
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1418F71A0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1418F71A0_7
{
    long long _unk0x00[408];
};
struct Object_1418F71A0_8
{
    char _unk0x00[0xCA4];
    float fCA4;                         // 0xCA4
    float fCA8;                         // 0xCA8
};

struct sub_00000001418F6730_Object
{
    sub_00000001418F6730_Object();   // 0x00000001418F6730
    void* _unk0x00[1];
};
extern __m128 g_0000000145FFE400;   // 0x0000000145FFE400
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLT(void*, void*);   // 0x0000000141804E10
int sub_0000000141861220(void*);   // 0x0000000141861220
void* sub_0000000141861240(void*);   // 0x0000000141861240
void sub_00000001418F6770(Object_1418F6770*);   // 0x00000001418F6770
bool sub_00000001418F6C40(void*, void*, int, int);   // 0x00000001418F6C40
bool sub_00000001418F7E10(void*, void*, void*);   // 0x00000001418F7E10
void sub_00000001418F8C70(void*, Object_1418F8C70_1*);   // 0x00000001418F8C70
void* sub_0000000141900590(Object_141900590*, int);   // 0x0000000141900590
bool sub_0000000141901CA0(void*);   // 0x0000000141901CA0
bool sub_0000000141901E90(void*, void*, void*);   // 0x0000000141901E90
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001419020E0(Object_1419020E0*);   // 0x00000001419020E0
void sub_0000000141902320(Object_141902320*);   // 0x0000000141902320
float sub_0000000141902510(Object_141902510*);   // 0x0000000141902510
void* sub_0000000141902530(Object_141902530*, void*);   // 0x0000000141902530
int sub_0000000141902560(void*);   // 0x0000000141902560
float sub_0000000141902700(Object_141902700*);   // 0x0000000141902700
void sub_0000000141902D00(Object_141902D00*, void**);   // 0x0000000141902D00
extern "C" float cosf(float);

// 0x00000001418F71A0
unsigned char sub_00000001418F71A0(Object_1418F71A0_8* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_1418F71A0 tLocal1;
    ((sub_00000001418F6730_Object*)(&tLocal1))->sub_00000001418F6730_Object::sub_00000001418F6730_Object();
    unsigned char nLocal2 = (unsigned char)sub_00000001418F6C40(&tLocal1, pArg2, nArg3, nArg4);
    if (!nLocal2)
    {
        unsigned char nLocal3 = 0;
        sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
        return (unsigned char)nLocal3;
    }
    int nLocal4 = sub_0000000141861220(&tLocal1);
    Object_1418F71A0_2* pLocal5 = (Object_1418F71A0_2*)sub_00000001417D4D50((int)((long long)nLocal4 * 176), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp", 0x8A4, (void*)"dmHullBuilder::BuildClustered");
    int nLocal6 = 0;
    Object_1418F71A0_1* pLocal7 = (Object_1418F71A0_1*)sub_0000000141861240(&tLocal1);
    for (; pLocal7; pLocal7 = (Object_1418F71A0_1*)pLocal7->p20, ++nLocal6)
    {
        sub_00000001419020E0((Object_1419020E0*)(&pLocal5->a20[nLocal6]));
        void* pLocal8 = &pLocal5->a20[nLocal6];
        sub_0000000141902D00((Object_141902D00*)pLocal8, (void**)(&pLocal7));
        ((Object_1418F71A0_4*)pLocal5)[nLocal6].n00 = pLocal7->n30;
    }
    __m128 nLocal9 = sub_0000000141123A60(cosf(0.0872664675f));
    int nLocal10 = 0;
    unsigned char nLocal11 = 0;
    for (;;)
    {
        __m128 nLocal12 = g_0000000145FFE400;
        __m128 nLocal13 = sub_00000001418004B0(&nLocal12);
        int nLocal14 = 0;
        int nLocal15 = 0;
        int nLocal16 = 0;
        for (; nLocal16 < nLocal4; ++nLocal16)
        {
            if (!sub_0000000141902560(&pLocal5->a20[nLocal16]))
            {
                continue;
            }
            __m128 nLocal17 = ((Object_1418F71A0_4*)pLocal5)[nLocal16].n00;
            int nLocal18 = nLocal16 + 1;
            for (; nLocal18 < nLocal4; ++nLocal18)
            {
                if (!sub_0000000141902560(&pLocal5->a20[nLocal18]))
                {
                    continue;
                }
                __m128 nLocal19 = ((Object_1418F71A0_4*)pLocal5)[nLocal18].n00;
                __m128 nLocal20 = nLocal19;
                __m128 nLocal21 = nLocal17;
                __m128 nLocal22 = bcDot3(&nLocal21, &nLocal20);
                __m128 nLocal23 = nLocal13;
                __m128 nLocal24 = nLocal22;
                if (dmGT(&nLocal24, &nLocal23))
                {
                    nLocal13 = nLocal22;
                    nLocal14 = nLocal16;
                    nLocal15 = nLocal18;
                }
            }
        }
        __m128 nLocal25 = nLocal9;
        __m128 nLocal26 = nLocal13;
        if (dmLT(&nLocal26, &nLocal25))
        {
            break;
        }
        nLocal11 = 1;
#line 2268 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(nLocal14 != nLocal15, "bestI != bestJ");
        Object_1418F71A0_6* pLocal27 = (Object_1418F71A0_6*)(&((Object_1418F71A0_4*)pLocal5)[nLocal14]);
        Object_1418F71A0_5* pLocal28 = (Object_1418F71A0_5*)(&((Object_1418F71A0_4*)pLocal5)[nLocal15]);
        int nLocal29 = 0;
        for (; nLocal29 < sub_0000000141902560(&pLocal28->n20); ++nLocal29)
        {
            void* pLocal30 = &pLocal27->n20;
            void* pLocal31 = &pLocal28->n20;
            sub_0000000141902D00((Object_141902D00*)pLocal30, (void**)sub_0000000141900590((Object_141900590*)pLocal31, nLocal29));
        }
        sub_0000000141902320((Object_141902320*)(&pLocal28->n20));
        nLocal2 = (unsigned char)sub_0000000141901CA0(pLocal27);
        if (!nLocal2)
        {
            sub_00000001417D4E40((void*)"Domino Warning: dmHullBuilder failed to compute a cluster normal\n");
            int nLocal32 = 0;
            for (; nLocal32 < nLocal4; ++nLocal32)
            {
                sub_0000000141902320((Object_141902320*)(&pLocal5->a20[nLocal32]));
            }
            FreeMemory_140727C50(pLocal5);
            sub_00000001418F8C70(pArg1, (Object_1418F8C70_1*)(&tLocal1));
            unsigned char nLocal33 = 1;
            sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
            return (unsigned char)nLocal33;
        }
        ++nLocal10;
        if (nLocal10 == nLocal4 * nLocal4)
        {
            sub_00000001417D4E40((void*)"Domino Warning: dmHullBuilder exceeded the iteration limit\n");
            int nLocal34 = 0;
            for (; nLocal34 < nLocal4; ++nLocal34)
            {
                sub_0000000141902320((Object_141902320*)(&pLocal5->a20[nLocal34]));
            }
            FreeMemory_140727C50(pLocal5);
            sub_00000001418F8C70(pArg1, (Object_1418F8C70_1*)(&tLocal1));
            unsigned char nLocal35 = 1;
            sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
            return (unsigned char)nLocal35;
        }
    }
    if (!nLocal11)
    {
        int nLocal36 = 0;
        for (; nLocal36 < nLocal4; ++nLocal36)
        {
            sub_0000000141902320((Object_141902320*)(&pLocal5->a20[nLocal36]));
        }
        FreeMemory_140727C50(pLocal5);
        sub_00000001418F8C70(pArg1, (Object_1418F8C70_1*)(&tLocal1));
        unsigned char nLocal37 = 1;
        sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
        return (unsigned char)nLocal37;
    }
    __m128 nLocal38;
    sub_0000000141902530((Object_141902530*)(&tLocal1), &nLocal38);
    int nLocal39 = 0;
    int nLocal40 = 0;
    for (; nLocal40 < nLocal4; ++nLocal40)
    {
        if (!sub_0000000141902560(&pLocal5->a20[nLocal40]))
        {
            continue;
        }
        void* pLocal41 = &((Object_1418F71A0_4*)pLocal5)[nLocal40];
        __m128 nLocal42 = nLocal38;
        nLocal2 = (unsigned char)sub_0000000141901E90(pLocal41, &tLocal1, &nLocal42);
        if (!nLocal2)
        {
            sub_00000001417D4E40((void*)"Domino Warning: dmHullBuilder failed to compute a cluster offset\n");
            int nLocal43 = 0;
            for (; nLocal43 < nLocal4; ++nLocal43)
            {
                sub_0000000141902320((Object_141902320*)(&pLocal5->a20[nLocal43]));
            }
            FreeMemory_140727C50(pLocal5);
            sub_00000001418F8C70(pArg1, (Object_1418F8C70_1*)(&tLocal1));
            unsigned char nLocal44 = 1;
            sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
            return (unsigned char)nLocal44;
        }
        ++nLocal39;
    }
    if (nLocal39 < 4)
    {
        sub_00000001417D4E40((void*)"Domino Warning: dmHullBuilder obtained less than 4 clusters\n");
        int nLocal45 = 0;
        for (; nLocal45 < nLocal4; ++nLocal45)
        {
            sub_0000000141902320((Object_141902320*)(&pLocal5->a20[nLocal45]));
        }
        FreeMemory_140727C50(pLocal5);
        sub_00000001418F8C70(pArg1, (Object_1418F8C70_1*)(&tLocal1));
        unsigned char nLocal46 = 1;
        sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
        return (unsigned char)nLocal46;
    }
    void* pLocal47 = sub_00000001417D4D50((int)((long long)nLocal39 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp", 0x950, (void*)"dmHullBuilder::BuildClustered");
    nLocal6 = 0;
    int nLocal48 = 0;
    for (; nLocal48 < nLocal4; ++nLocal48)
    {
        if (!sub_0000000141902560(&pLocal5->a20[nLocal48]))
        {
            continue;
        }
#line 2393 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(nLocal6 < nLocal39, "index < clusterCount");
        __m128 nLocal49 = ((Object_1418F71A0_4*)pLocal5)[nLocal48].n10;
        __m128 nLocal50 = ((Object_1418F71A0_4*)pLocal5)[nLocal48].n00;
        __m128 nLocal51 = bcSplat((Object_1418004F0*)(&nLocal50), (Object_1418004F0_1*)(&nLocal49));
        ((__m128*)pLocal47)[nLocal6] = nLocal51;
        ++nLocal6;
    }
    int nLocal52 = 0;
    for (; nLocal52 < nLocal4; ++nLocal52)
    {
        sub_0000000141902320((Object_141902320*)(&pLocal5->a20[nLocal52]));
    }
    FreeMemory_140727C50(pLocal5);
    pLocal5 = 0;
    Object_1418F71A0_7 tLocal53;
    ((sub_00000001418F6730_Object*)(&tLocal53))->sub_00000001418F6730_Object::sub_00000001418F6730_Object();
    nLocal2 = (unsigned char)sub_00000001418F6C40(&tLocal53, pLocal47, nLocal39, nLocal39);
    FreeMemory_140727C50(pLocal47);
    pLocal47 = 0;
    if (!nLocal2)
    {
        sub_00000001418F8C70(pArg1, (Object_1418F8C70_1*)(&tLocal1));
        unsigned char nLocal54 = 1;
        sub_00000001418F6770((Object_1418F6770*)(&tLocal53));
        sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
        return (unsigned char)nLocal54;
    }
    __m128 nLocal55 = nLocal38;
    nLocal2 = (unsigned char)sub_00000001418F7E10(pArg1, &tLocal53, &nLocal55);
    if (!nLocal2)
    {
        sub_00000001418F8C70(pArg1, (Object_1418F8C70_1*)(&tLocal1));
        unsigned char nLocal56 = 1;
        sub_00000001418F6770((Object_1418F6770*)(&tLocal53));
        sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
        return (unsigned char)nLocal56;
    }
    float fLocal57 = sub_0000000141902510((Object_141902510*)(&tLocal1));
    float fLocal58 = sub_0000000141902700((Object_141902700*)(&tLocal1));
    float fLocal59 = pArg1->fCA4;
    float fLocal60 = pArg1->fCA8;
    if (0.800000012f * fLocal57 > fLocal59 || fLocal59 > 1.20000005f * fLocal57 || 0.800000012f * fLocal58 > fLocal60 || fLocal60 > 1.20000005f * fLocal58)
    {
        sub_00000001417D4E40((void*)"Domino Warning: dmHullBuilder metric checks failed\n");
        sub_00000001418F8C70(pArg1, (Object_1418F8C70_1*)(&tLocal1));
        unsigned char nLocal61 = 1;
        sub_00000001418F6770((Object_1418F6770*)(&tLocal53));
        sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
        return (unsigned char)nLocal61;
    }
    unsigned char nLocal62 = 1;
    sub_00000001418F6770((Object_1418F6770*)(&tLocal53));
    sub_00000001418F6770((Object_1418F6770*)(&tLocal1));
    return (unsigned char)nLocal62;
}
