// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_141802610;
struct Object_141802610_1;
struct Object_141832510;
struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_1418AF470;
struct Object_1418AF470_1;
struct Object_1418AF530;
struct Object_1418AF530_1;
struct Object_1418A7CF0;
struct Object_1418A7CF0_1;
struct Object_1418A7CF0_2;
struct Object_1418A7CF0_2;
struct Object_1418A7CF0_4;
struct Object_1418A7CF0_5;
struct Object_1418A7CF0_6;
struct Object_1418A7CF0_7;
struct Object_1418A7CF0_8;
struct Object_1418A7CF0_9;
struct Object_1418A7CF0_10;
struct Object_1418A7CF0_11;
struct Object_1418A7CF0_12;
struct Object_1418A7CF0_13;
struct Object_1418A7CF0_14;
struct Object_1418A7CF0_15;
struct Object_1418A7CF0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
};
struct Object_1418A7CF0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A7CF0_2
{
    long long _unk0x00[4];
};
struct Object_1418A7CF0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2B];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_1418A7CF0_5
{
    long long _unk0x00[4];
};
struct Object_1418A7CF0_6
{
    __m128 n00;                         // 0x00
};
struct Object_1418A7CF0_7
{
    void* _unk0x00[2];
};
struct Object_1418A7CF0_8
{
    void* _unk0x00[2];
};
struct Object_1418A7CF0_9
{
    void* _unk0x00[2];
};
struct Object_1418A7CF0_10
{
    void* _unk0x00[2];
};
struct Object_1418A7CF0_11
{
    void* _unk0x00[2];
};
struct Object_1418A7CF0_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
};
struct Object_1418A7CF0_13
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418A7CF0_14
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1418A7CF0_15
{
    int n00;                            // 0x00
};

