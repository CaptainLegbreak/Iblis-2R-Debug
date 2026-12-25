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
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418F8890;
struct Object_1418FC870;
struct Object_1418F7E10;
struct Object_1418F7E10_1;
struct Object_1418F7E10_2;
struct Object_1418F7E10_3;
struct Object_1418F7E10_4;
struct Object_1418F7E10_5;
struct Object_1418F7E10_6;
struct Object_1418F7E10_7;
struct Object_1418F7E10_8;
struct Object_1418F7E10_9;
struct Object_1418F7E10_10;
struct Object_1418F7E10_11;
struct Object_1418F7E10_12;
struct Object_1418F7E10_13;
struct Object_1418F7E10_14;
struct Object_1418F7E10_15;
struct Object_1418F7E10_16;
struct Object_1418F7E10_17;
struct Object_1418F7E10_18;
struct Object_1418F7E10_19;
struct Object_1418F7E10_20;
struct Object_1418F7E10_21;
struct Object_1418F7E10_22;
struct Object_1418F7E10_23;
struct Object_1418F7E10_24;
struct Object_1418F7E10_25;
struct Object_1418F7E10_26;
struct Object_1418F7E10_27;
struct Object_1418F7E10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x10];
    int n24;                            // 0x24
    char _unk0x28[0x14];
    int n3C;                            // 0x3C
    char _unk0x40[0x8];
    void* p48;                          // 0x48
};
struct Object_1418F7E10_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_1418F7E10_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0x8];
    void* p48;                          // 0x48
};
struct Object_1418F7E10_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
};
struct Object_1418F7E10_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
};
struct Object_1418F7E10_5
{
    long long _unk0x00[10];
};
struct Object_1418F7E10_6
{
    __m128 n00;                         // 0x00
};
struct Object_1418F7E10_7
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_1418F7E10_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
};
struct Object_1418F7E10_9
{
    long long _unk0x00[14];
};
struct Object_1418F7E10_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    int n60;                            // 0x60
    int n64;                            // 0x64
    char _unk0x68[0x8];
    unsigned char n70;                  // 0x70
};
struct Object_1418F7E10_11
{
    long long _unk0x00[7];
};
struct Object_1418F7E10_12
{
    long long _unk0x00[10];
};
struct Object_1418F7E10_13
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1418F7E10_14
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1418F7E10_15
{
    int n00;                            // 0x00
};
struct Object_1418F7E10_16
{
    char _unk0x00[0x8];
    Object_1418F7E10_18* p08;           // 0x08
    Object_1418F7E10_15* p10;           // 0x10
};
struct Object_1418F7E10_17
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    Object_1418F7E10_19* p18;           // 0x18
    char _unk0x20[0x8];
    Object_1418F7E10_16* p28;           // 0x28
};
struct Object_1418F7E10_18
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1418F7E10_19
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1418F7E10_20
{
    long long _unk0x00[7];
};
struct Object_1418F7E10_21
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    unsigned char n38;                  // 0x38
};
struct Object_1418F7E10_22
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x50];
    int n60;                            // 0x60
};
struct Object_1418F7E10_23
{
    long long _unk0x00[7];
};
struct Object_1418F7E10_24
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1418F7E10_25
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x50];
    int n60;                            // 0x60
};
struct Object_1418F7E10_26
{
    long long _unk0x00[7];
};
struct Object_1418F7E10_27
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};

