// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PoolLock;
struct Object_141802610;
struct Object_141802610_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_141824A10;
struct Object_1418250F0;
struct Object_14182FCA0;
struct Object_141836FA0;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_14184BD40;
struct Object_1418790B0;
struct Object_1418790B0_1;
struct Object_14188FA20;
struct Object_14188FA20_3;
struct Object_1418AF470;
struct Object_1418AF470_1;
struct Object_1418BD060;
struct Object_1418BD420;
struct Object_1418BD950;
struct Object_1418C6530;
struct Object_1418C6530_1;
struct Object_1418CB690;
struct Object_1418CBA90;
struct Object_1418CBA90_1;
struct Object_1418BB410;
struct Object_1418BB410_1;
struct Object_1418BB410_2;
struct Object_1418BB410_3;
struct Object_1418BB410_4;
struct Object_1418BB410_5;
struct Object_1418BB410_6;
struct Object_1418BB410_7;
struct Object_1418BB410_8;
struct Object_1418BB410_9;
struct Object_1418BB410_10;
struct Object_1418BB410_11;
struct Object_1418BB410_12;
struct Object_1418BB410_13;
struct Object_1418BB410_14;
struct Object_1418BB410_15;
struct Object_1418BB410_16;
struct Object_1418BB410
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x5F];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                 // 0x6A0
};
struct Object_1418BB410_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418BB410_1
{
    char _unk0x00[0x14];
    Object_1418BB410_2 a14[1];
};
struct Object_1418BB410_3
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_1418BB410_4
{
    long long _unk0x00[4];
};
struct Object_1418BB410_5
{
    long long _unk0x00[4];
};
struct Object_1418BB410_6
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_1418BB410_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    float f70;                          // 0x70
    char _unk0x74[0xC];
    unsigned short n80;                 // 0x80
};
struct Object_1418BB410_8
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    int n34;                            // 0x34
    void* p38;                          // 0x38
};
struct Object_1418BB410_9
{
    __m128 n00;                         // 0x00
};
struct Object_1418BB410_10
{
    void* _unk0x00[2];
};
struct Object_1418BB410_11
{
    long long _unk0x00[66];
};
struct Object_1418BB410_12
{
    int n00;                            // 0x00
};
struct Object_1418BB410_13
{
    long long _unk0x00[130];
};
struct Object_1418BB410_14
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
};
struct Object_1418BB410_15
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_1418BB410_16
{
    int n00;                            // 0x00
};