struct Object_1418A7850
{
    int sub_00000001418A7850();   // 0x00000001418A7850
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF7550;   // 0x0000000145FF7550
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
void* sub_0000000141802610(Object_141802610*, Object_141802610_1*);   // 0x0000000141802610
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
struct Class_1418A7CF0_14187ED80
{
    void sub_000000014187ED80(Object_14187ED80_1*, Object_14187ED80*);   // 0x000000014187ED80
};
void sub_00000001418A9030(void*, int);   // 0x00000001418A9030
unsigned char sub_00000001418AF470(Object_1418AF470_1*, Object_1418AF470*);   // 0x00000001418AF470
void* sub_00000001418AF530(Object_1418AF530*, Object_1418AF530_1*);   // 0x00000001418AF530

// 0x00000001418A7CF0
void sub_00000001418A7CF0(Object_1418A7CF0* pArg1, int nArg2)
{
    if (nArg2 < 0 || pArg1->n08 <= nArg2 || !sub_0000000141832510((Object_141832510*)((Object_1418A7CF0_1*)pArg1->p00 + nArg2)))
    {
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (pArg1->n14 == -1)
    {
        pArg1->n14 = nArg2;
        ((Object_1418A7CF0_1*)pArg1->p00)[pArg1->n14].n28 = -1;
        return;
    }
    Object_1418A7CF0_14* pLocal1 = (Object_1418A7CF0_14*)((Object_1418A7CF0_1*)pArg1->p00 + nArg2);
    Object_1418A7CF0_2 tLocal2;
    tLocal2 = *(Object_1418A7CF0_2*)pLocal1;
    int nLocal3 = pArg1->n14;
    while (((Object_1418A7CF0_1*)pArg1->p00)[nLocal3].n34 > 0)
    {
        Object_1418A7CF0_4* pLocal4 = (Object_1418A7CF0_4*)((Object_1418A7CF0_1*)pArg1->p00 + nLocal3);
        int nLocal5 = pLocal4->n2C;
        int nLocal6 = pLocal4->n30;
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal5 != nLocal3 && nLocal5 != 0x69F6BC7, "child1 != index && child1 != dm_freeNodeChild");
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal6 != nLocal3 && nLocal6 != 0x69F6BC7, "child2 != index && child2 != dm_freeNodeChild");
        Object_1418A7CF0_5 tLocal7;
        ((Class_1418A7CF0_14187ED80*)((&tLocal7)))->sub_000000014187ED80((Object_14187ED80_1*)(&pLocal4->n00), (Object_14187ED80*)(&tLocal2));
        __m128 nLocal8;
        sub_00000001418AF530((Object_1418AF530*)(&tLocal7), (Object_1418AF530_1*)(&nLocal8));
        void* pLocal9 = pLocal4;
        Object_1418A7CF0_7 tLocal11;
        __m128 nLocal10 = ((Object_1418A7CF0_6*)sub_00000001418AF530((Object_1418AF530*)pLocal9, (Object_1418AF530_1*)(&tLocal11)))->n00;
        __m128 nLocal12 = nLocal8;
        __m128 nLocal13 = nLocal10;
        __m128 nLocal14 = nLocal12;
        __m128 nLocal15 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
        void* pLocal16 = &((Object_1418A7CF0_1*)pArg1->p00)[nLocal5].n00;
        unsigned char nLocal17 = 0;
        __m128 nLocal22;
        if (!((Object_1418A7CF0_1*)pArg1->p00)[nLocal5].n34)
        {
            ((Class_1418A7CF0_14187ED80*)((&tLocal7)))->sub_000000014187ED80((Object_14187ED80_1*)pLocal16, (Object_14187ED80*)(&tLocal2));
            __m128 nLocal18 = nLocal15;
            Object_1418A7CF0_8 tLocal20;
            __m128 nLocal19 = ((Object_1418A7CF0_6*)sub_00000001418AF530((Object_1418AF530*)(&tLocal7), (Object_1418AF530_1*)(&tLocal20)))->n00;
            __m128 nLocal21 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal19), (Object_141110BF0_1*)(&nLocal18));
            nLocal22 = nLocal21;
        }
        else
        {
            if (sub_00000001418AF470((Object_1418AF470_1*)pLocal16, (Object_1418AF470*)(&tLocal2)))
            {
                nLocal22 = g_0000000145FF7550;
                nLocal17 = 1;
            }
            else
            {
                ((Class_1418A7CF0_14187ED80*)((&tLocal7)))->sub_000000014187ED80((Object_14187ED80_1*)pLocal16, (Object_14187ED80*)(&tLocal2));
                __m128 nLocal23;
                sub_00000001418AF530((Object_1418AF530*)pLocal16, (Object_1418AF530_1*)(&nLocal23));
                __m128 nLocal24;
                sub_00000001418AF530((Object_1418AF530*)(&tLocal7), (Object_1418AF530_1*)(&nLocal24));
                Object_1418A7CF0_9 tLocal26;
                __m128 nLocal25 = ((Object_1418A7CF0_6*)sub_00000001418AF530((Object_1418AF530*)(&tLocal2), (Object_1418AF530_1*)(&tLocal26)))->n00;
                __m128 nLocal27 = nLocal23;
                __m128 nLocal28 = nLocal24;
                __m128 nLocal29 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal28), (Object_141110BB0_1*)(&nLocal27));
                __m128 nLocal30 = nLocal15;
                __m128 nLocal31 = nLocal29;
                __m128 nLocal32 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal31), (Object_141110BF0_1*)(&nLocal30));
                __m128 nLocal33 = nLocal32;
                __m128 nLocal34 = nLocal25;
                __m128 nLocal35 = nLocal33;
                __m128 nLocal36 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal35), (Object_141110BF0_1*)(&nLocal34));
                nLocal22 = nLocal36;
            }
        }
        void* pLocal37 = &((Object_1418A7CF0_1*)pArg1->p00)[nLocal6].n00;
        unsigned char nLocal38 = 0;
        __m128 nLocal43;
        if (!((Object_1418A7CF0_1*)pArg1->p00)[nLocal6].n34)
        {
            ((Class_1418A7CF0_14187ED80*)((&tLocal7)))->sub_000000014187ED80((Object_14187ED80_1*)pLocal37, (Object_14187ED80*)(&tLocal2));
            __m128 nLocal39 = nLocal15;
            Object_1418A7CF0_10 tLocal41;
            __m128 nLocal40 = ((Object_1418A7CF0_6*)sub_00000001418AF530((Object_1418AF530*)(&tLocal7), (Object_1418AF530_1*)(&tLocal41)))->n00;
            __m128 nLocal42 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal40), (Object_141110BF0_1*)(&nLocal39));
            nLocal43 = nLocal42;
        }
        else
        {
            if (sub_00000001418AF470((Object_1418AF470_1*)pLocal37, (Object_1418AF470*)(&tLocal2)))
            {
                nLocal43 = g_0000000145FF7550;
                nLocal38 = 1;
            }
            else
            {
                ((Class_1418A7CF0_14187ED80*)((&tLocal7)))->sub_000000014187ED80((Object_14187ED80_1*)pLocal37, (Object_14187ED80*)(&tLocal2));
                __m128 nLocal44;
                sub_00000001418AF530((Object_1418AF530*)pLocal37, (Object_1418AF530_1*)(&nLocal44));
                __m128 nLocal45;
                sub_00000001418AF530((Object_1418AF530*)(&tLocal7), (Object_1418AF530_1*)(&nLocal45));
                Object_1418A7CF0_11 tLocal47;
                __m128 nLocal46 = ((Object_1418A7CF0_6*)sub_00000001418AF530((Object_1418AF530*)(&tLocal2), (Object_1418AF530_1*)(&tLocal47)))->n00;
                __m128 nLocal48 = nLocal44;
                __m128 nLocal49 = nLocal45;
                __m128 nLocal50 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal49), (Object_141110BB0_1*)(&nLocal48));
                __m128 nLocal51 = nLocal15;
                __m128 nLocal52 = nLocal50;
                __m128 nLocal53 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal52), (Object_141110BF0_1*)(&nLocal51));
                __m128 nLocal54 = nLocal53;
                __m128 nLocal55 = nLocal46;
                __m128 nLocal56 = nLocal54;
                __m128 nLocal57 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal56), (Object_141110BF0_1*)(&nLocal55));
                nLocal43 = nLocal57;
            }
        }
        if (nLocal17 && nLocal38)
        {
            __m128 nLocal58;
            sub_0000000141802610((Object_141802610*)(&tLocal2), (Object_141802610_1*)(&nLocal58));
            __m128 nLocal59;
            sub_0000000141802610((Object_141802610*)pLocal16, (Object_141802610_1*)(&nLocal59));
            __m128 nLocal60;
            sub_0000000141802610((Object_141802610*)pLocal37, (Object_141802610_1*)(&nLocal60));
            __m128 nLocal61 = nLocal58;
            __m128 nLocal62 = nLocal59;
            __m128 nLocal63 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal62), (Object_141110BB0_1*)(&nLocal61));
            __m128 nLocal64 = nLocal63;
            __m128 nLocal65 = bcLenSquared3((Object_1406EA990*)(&nLocal64));
            __m128 nLocal66 = nLocal58;
            __m128 nLocal67 = nLocal60;
            __m128 nLocal68 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal67), (Object_141110BB0_1*)(&nLocal66));
            __m128 nLocal69 = nLocal68;
            __m128 nLocal70 = bcLenSquared3((Object_1406EA990*)(&nLocal69));
            __m128 nLocal71 = nLocal70;
            __m128 nLocal72 = nLocal65;
            nLocal3 = dmLT(&nLocal72, &nLocal71) ? nLocal5 : nLocal6;
            continue;
        }
        __m128 nLocal73 = nLocal43;
        __m128 nLocal74 = nLocal22;
        __m128 nLocal75 = sub_0000000141123480((Object_141123480*)(&nLocal74), (Object_141123480_1*)(&nLocal73));
        __m128 nLocal76 = nLocal75;
        __m128 nLocal77 = nLocal8;
        if (dmLT(&nLocal77, &nLocal76))
        {
            break;
        }
        __m128 nLocal78 = nLocal43;
        __m128 nLocal79 = nLocal22;
        if (dmLT(&nLocal79, &nLocal78))
        {
            nLocal3 = nLocal5;
        }
        else
        {
            nLocal3 = nLocal6;
        }
    }
    int nLocal80 = nLocal3;
    Object_1418A7CF0_12* pLocal81 = (Object_1418A7CF0_12*)((Object_1418A7CF0_1*)pArg1->p00 + nLocal80);
    int nLocal82 = pLocal81->n28;
    int nLocal83 = ((Object_1418A7850*)pArg1)->sub_00000001418A7850();