extern __m128 g_0000000145FFE340;   // 0x0000000145FFE340
extern __m128 g_0000000145FFE420;   // 0x0000000145FFE420
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmLT(void*, void*);   // 0x0000000141804E10
void Init_1418F8890(Object_1418F8890*);   // 0x00000001418F8890
void sub_00000001418FC870(Object_1418FC870*);   // 0x00000001418FC870
void sub_0000000141901C80(void*);   // 0x0000000141901C80
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001418F7E10
bool sub_00000001418F7E10(Object_1418F7E10_2* pArg1, Object_1418F7E10* pArg2, Object_1418F7E10_6* pArg3)
{
    Init_1418F8890((Object_1418F8890*)pArg1);
    Object_1418F7E10_1* pLocal1 = (Object_1418F7E10_1*)pArg2->p48;
    while (pLocal1)
    {
        __m128 nLocal2 = g_0000000145FFE420;
        __m128 nLocal3 = pLocal1->n40;
        __m128 nLocal4 = pLocal1->n30;
        __m128 nLocal5 = bcDot3(&nLocal4, &nLocal3);
        __m128 nLocal6 = nLocal5;
        __m128 nLocal7 = nLocal2;
        __m128 nLocal8 = nLocal6;
        if (dmLT(&nLocal8, &nLocal7))
        {
            return false;
        }
        pLocal1 = (Object_1418F7E10_1*)pLocal1->p20;
    }
    pArg1->n24 = pArg2->n10;
    pArg1->n10 = pArg2->n24;
    pArg1->n3C = pArg2->n3C;
    if (pArg1->n24 < 4 || pArg1->n10 < 4)
    {
        return false;
    }
    pArg1->n20 = pArg1->n24;
    pArg1->n38 = pArg1->n3C;
    int nLocal9 = (int)((long long)pArg1->n10 * 80 + (long long)pArg1->n20 * 112 + (long long)pArg1->n38 * 56);
    pArg1->p00 = sub_00000001417D4D50(nLocal9, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp", 0x7DA, (void*)"dmHullBuilder::BuildDual");
    memset(pArg1->p00, 0, (long long)nLocal9);
    void* pLocal10 = pArg1->p00;
    pArg1->p08 = pLocal10;
    pLocal10 = &((Object_1418F7E10_3*)pLocal10)[pArg1->n10].n00;
    pArg1->p18 = pLocal10;
    pLocal10 = &((Object_1418F7E10_4*)pLocal10)[pArg1->n20].n00;
    pArg1->p30 = pLocal10;
    Object_1418F7E10_7* pLocal11 = (Object_1418F7E10_7*)pArg2->p48;
    int nLocal12 = 0;
    for (; nLocal12 < pArg1->n10; ++nLocal12)
    {
        Object_1418F7E10_8* pLocal13 = (Object_1418F7E10_8*)((Object_1418F7E10_5*)pArg1->p08 + nLocal12);
        __m128 nLocal14 = pArg3->n00;
        __m128 nLocal15 = pLocal11->n40;
        __m128 nLocal16 = pLocal11->n30;
        __m128 nLocal17 = bcDot3(&nLocal16, &nLocal15);
        __m128 nLocal18 = nLocal17;
        __m128 nLocal19 = pLocal11->n30;
        __m128 nLocal20 = bcSplat((Object_1418004F0*)(&nLocal19), (Object_1418004F0_1*)(&nLocal18));
        __m128 nLocal21 = nLocal20;
        __m128 nLocal22 = nLocal14;
        __m128 nLocal23 = nLocal21;
        __m128 nLocal24 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal23), (Object_141110BF0_1*)(&nLocal22));
        pLocal13->n30 = nLocal24;
        pLocal13->n28 = nLocal12;
        pLocal13->n40 = nLocal12;
        pLocal13->n48 = 0;
        pLocal13->p18 = 0;
        pLocal13->p08 = 0;
        pLocal13->p10 = 0;
        pLocal11 = (Object_1418F7E10_7*)pLocal11->p20;
    }
    int nLocal25 = 0;
    int nLocal26 = 0;
    for (; nLocal26 < pArg1->n24; ++nLocal26)
    {
        Object_1418F7E10_10* pLocal27 = (Object_1418F7E10_10*)((Object_1418F7E10_9*)pArg1->p18 + nLocal26);
        pLocal27->n00 = nLocal26;
        pLocal27->p08 = (Object_1418F7E10_11*)pArg1->p30 + nLocal25;
        pLocal27->p10 = 0;
        pLocal27->p18 = !nLocal26 ? 0 : (char*)pLocal27 - 112;
        pLocal27->p20 = nLocal26 == pArg1->n24 - 1 ? 0 : &pLocal27->n70;
        pLocal27->n30 = g_0000000145FFE340;
        pLocal27->n40 = g_0000000145FFE340;
        pLocal27->n50 = g_0000000145FFE340;
        pLocal27->n60 = 0;
        pLocal27->n64 = 0;
        Object_1418F7E10_13* pLocal28 = (Object_1418F7E10_13*)((Object_1418F7E10_12*)pArg2->p08 + nLocal26);
        void* pLocal29 = pLocal28->p20;
        Object_1418F7E10_17* pLocal30 = (Object_1418F7E10_17*)pLocal29;
        do
        {
            Object_1418F7E10_14* pLocal31 = (Object_1418F7E10_14*)((Object_1418F7E10_11*)pArg1->p30 + nLocal25);
            pLocal31->p10 = pLocal27;
            pLocal31->p08 = (Object_1418F7E10_5*)pArg1->p08 + pLocal30->p28->p10->n00;
            pLocal31->n00 = nLocal25;
            pLocal31->p20 = 0;
            pLocal31->p18 = 0;
            pLocal31->p28 = 0;
            pLocal31->p30 = (Object_1418F7E10_9*)pArg1->p18 + pLocal30->p28->p08->n28;
#line 2074 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(pLocal30->p28->p08->n28 < pArg1->n24, "baseEdge->m_twin->m_vertex->index < m_faceCount");
            ++nLocal25;
            pLocal30 = (Object_1418F7E10_17*)pLocal30->p18->p28;
            ++pLocal27->n60;
#line 2082 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(pLocal30->p08 == pLocal28, "baseEdge->m_vertex == baseVertex");
        } while (pLocal30 != pLocal29);
        int nLocal32 = 0;
        for (; nLocal32 < pLocal27->n60; ++nLocal32)
        {
            Object_1418F7E10_21* pLocal33 = (Object_1418F7E10_21*)((Object_1418F7E10_20*)pLocal27->p08 + nLocal32);
            pLocal33->p18 = !nLocal32 ? (void*)(&((Object_1418F7E10_20*)pLocal27->p08)[pLocal27->n60] - 1) : (void*)((char*)pLocal33 - 56);
            pLocal33->p20 = nLocal32 == pLocal27->n60 - 1 ? (void*)pLocal27->p08 : (void*)(&pLocal33->n38);
        }
        sub_0000000141901C80(pLocal27);
    }
    pArg1->p48 = pArg1->p18;
