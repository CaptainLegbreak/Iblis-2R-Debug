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
struct Object_141801700;
struct Object_141801700_1;
struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_1418AF530;
struct Object_1418AF530_1;
struct Object_1418AA1D0;
struct Object_1418AA1D0_1;
struct Object_1418AA1D0_2;
struct Object_1418AA1D0_3;
struct Object_1418AA1D0_4;
struct Object_1418AA1D0_5;
struct Object_1418AA1D0_6;
struct Object_1418AA1D0_7;
struct Object_1418AA1D0_8;
struct Object_1418AA1D0_9;
struct Object_1418AA1D0_10;
struct Object_1418AA1D0_11;
struct Object_1418AA1D0_12;
struct Object_1418AA1D0_13;
struct Object_1418AA1D0_14;
struct Object_1418AA1D0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1418AA1D0_1
{
    long long _unk0x00[8];
};
struct Object_1418AA1D0_2
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418AA1D0_3
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418AA1D0_4
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418AA1D0_5
{
    void* _unk0x00[4];
};
struct Object_1418AA1D0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x33];
    unsigned char n34;                  // 0x34
};
struct Object_1418AA1D0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1418AA1D0_8
{
    void* _unk0x00[4];
};
struct Object_1418AA1D0_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1418AA1D0_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1418AA1D0_11
{
    void* _unk0x00[4];
};
struct Object_1418AA1D0_12
{
    long long _unk0x00[4];
};
struct Object_1418AA1D0_13
{
    long long _unk0x00[4];
};
struct Object_1418AA1D0_14
{
    int n00;                            // 0x00
};

extern __m128 g_0000000145FF7550;   // 0x0000000145FF7550
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
bool dmLT(void*, void*);   // 0x0000000141804E10
void sub_000000014187ED80(Object_14187ED80_2*, Object_14187ED80_1*, Object_14187ED80*);   // 0x000000014187ED80
void* sub_00000001418AF530(Object_1418AF530*, Object_1418AF530_1*);   // 0x00000001418AF530

// 0x00000001418AA1D0
void sub_00000001418AA1D0(Object_1418AA1D0* pArg1, int nArg2)
{
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nArg2 != -1, "iA != dm_nullIndex");
    Object_1418AA1D0_2* pLocal1 = (Object_1418AA1D0_2*)((Object_1418AA1D0_1*)pArg1->p00 + nArg2);
    if (pLocal1->n34 < 2)
    {
        return;
    }
    int nLocal2 = pLocal1->n2C;
    int nLocal3 = pLocal1->n30;