struct Object_141823640
{
    Object_141823640();   // 0x0000000141823640
    void* _unk0x00[1];
};
struct Object_141824D10
{
    void* sub_0000000141824D10(int);   // 0x0000000141824D10
    void* _unk0x00[1];
};
struct Object_1418BCF00
{
    Object_1418BCF00();   // 0x00000001418BCF00
    void* _unk0x00[1];
};
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_0000000141802610(Object_141802610*, Object_141802610_1*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
void sub_0000000141824A10(Object_141824A10*);   // 0x0000000141824A10
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141825170(void*, int);   // 0x0000000141825170
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
int sub_000000014182FCA0(Object_14182FCA0*);   // 0x000000014182FCA0
Object_1418BB410_5 sub_0000000141836FA0(Object_141836FA0*);   // 0x0000000141836FA0
// iblis: differs it hands back a struct
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_00000001418790B0(Object_1418790B0*, void*, Object_1418790B0_1*, unsigned short);   // 0x00000001418790B0
void* sub_000000014188FA20(void*, Object_14188FA20*, Object_14188FA20_3*);   // 0x000000014188FA20
unsigned char sub_00000001418AF470(Object_1418AF470_1*, Object_1418AF470*);   // 0x00000001418AF470
void sub_00000001418BD020(void*);   // 0x00000001418BD020
void* sub_00000001418BD060(Object_1418BD060*, int);   // 0x00000001418BD060
void sub_00000001418BD420(Object_1418BD420*);   // 0x00000001418BD420
void sub_00000001418BD950(Object_1418BD950*, int);   // 0x00000001418BD950
void sub_00000001418C6530(Object_1418C6530_1*, void*, Object_1418C6530*, unsigned short);   // 0x00000001418C6530
void* sub_00000001418CB690(Object_1418CB690*, int, unsigned char);   // 0x00000001418CB690
void sub_00000001418CBA90(Object_1418CBA90_1*, Object_1418CBA90*, int, unsigned char);   // 0x00000001418CBA90
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x00000001418BB410
void sub_00000001418BB410(Object_1418BB410_8* pArg1, Object_1418BB410* pArg2, Object_1418BB410_1* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg2->n628;
    Object_1418BB410_3* pLocal2 = (Object_1418BB410_3*)sub_00000001418250F0((Object_1418250F0*)pLocal1, pArg3->a14[0].n00);
    void* pLocal3 = &pArg2->n628;
    Object_1418BB410_7* pLocal4 = (Object_1418BB410_7*)sub_00000001418250F0((Object_1418250F0*)pLocal3, pArg3->a14[1].n00);
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
    D2_ASSERT_TEXT((pLocal2->n20 == 3 || pLocal2->n20 == 4), "fixtureA.m_type == dm_treeMeshFixture || fixtureA.m_type == dm_heightFieldFixture");
    Object_1418BB410_4 tLocal5;
    sub_00000001418390A0((Object_1418390A0*)pLocal2, &tLocal5, (Object_1418390A0_1*)pArg2);
    Object_1418BB410_6 tLocal6;
    *(Object_1418BB410_5*)(&tLocal6.n20) = *(Object_1418BB410_5*)sub_000000014188FA20(&tLocal6, (Object_14188FA20*)&(const Object_1418BB410_5&)sub_0000000141836FA0((Object_141836FA0*)(&tLocal5)), (Object_14188FA20_3*)(&pLocal4->n00));
    float fLocal7 = pLocal4->f70;
    void* pLocal8 = &pArg1->n10;
    if (sub_00000001418AF470((Object_1418AF470_1*)pLocal8, (Object_1418AF470*)(&tLocal6.n20)))
    {
        __m128 nLocal9 = sub_0000000141123A60(4.0f * fLocal7);
        __m128 nLocal10 = sub_0000000141110BB0(tLocal6.n20, nLocal9);
        tLocal6.n40 = nLocal10;
        __m128 nLocal11 = sub_0000000141110BF0(tLocal6.n30, nLocal9);
        tLocal6.n50 = nLocal11;
        if (sub_00000001418AF470((Object_1418AF470_1*)(&tLocal6.n40), (Object_1418AF470*)(&pArg1->n10)))
        {
            return;
        }
    }
    __m128 nLocal12;
    sub_0000000141802610((Object_141802610*)(&tLocal6.n20), (Object_141802610_1*)(&nLocal12));
    __m128 nLocal13 = sub_0000000141123A60(fLocal7);
    Object_1418BB410_10 tLocal15;
    __m128 nLocal14 = sub_0000000141110BF0(((Object_1418BB410_9*)sub_00000001418026F0((Object_1418026F0*)(&tLocal6.n20), (Object_1418026F0_1*)(&tLocal15)))->n00, nLocal13);
    __m128 nLocal16 = sub_0000000141110BB0(nLocal12, nLocal14);
    pArg1->n10 = nLocal16;
    __m128 nLocal17 = sub_0000000141110BF0(nLocal12, nLocal14);
    pArg1->n20 = nLocal17;
    Object_1418BB410_11 tLocal18;
    ((Object_141823640*)(&tLocal18))->Object_141823640::Object_141823640();
    if (pLocal2->n20 == 3)
    {
        void* pLocal19 = &pArg2->n688;
        void* pLocal20 = sub_0000000141825420(pLocal19, pLocal2->n24);
        alignas(2) unsigned short nLocal21 = pLocal4->n80;
        sub_00000001418790B0((Object_1418790B0*)pLocal20, &tLocal18, (Object_1418790B0_1*)(&pArg1->n10), nLocal21);
    }
    else
    {
        void* pLocal22 = &pArg2->n6A0;
        void* pLocal23 = sub_0000000141825170(pLocal22, pLocal2->n24);
        alignas(2) unsigned short nLocal24 = pLocal4->n80;
        sub_00000001418C6530((Object_1418C6530_1*)pLocal23, &tLocal18, (Object_1418C6530*)(&pArg1->n10), nLocal24);
    }
    int nLocal25 = sub_000000014182FCA0((Object_14182FCA0*)(&tLocal18));
    int nLocal26 = 1;
    for (; nLocal26 < nLocal25; ++nLocal26)
    {
#line 419 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
        D2_ASSERT_TEXT(((Object_1418BB410_12*)((Object_141824D10*)(&tLocal18))->sub_0000000141824D10(nLocal26 - 1))->n00 < ((Object_1418BB410_12*)((Object_141824D10*)(&tLocal18))->sub_0000000141824D10(nLocal26))->n00, "newIndices[i - 1] < newIndices[i]");
    }
    void* pLocal27 = pArg1->p38;
    Object_1418BB410_13 tLocal28;
    ((Object_1418BCF00*)(&tLocal28))->Object_1418BCF00::Object_1418BCF00();
    sub_00000001418BD950((Object_1418BD950*)(&tLocal28), nLocal25);
    int nLocal29 = pArg1->n30;
    int nLocal30 = 0;
    int nLocal31 = 0;
    for (; nLocal31 < nLocal25; ++nLocal31)
    {
        int nLocal32 = ((Object_1418BB410_12*)((Object_141824D10*)(&tLocal18))->sub_0000000141824D10(nLocal31))->n00;
        ((Object_1418BB410_14*)sub_00000001418BD060((Object_1418BD060*)(&tLocal28), nLocal31))->n00 = nLocal32;
        while (nLocal30 < nLocal29 && ((Object_1418BB410_15*)pLocal27)[nLocal30].n00 < nLocal32)
        {
            ++nLocal30;
        }
        if (nLocal30 < nLocal29 && ((Object_1418BB410_15*)pLocal27)[nLocal30].n00 == nLocal32)
        {
            *(Object_1418BB410_5*)sub_00000001418BD060((Object_1418BD060*)(&tLocal28), nLocal31) = *(Object_1418BB410_5*)((Object_1418BB410_15*)pLocal27 + nLocal30);
        }
        else
        {
            ((Object_1418BB410_14*)sub_00000001418BD060((Object_1418BD060*)(&tLocal28), nLocal31))->n18 = 0;
            ((Object_1418BB410_14*)sub_00000001418BD060((Object_1418BD060*)(&tLocal28), nLocal31))->n1A = 0;
            ((Object_1418BB410_14*)sub_00000001418BD060((Object_1418BD060*)(&tLocal28), nLocal31))->n1C = 0;
            sub_000000014184BD40((Object_14184BD40*)(&((Object_1418BB410_14*)sub_00000001418BD060((Object_1418BD060*)(&tLocal28), nLocal31))->n04));
            sub_00000001418BD420((Object_1418BD420*)(&((Object_1418BB410_14*)sub_00000001418BD060((Object_1418BD060*)(&tLocal28), nLocal31))->n10));
        }
    }
    if (pArg1->n34 < nLocal25)
    {
        if (pArg4)
        {
            sub_000000014378F6B0((D2PoolLock*)pArg4);
        }
        void* pLocal33 = pArg2;
        sub_00000001418CBA90((Object_1418CBA90_1*)pLocal33, (Object_1418CBA90*)pArg1->p38, (int)((long long)pArg1->n34 * 32), 1);
        int nLocal34 = 4;
        int nLocal35 = nLocal25 << 1;
        pArg1->n34 = ((Object_1418BB410_16*)sub_00000001404AA3B0(&nLocal35, &nLocal34))->n00;
        void* pLocal36 = pArg2;
        pArg1->p38 = sub_00000001418CB690((Object_1418CB690*)pLocal36, (int)((long long)pArg1->n34 * 32), 1);
        if (pArg4)
        {
            sub_000000014378F730((D2PoolLock*)pArg4);
        }
        pLocal27 = pArg1->p38;
    }
    int nLocal37 = 0;
    for (; nLocal37 < nLocal25; ++nLocal37)
    {
        *(Object_1418BB410_5*)((Object_1418BB410_15*)pLocal27 + nLocal37) = *(Object_1418BB410_5*)sub_00000001418BD060((Object_1418BD060*)(&tLocal28), nLocal37);
    }
    pArg1->n30 = nLocal25;
    sub_00000001418BD020(&tLocal28);
    sub_0000000141824A10((Object_141824A10*)(&tLocal18));
}