#line 2099 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(nLocal25 == pArg1->n3C, "halfEdgeIndex == m_halfEdgeCount");
    int nLocal34 = 0;
    for (; nLocal34 < pArg1->n24; ++nLocal34)
    {
        Object_1418F7E10_22* pLocal35 = (Object_1418F7E10_22*)((Object_1418F7E10_9*)pArg1->p18 + nLocal34);
        int nLocal36 = 0;
        for (; nLocal36 < pLocal35->n60; ++nLocal36)
        {
            Object_1418F7E10_24* pLocal37 = (Object_1418F7E10_24*)((Object_1418F7E10_23*)pLocal35->p08 + nLocal36);
            if (pLocal37->p28)
            {
                continue;
            }
            unsigned char found = 0;
            Object_1418F7E10_25* pLocal39 = (Object_1418F7E10_25*)pLocal37->p30;
            int nLocal40 = 0;
            for (; nLocal40 < pLocal39->n60; ++nLocal40)
            {
                Object_1418F7E10_27* pLocal41 = (Object_1418F7E10_27*)((Object_1418F7E10_26*)pLocal39->p08 + nLocal40);
                if (pLocal41->p30 == pLocal35)
                {
#line 2126 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
                    D2_ASSERT_TEXT(!pLocal41->p28, "twin->m_twin == nullptr");
                    pLocal37->p28 = pLocal41;
                    pLocal41->p28 = pLocal37;
                    found = 1;
                    break;
                }
            }
#line 2134 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(found, "found");
            if (false)
            {
                sub_0000000140BBFFF0(&found);
            }
        }
    }
    sub_00000001418FC870((Object_1418FC870*)pArg1);
    return true;
}
