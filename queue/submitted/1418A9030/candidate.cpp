// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_1418AF530;
struct Object_1418AF530_1;
struct Object_1418A9030;
struct Object_1418A9030_1;
struct Object_1418A9030_2;
struct Object_1418A9030_3;
struct Object_1418A9030_4;
struct Object_1418A9030_5;
struct Object_1418A9030_6;
struct Object_1418A9030_7;
struct Object_1418A9030_8;
struct Object_1418A9030_9;
struct Object_1418A9030_10;
struct Object_1418A9030_11;
struct Object_1418A9030_12;
struct Object_1418A9030_13;
struct Object_1418A9030_14;
struct Object_1418A9030_15;
struct Object_1418A9030_16;
struct Object_1418A9030_17;
struct Object_1418A9030_18;
struct Object_1418A9030_19;
struct Object_1418A9030_20;
struct Object_1418A9030_21;
struct Object_1418A9030_22;
struct Object_1418A9030
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1418A9030_1
{
    long long _unk0x00[8];
};
struct Object_1418A9030_2
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418A9030_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418A9030_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418A9030_5
{
    void* _unk0x00[4];
};
struct Object_1418A9030_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1418A9030_7
{
    void* _unk0x00[4];
};
struct Object_1418A9030_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1418A9030_9
{
    long long _unk0x00[4];
};
struct Object_1418A9030_10
{
    int n00;                            // 0x00
};
struct Object_1418A9030_11
{
    void* _unk0x00[4];
};
struct Object_1418A9030_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1418A9030_13
{
    void* _unk0x00[4];
};
struct Object_1418A9030_14
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1418A9030_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
};
struct Object_1418A9030_16
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
};
struct Object_1418A9030_17
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
};
struct Object_1418A9030_18
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
};
struct Object_1418A9030_19
{
    void* _unk0x00[4];
};
struct Object_1418A9030_20
{
    void* _unk0x00[4];
};
struct Object_1418A9030_21
{
    long long _unk0x00[4];
};
struct Object_1418A9030_22
{
    void* _unk0x00[4];
};

void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
void sub_000000014187ED80(Object_14187ED80_2*, Object_14187ED80_1*, Object_14187ED80*);   // 0x000000014187ED80
void* sub_00000001418AF530(Object_1418AF530*, Object_1418AF530_1*);   // 0x00000001418AF530