#line 391 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal82 != nLocal83, "oldParent != newParent");
    pLocal1 = (Object_1418A7CF0_14*)((Object_1418A7CF0_1*)pArg1->p00 + nArg2);
    pLocal81 = (Object_1418A7CF0_12*)((Object_1418A7CF0_1*)pArg1->p00 + nLocal80);
    Object_1418A7CF0_13* pLocal84 = (Object_1418A7CF0_13*)((Object_1418A7CF0_1*)pArg1->p00 + nLocal83);
    pLocal84->n28 = nLocal82;
    pLocal84->p20 = 0;
    void* pLocal85 = pLocal84;
    ((Class_1418A7CF0_14187ED80*)(pLocal85))->sub_000000014187ED80((Object_14187ED80_1*)(&tLocal2), (Object_14187ED80*)(&pLocal81->n00));
    pLocal84->n34 = pLocal81->n34 + 1;
    pLocal84->n2C = nLocal80;
    pLocal84->n30 = nArg2;
    if (nLocal82 != -1)
    {
        if (((Object_1418A7CF0_1*)pArg1->p00)[nLocal82].n2C == nLocal80)
        {
            ((Object_1418A7CF0_1*)pArg1->p00)[nLocal82].n2C = nLocal83;
        }
        else
        {
#line 415 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(((Object_1418A7CF0_1*)pArg1->p00)[nLocal82].n30 == nLocal80, "m_nodes[oldParent].child2 == siblingLocal");
            ((Object_1418A7CF0_1*)pArg1->p00)[nLocal82].n30 = nLocal83;
        }
        pLocal81->n28 = nLocal83;
        pLocal1->n28 = nLocal83;
    }
    else
    {
        pLocal81->n28 = nLocal83;
        pLocal1->n28 = nLocal83;
        pArg1->n14 = nLocal83;
    }
    nLocal3 = nLocal83;
    while (nLocal3 != -1)
    {
#line 436 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < pArg1->n08, "0 <= index && index < m_capacity");
        int nLocal86 = ((Object_1418A7CF0_1*)pArg1->p00)[nLocal3].n2C;
        int nLocal87 = ((Object_1418A7CF0_1*)pArg1->p00)[nLocal3].n30;
#line 439 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal86 >= 0 && nLocal86 < pArg1->n08, "0 <= child1 && child1 < m_capacity");
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal87 >= 0 && nLocal87 < pArg1->n08, "0 <= child2 && child2 < m_capacity");
        ((Class_1418A7CF0_14187ED80*)((&((Object_1418A7CF0_1*)pArg1->p00)[nLocal3].n00)))->sub_000000014187ED80((Object_14187ED80_1*)(&((Object_1418A7CF0_1*)pArg1->p00)[nLocal86].n00), (Object_14187ED80*)(&((Object_1418A7CF0_1*)pArg1->p00)[nLocal87].n00));
        int nLocal89 = ((Object_1418A7CF0_15*)sub_00000001404AA3B0(&((Object_1418A7CF0_1*)pArg1->p00)[nLocal86].n34, &((Object_1418A7CF0_1*)pArg1->p00)[nLocal87].n34))->n00 + 1;
        ((Object_1418A7CF0_1*)pArg1->p00)[nLocal3].n34 = nLocal89;
        sub_00000001418A9030(pArg1, nLocal3);
        nLocal3 = ((Object_1418A7CF0_1*)pArg1->p00)[nLocal3].n28;
    }
}