#line 916 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < pArg1->n08, "0 <= iB && iB < m_capacity");
#line 917 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < pArg1->n08, "0 <= iC && iC < m_capacity");
    Object_1418AA1D0_3* pLocal4 = (Object_1418AA1D0_3*)((Object_1418AA1D0_1*)pArg1->p00 + nLocal2);
    Object_1418AA1D0_4* pLocal5 = (Object_1418AA1D0_4*)((Object_1418AA1D0_1*)pArg1->p00 + nLocal3);
    if (!pLocal4->n34)
    {
        return;
    }
    else
    {
        if (!pLocal5->n34)
        {
            return;
        }
        else
        {
#line 932 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(pLocal4->n34 > 0, "B->height > 0");
#line 933 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(pLocal5->n34 > 0, "C->height > 0");
            int nLocal6 = pLocal4->n2C;
            int nLocal7 = pLocal4->n30;
            int nLocal8 = pLocal5->n2C;
            int nLocal9 = pLocal5->n30;
#line 939 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < pArg1->n08, "0 <= iD && iD < m_capacity");
#line 940 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 < pArg1->n08, "0 <= iE && iE < m_capacity");
#line 941 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal8 >= 0 && nLocal8 < pArg1->n08, "0 <= iF && iF < m_capacity");
#line 942 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 < pArg1->n08, "0 <= iG && iG < m_capacity");
            Object_1418AA1D0_9* pLocal10 = (Object_1418AA1D0_9*)((Object_1418AA1D0_1*)pArg1->p00 + nLocal6);
            Object_1418AA1D0_6* pLocal11 = (Object_1418AA1D0_6*)((Object_1418AA1D0_1*)pArg1->p00 + nLocal7);
            Object_1418AA1D0_7* pLocal12 = (Object_1418AA1D0_7*)((Object_1418AA1D0_1*)pArg1->p00 + nLocal8);
            Object_1418AA1D0_10* pLocal13 = (Object_1418AA1D0_10*)((Object_1418AA1D0_1*)pArg1->p00 + nLocal9);
            void* pLocal14 = pLocal4;
            __m128 nLocal15;
            sub_00000001418AF530((Object_1418AF530*)pLocal14, (Object_1418AF530_1*)(&nLocal15));
            void* pLocal16 = pLocal5;
            __m128 nLocal17;
            sub_00000001418AF530((Object_1418AF530*)pLocal16, (Object_1418AF530_1*)(&nLocal17));
            __m128 nLocal18 = nLocal17;
            __m128 nLocal19 = nLocal15;
            __m128 nLocal20 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal19), (Object_141110BF0_1*)(&nLocal18));
            Object_1418AA1D0_5 tLocal21;
            sub_000000014187ED80((Object_14187ED80_2*)(&tLocal21), (Object_14187ED80_1*)(&pLocal11->n00), (Object_14187ED80*)(&pLocal12->n00));
            __m128 nLocal22;
            sub_00000001418AF530((Object_1418AF530*)(&tLocal21), (Object_1418AF530_1*)(&nLocal22));
            Object_1418AA1D0_8 tLocal23;
            sub_000000014187ED80((Object_14187ED80_2*)(&tLocal23), (Object_14187ED80_1*)(&pLocal10->n00), (Object_14187ED80*)(&pLocal13->n00));
            __m128 nLocal24;
            sub_00000001418AF530((Object_1418AF530*)(&tLocal23), (Object_1418AF530_1*)(&nLocal24));
            Object_1418AA1D0_11 tLocal25;
            sub_000000014187ED80((Object_14187ED80_2*)(&tLocal25), (Object_14187ED80_1*)(&pLocal11->n00), (Object_14187ED80*)(&pLocal13->n00));
            __m128 nLocal26;
            sub_00000001418AF530((Object_1418AF530*)(&tLocal25), (Object_1418AF530_1*)(&nLocal26));
            Object_1418AA1D0_12 tLocal27;
            sub_000000014187ED80((Object_14187ED80_2*)(&tLocal27), (Object_14187ED80_1*)(&pLocal10->n00), (Object_14187ED80*)(&pLocal12->n00));
            __m128 nLocal28;
            sub_00000001418AF530((Object_1418AF530*)(&tLocal27), (Object_1418AF530_1*)(&nLocal28));
            __m128 nLocal29 = nLocal22;
            __m128 nLocal30 = nLocal24;
            __m128 nLocal31 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal30), (Object_141110BF0_1*)(&nLocal29));
            __m128 nLocal32 = nLocal28;
            __m128 nLocal33 = nLocal26;
            __m128 nLocal34 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal33), (Object_141110BF0_1*)(&nLocal32));
            int nLocal35 = 0;
            __m128 nLocal36 = nLocal20;
            __m128 nLocal37 = nLocal36;
            __m128 nLocal38 = nLocal31;
            if (dmLT(&nLocal38, &nLocal37))
            {
                nLocal36 = nLocal31;
                nLocal35 = 5;
            }
            __m128 nLocal39 = nLocal36;
            __m128 nLocal40 = nLocal34;
            if (dmLT(&nLocal40, &nLocal39))
            {
                nLocal36 = nLocal34;
                nLocal35 = 6;
            }
            switch (nLocal35)
            {
            case 0:
            default:
            {
                __m128 nLocal41 = g_0000000145FF7550;
                sub_0000000141801700((Object_141801700*)(&nLocal36), (Object_141801700_1*)(&nLocal41));
                return;
            }
            case 5:
                pLocal4->n2C = nLocal8;
                pLocal5->n2C = nLocal6;
                pLocal10->n28 = nLocal3;
                pLocal12->n28 = nLocal2;
                *(Object_1418AA1D0_13*)pLocal4 = *(Object_1418AA1D0_13*)(&tLocal21);
                *(Object_1418AA1D0_13*)pLocal5 = *(Object_1418AA1D0_13*)(&tLocal23);
                pLocal4->n34 = ((Object_1418AA1D0_14*)sub_00000001404AA3B0((int*)(&pLocal11->n34), (int*)(&pLocal12->n34)))->n00 + 1;
                pLocal5->n34 = ((Object_1418AA1D0_14*)sub_00000001404AA3B0((int*)(&pLocal10->n34), (int*)(&pLocal13->n34)))->n00 + 1;
                break;
            case 6:
                pLocal4->n2C = nLocal9;
                pLocal5->n30 = nLocal6;
                pLocal10->n28 = nLocal3;
                pLocal13->n28 = nLocal2;
                *(Object_1418AA1D0_13*)pLocal4 = *(Object_1418AA1D0_13*)(&tLocal25);
                *(Object_1418AA1D0_13*)pLocal5 = *(Object_1418AA1D0_13*)(&tLocal27);
                pLocal4->n34 = ((Object_1418AA1D0_14*)sub_00000001404AA3B0((int*)(&pLocal11->n34), (int*)(&pLocal13->n34)))->n00 + 1;
                pLocal5->n34 = ((Object_1418AA1D0_14*)sub_00000001404AA3B0((int*)(&pLocal10->n34), (int*)(&pLocal12->n34)))->n00 + 1;
            }
        }
    }
}
