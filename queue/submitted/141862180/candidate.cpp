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
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141839F10;
struct Object_141839F10_1;
struct Object_141862180;
struct Object_141862180_1;
struct Object_141862180_2;
struct Object_141862180_3;
struct Object_141862180_4;
struct Object_141862180_5;
struct Object_141862180_6;
struct Object_141862180_7;
struct Object_141862180_8;
struct Object_141862180_9;
struct Object_141862180
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0xF8];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    char _unk0x164[0x48];
    char n1AC;                          // 0x1AC
};
struct Object_141862180_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0xF8];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    char _unk0x164[0x48];
    char n1AC;                          // 0x1AC
};
struct Object_141862180_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_141862180_3
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0xD7];
    unsigned char n700;                 // 0x700
};
struct Object_141862180_4
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_141862180_5
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141862180_9
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_141862180_6
{
    char _unk0x00[0xB0];
    Object_141862180_9 aB0[1];
};
struct Object_141862180_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_141862180_7
{
    char _unk0x00[0xB4];
    Object_141862180_8 aB4[1];
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
struct Class_141862180_14182F700
{
    void* sub_000000014182F700(int);   // 0x000000014182F700
};
struct Class_141862180_14182F780
{
    void* sub_000000014182F780(int);   // 0x000000014182F780
};
void sub_0000000141839F10(Object_141839F10*, Object_141839F10_1*, int);   // 0x0000000141839F10
void sub_0000000141865D40(void*, void*);   // 0x0000000141865D40

// 0x0000000141862180
void sub_0000000141862180(Object_141862180_3* pArg1, Object_141862180_1* pArg2, Object_141862180* pArg3, Object_141862180_2* pArg4)
{
    unsigned char found;
    int nLocal1;
    if (!pArg3->n1AC)
    {
        nLocal1 = 2;
    }
    else
    {
        if (pArg3->n1AC == 1)
        {
            nLocal1 = 1;
        }
        else
        {
            nLocal1 = 0;
        }
    }
    __m128 nLocal2 = pArg2->n30;
    __m128 nLocal3 = pArg2->n40;
    __m128 nLocal4 = pArg2->n50;
    int nLocal5 = 0;
    unsigned char found0;
    for (; nLocal5 < pArg4->n08; ++nLocal5)
    {
        void* pLocal6 = (void*)((long long*)pArg4->p00)[nLocal5];
        int nLocal7 = pArg2->n158;
        Object_141862180_5* pLocal8 = 0;
        found0 = 0;
        while (nLocal7 != -1)
        {
            Object_141862180_4* pLocal11 = (Object_141862180_4*)((Class_141862180_14182F700*)(&pArg1->n628))->sub_000000014182F700(nLocal7);
            int nLocal12 = pLocal11->n3C;
            if (nLocal7 == *(int*)((char*)&pLocal6 + 0))
            {
                if (pLocal8)
                {
                    pLocal8->n3C = nLocal12;
                }
                else
                {
                    pArg2->n158 = nLocal12;
                }
#line 1404 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
                D2_ASSERT_TEXT(pArg2->n15C > 0, "body1->m_fixtureCount > 0");
                --pArg2->n15C;
                pLocal11->n38 = pArg3->n00;
                pLocal11->n3C = pArg3->n158;
                pArg3->n158 = nLocal7;
                ++pArg3->n15C;
                sub_0000000141839F10((Object_141839F10*)pLocal11, (Object_141839F10_1*)pArg1, nLocal1);
                found0 = 1;
                break;
            }
            pLocal8 = (Object_141862180_5*)pLocal11;
            nLocal7 = nLocal12;
        }
#define found found0
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(found, "found");
#undef found
        if (false)
        {
            sub_0000000140BBFFF0(&found0);
        }
    }
    if (pArg2->n1AC != 2)
    {
        sub_0000000141865D40(pArg2, pArg1);
        pArg2->n40 = nLocal3;
        __m128 nLocal13 = nLocal4;
        __m128 nLocal14 = pArg2->n50;
        __m128 nLocal15 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
        __m128 nLocal16 = bcCross(nLocal3, nLocal15);
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = nLocal2;
        __m128 nLocal19 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal18), (Object_141110BF0_1*)(&nLocal17));
        pArg2->n30 = nLocal19;
    }
    if (pArg3->n1AC != 2)
    {
        sub_0000000141865D40(pArg3, pArg1);
        pArg3->n40 = nLocal3;
        __m128 nLocal20 = nLocal4;
        __m128 nLocal21 = pArg3->n50;
        __m128 nLocal22 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal21), (Object_141110BB0_1*)(&nLocal20));
        __m128 nLocal23 = bcCross(nLocal3, nLocal22);
        __m128 nLocal24 = nLocal23;
        __m128 nLocal25 = nLocal2;
        __m128 nLocal26 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal25), (Object_141110BF0_1*)(&nLocal24));
        pArg3->n30 = nLocal26;
    }
    int nLocal27 = 0;
    for (; nLocal27 < pArg4->n18; ++nLocal27)
    {
        void* pLocal28 = (void*)((long long*)pArg4->p10)[nLocal27];
        int nLocal29 = pArg2->n160;
        int nLocal30 = -1;
        found = 0;
        while (nLocal29 != -1)
        {
            int nLocal32 = nLocal29 >> 1;
            int nLocal33 = nLocal29 & 1;
            Object_141862180_6* pLocal35 = (Object_141862180_6*)((Class_141862180_14182F780*)(&pArg1->n700))->sub_000000014182F780(nLocal32);
            int nLocal36 = *(int*)((char*)pLocal35 + (long long)nLocal33 * 12 + 180);
            if (nLocal32 == *(int*)((char*)&pLocal28 + 0))
            {
                if (nLocal30 != -1)
                {
                    int nLocal37 = nLocal30 >> 1;
                    int nLocal38 = nLocal30 & 1;
                    void* pLocal39 = &pArg1->n700;
                    ((Object_141862180_7*)((Object_1418251E0*)pLocal39)->sub_00000001418251E0(nLocal37))->aB4[nLocal38].n00 = nLocal36;
                }
                else
                {
                    pArg2->n160 = nLocal36;
                }
                if (nLocal36 != -1)
                {
                    int nLocal40 = nLocal36 >> 1;
                    int nLocal41 = nLocal36 & 1;
                    void* pLocal42 = &pArg1->n700;
                    ((Object_141862180_7*)((Object_1418251E0*)pLocal42)->sub_00000001418251E0(nLocal40))->aB4[nLocal41].n04 = nLocal30;
                }
                pLocal35->aB0[nLocal33].n00 = pArg3->n00;
                pLocal35->aB0[nLocal33].n08 = -1;
                *(int*)((char*)pLocal35 + (long long)nLocal33 * 12 + 180) = pArg3->n160;
                if (pArg3->n160 != -1)
                {
                    int nLocal43 = pArg3->n160 >> 1;
                    int nLocal44 = pArg3->n160 & 1;
                    void* pLocal45 = &pArg1->n700;
                    ((Object_141862180_7*)((Object_1418251E0*)pLocal45)->sub_00000001418251E0(nLocal43))->aB4[nLocal44].n04 = nLocal29;
                }
                pArg3->n160 = nLocal29;
                found = 1;
                break;
            }
            nLocal30 = nLocal29;
            nLocal29 = nLocal36;
        }
#line 1505 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(found, "found");
        if (false)
        {
            sub_0000000140BBFFF0(&found);
        }
    }
}