// 0x00000001418A9030
void sub_00000001418A9030(Object_1418A9030* pArg1, int nArg2)
{
#line 592 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nArg2 != -1, "iA != dm_nullIndex");
    Object_1418A9030_2* pLocal1 = (Object_1418A9030_2*)((Object_1418A9030_1*)pArg1->p00 + nArg2);
    if (pLocal1->n34 < 2)
    {
        return;
    }
    int nLocal2 = pLocal1->n2C;
    int nLocal3 = pLocal1->n30;
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < pArg1->n08, "0 <= iB && iB < m_capacity");
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < pArg1->n08, "0 <= iC && iC < m_capacity");
    Object_1418A9030_3* pLocal4 = (Object_1418A9030_3*)((Object_1418A9030_1*)pArg1->p00 + nLocal2);
    Object_1418A9030_4* pLocal5 = (Object_1418A9030_4*)((Object_1418A9030_1*)pArg1->p00 + nLocal3);
    if (!pLocal4->n34)
    {
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(pLocal5->n34 > 0, "C->height > 0");
        int nLocal6 = pLocal5->n2C;
        int nLocal7 = pLocal5->n30;
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < pArg1->n08, "0 <= iF && iF < m_capacity");
#line 622 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 < pArg1->n08, "0 <= iG && iG < m_capacity");
        Object_1418A9030_8* pLocal8 = (Object_1418A9030_8*)((Object_1418A9030_1*)pArg1->p00 + nLocal6);
        Object_1418A9030_6* pLocal9 = (Object_1418A9030_6*)((Object_1418A9030_1*)pArg1->p00 + nLocal7);
        void* pLocal10 = pLocal5;
        __m128 nLocal11;
        sub_00000001418AF530((Object_1418AF530*)pLocal10, (Object_1418AF530_1*)(&nLocal11));
        Object_1418A9030_5 tLocal12;
        sub_000000014187ED80((Object_14187ED80_2*)(&tLocal12), (Object_14187ED80_1*)(&pLocal4->n00), (Object_14187ED80*)(&pLocal9->n00));
        __m128 nLocal13;
        sub_00000001418AF530((Object_1418AF530*)(&tLocal12), (Object_1418AF530_1*)(&nLocal13));
        Object_1418A9030_7 tLocal14;
        sub_000000014187ED80((Object_14187ED80_2*)(&tLocal14), (Object_14187ED80_1*)(&pLocal8->n00), (Object_14187ED80*)(&pLocal4->n00));
        __m128 nLocal15;
        sub_00000001418AF530((Object_1418AF530*)(&tLocal14), (Object_1418AF530_1*)(&nLocal15));
        __m128 nLocal16 = sub_0000000141123480(nLocal13, nLocal15);
        if (dmLT(nLocal11, nLocal16))
        {
            return;
        }
        if (dmLT(nLocal13, nLocal15))
        {
            pLocal1->n2C = nLocal6;
            pLocal5->n2C = nLocal2;
            pLocal4->n28 = nLocal3;
            pLocal8->n28 = nArg2;
            *(Object_1418A9030_9*)pLocal5 = *(Object_1418A9030_9*)(&tLocal12);
            pLocal5->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal4->n34, (int*)(&pLocal9->n34)))->n00 + 1;
            pLocal1->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0((int*)(&pLocal8->n34), &pLocal5->n34))->n00 + 1;
        }
        else
        {
            pLocal1->n2C = nLocal7;
            pLocal5->n30 = nLocal2;
            pLocal4->n28 = nLocal3;
            pLocal9->n28 = nArg2;
            *(Object_1418A9030_9*)pLocal5 = *(Object_1418A9030_9*)(&tLocal14);
            pLocal5->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0((int*)(&pLocal8->n34), &pLocal4->n34))->n00 + 1;
            pLocal1->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0((int*)(&pLocal9->n34), &pLocal5->n34))->n00 + 1;
        }
        return;
    }
    if (!pLocal5->n34)
    {
#line 678 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(pLocal4->n34 > 0, "B->height > 0");
        int nLocal17 = pLocal4->n2C;
        int nLocal18 = pLocal4->n30;
#line 682 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal17 >= 0 && nLocal17 < pArg1->n08, "0 <= iD && iD < m_capacity");
#line 683 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal18 >= 0 && nLocal18 < pArg1->n08, "0 <= iE && iE < m_capacity");
        Object_1418A9030_14* pLocal19 = (Object_1418A9030_14*)((Object_1418A9030_1*)pArg1->p00 + nLocal17);
        Object_1418A9030_12* pLocal20 = (Object_1418A9030_12*)((Object_1418A9030_1*)pArg1->p00 + nLocal18);
        void* pLocal21 = pLocal4;
        __m128 nLocal22;
        sub_00000001418AF530((Object_1418AF530*)pLocal21, (Object_1418AF530_1*)(&nLocal22));
        Object_1418A9030_11 tLocal23;
        sub_000000014187ED80((Object_14187ED80_2*)(&tLocal23), (Object_14187ED80_1*)(&pLocal5->n00), (Object_14187ED80*)(&pLocal20->n00));
        __m128 nLocal24;
        sub_00000001418AF530((Object_1418AF530*)(&tLocal23), (Object_1418AF530_1*)(&nLocal24));
        Object_1418A9030_13 tLocal25;
        sub_000000014187ED80((Object_14187ED80_2*)(&tLocal25), (Object_14187ED80_1*)(&pLocal5->n00), (Object_14187ED80*)(&pLocal19->n00));
        __m128 nLocal26;
        sub_00000001418AF530((Object_1418AF530*)(&tLocal25), (Object_1418AF530_1*)(&nLocal26));
        __m128 nLocal27 = sub_0000000141123480(nLocal24, nLocal26);
        if (dmLT(nLocal22, nLocal27))
        {
            return;
        }
        if (dmLT(nLocal24, nLocal26))
        {
            pLocal1->n30 = nLocal17;
            pLocal4->n2C = nLocal3;
            pLocal5->n28 = nLocal2;
            pLocal19->n28 = nArg2;
            *(Object_1418A9030_9*)pLocal4 = *(Object_1418A9030_9*)(&tLocal23);
            pLocal4->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal5->n34, (int*)(&pLocal20->n34)))->n00 + 1;
            pLocal1->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal4->n34, (int*)(&pLocal19->n34)))->n00 + 1;
        }
        else
        {
            pLocal1->n30 = nLocal18;
            pLocal4->n30 = nLocal3;
            pLocal5->n28 = nLocal2;
            pLocal20->n28 = nArg2;
            *(Object_1418A9030_9*)pLocal4 = *(Object_1418A9030_9*)(&tLocal25);
            pLocal4->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0((int*)(&pLocal19->n34), &pLocal5->n34))->n00 + 1;
            pLocal1->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal4->n34, (int*)(&pLocal20->n34)))->n00 + 1;
        }
        return;
    }
    int nLocal28 = pLocal4->n34;
    int nLocal29 = pLocal5->n34;
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal28 > 0, "hB > 0");
#line 742 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal29 > 0, "hC > 0");
    int nLocal30 = pLocal4->n2C;
    int nLocal31 = pLocal4->n30;
    int nLocal32 = pLocal5->n2C;
    int nLocal33 = pLocal5->n30;
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal30 >= 0 && nLocal30 < pArg1->n08, "0 <= iD && iD < m_capacity");
#line 749 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal31 >= 0 && nLocal31 < pArg1->n08, "0 <= iE && iE < m_capacity");
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal32 >= 0 && nLocal32 < pArg1->n08, "0 <= iF && iF < m_capacity");
#line 751 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal33 >= 0 && nLocal33 < pArg1->n08, "0 <= iG && iG < m_capacity");
    Object_1418A9030_15* pLocal34 = (Object_1418A9030_15*)((Object_1418A9030_1*)pArg1->p00 + nLocal30);
    Object_1418A9030_16* pLocal35 = (Object_1418A9030_16*)((Object_1418A9030_1*)pArg1->p00 + nLocal31);
    Object_1418A9030_17* pLocal36 = (Object_1418A9030_17*)((Object_1418A9030_1*)pArg1->p00 + nLocal32);
    Object_1418A9030_18* pLocal37 = (Object_1418A9030_18*)((Object_1418A9030_1*)pArg1->p00 + nLocal33);
    int nLocal38 = pLocal34->n34;
    int nLocal39 = pLocal35->n34;
    int nLocal40 = pLocal36->n34;
    int nLocal41 = pLocal37->n34;
    void* pLocal42 = pLocal4;
    __m128 nLocal43;
    sub_00000001418AF530((Object_1418AF530*)pLocal42, (Object_1418AF530_1*)(&nLocal43));
    void* pLocal44 = pLocal5;
    __m128 nLocal45;
    sub_00000001418AF530((Object_1418AF530*)pLocal44, (Object_1418AF530_1*)(&nLocal45));
    __m128 nLocal46 = sub_0000000141110BF0(nLocal43, nLocal45);
    Object_1418A9030_19 tLocal47;
    sub_000000014187ED80((Object_14187ED80_2*)(&tLocal47), (Object_14187ED80_1*)(&pLocal4->n00), (Object_14187ED80*)(&pLocal36->n00));
    __m128 nLocal48;
    sub_00000001418AF530((Object_1418AF530*)(&tLocal47), (Object_1418AF530_1*)(&nLocal48));
    Object_1418A9030_20 tLocal49;
    sub_000000014187ED80((Object_14187ED80_2*)(&tLocal49), (Object_14187ED80_1*)(&pLocal4->n00), (Object_14187ED80*)(&pLocal37->n00));
    __m128 nLocal50;
    sub_00000001418AF530((Object_1418AF530*)(&tLocal49), (Object_1418AF530_1*)(&nLocal50));
    Object_1418A9030_21 tLocal51;
    sub_000000014187ED80((Object_14187ED80_2*)(&tLocal51), (Object_14187ED80_1*)(&pLocal5->n00), (Object_14187ED80*)(&pLocal34->n00));
    __m128 nLocal52;
    sub_00000001418AF530((Object_1418AF530*)(&tLocal51), (Object_1418AF530_1*)(&nLocal52));
    Object_1418A9030_22 tLocal53;
    sub_000000014187ED80((Object_14187ED80_2*)(&tLocal53), (Object_14187ED80_1*)(&pLocal5->n00), (Object_14187ED80*)(&pLocal35->n00));
    __m128 nLocal54;
    sub_00000001418AF530((Object_1418AF530*)(&tLocal53), (Object_1418AF530_1*)(&nLocal54));
    __m128 nLocal55 = sub_0000000141110BF0(nLocal43, nLocal50);
    __m128 nLocal56 = sub_0000000141110BF0(nLocal43, nLocal48);
    __m128 nLocal57 = sub_0000000141110BF0(nLocal45, nLocal54);
    __m128 nLocal58 = sub_0000000141110BF0(nLocal45, nLocal52);
    int nLocal59 = 0;
    __m128 nLocal60 = nLocal46;
    if (dmLT(nLocal55, nLocal60) && nLocal28 < nLocal40 + 3)
    {
        nLocal60 = nLocal55;
        nLocal59 = 1;
    }
    if (dmLT(nLocal56, nLocal60) && nLocal28 < nLocal41 + 3)
    {
        nLocal60 = nLocal56;
        nLocal59 = 2;
    }
    if (dmLT(nLocal57, nLocal60) && nLocal29 < nLocal38 + 3)
    {
        nLocal60 = nLocal57;
        nLocal59 = 3;
    }
    if (dmLT(nLocal58, nLocal60) && nLocal29 < nLocal39 + 3)
    {
        nLocal60 = nLocal58;
        nLocal59 = 4;
    }
    switch (nLocal59)
    {
    case 0:
    default:
        // The check here leaves no code, but the case keeps its comparison.
        __assume(true);
        break;
    case 1:
        pLocal1->n2C = nLocal32;
        pLocal5->n2C = nLocal2;
        pLocal4->n28 = nLocal3;
        pLocal36->n28 = nArg2;
        *(Object_1418A9030_9*)pLocal5 = *(Object_1418A9030_9*)(&tLocal49);
        pLocal5->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal4->n34, &pLocal37->n34))->n00 + 1;
        pLocal1->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal36->n34, &pLocal5->n34))->n00 + 1;
        break;
    case 2:
        pLocal1->n2C = nLocal33;
        pLocal5->n30 = nLocal2;
        pLocal4->n28 = nLocal3;
        pLocal37->n28 = nArg2;
        *(Object_1418A9030_9*)pLocal5 = *(Object_1418A9030_9*)(&tLocal47);
        pLocal5->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal36->n34, &pLocal4->n34))->n00 + 1;
        pLocal1->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal37->n34, &pLocal5->n34))->n00 + 1;
        break;
    case 3:
        pLocal1->n30 = nLocal30;
        pLocal4->n2C = nLocal3;
        pLocal5->n28 = nLocal2;
        pLocal34->n28 = nArg2;
        *(Object_1418A9030_9*)pLocal4 = *(Object_1418A9030_9*)(&tLocal53);
        pLocal4->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal5->n34, &pLocal35->n34))->n00 + 1;
        pLocal1->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal4->n34, &pLocal34->n34))->n00 + 1;
        break;
    case 4:
        pLocal1->n30 = nLocal31;
        pLocal4->n30 = nLocal3;
        pLocal5->n28 = nLocal2;
        pLocal35->n28 = nArg2;
        *(Object_1418A9030_9*)pLocal4 = *(Object_1418A9030_9*)(&tLocal51);
        pLocal4->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal34->n34, &pLocal5->n34))->n00 + 1;
        pLocal1->n34 = ((Object_1418A9030_10*)sub_00000001404AA3B0(&pLocal4->n34, &pLocal35->n34))->n00 + 1;
        break;
    }
}
