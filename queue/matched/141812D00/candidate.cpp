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
struct Object_1418250F0;
struct Object_14182B7B0;
struct Object_14182B7B0_1;
struct Object_141836DF0;
struct Object_1418A2C60;
struct Object_1418A2C60_1;
struct Object_1418A2F50;
struct Object_1418A2F50_1;
struct Object_1418A2F50_2;
struct Object_141812D00;
struct Object_141812D00_1;
struct Object_141812D00_2;
struct Object_141812D00_3;
struct Object_141812D00_3;
struct Object_141812D00_5;
struct Object_141812D00_6;
struct Object_141812D00_7;
struct Object_141812D00_8;
struct Object_141812D00_9;
struct Object_141812D00_10;
struct Object_141812D00_11;
struct Object_141812D00_12;
struct Object_141812D00_3;
struct Object_141812D00_14;
struct Object_141812D00_3;
struct Object_141812D00_16;
struct Object_141812D00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_141812D00_1
{
    char _unk0x00[0x4F0];
    void* p4F0;                         // 0x4F0
    char _unk0x4F8[0x100];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_141812D00_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4C];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x10];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    char _unk0xB0[0xA8];
    int n158;                           // 0x158
    char _unk0x15C[0x38];
    int n194;                           // 0x194
    char _unk0x198[0x2];
    unsigned char n19A;                 // 0x19A
    char _unk0x19B[0x11];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x2];
    unsigned char n1B2;                 // 0x1B2
};
struct Object_141812D00_3
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
};
struct Object_141812D00_5
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141812D00_6
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_141812D00_8
{
    int _unk0x00[3];
};
struct Object_141812D00_7
{
    char _unk0x00[0x14];
    Object_141812D00_8 a14[5];
    char _unk0x50[0x2];
    unsigned char n52;                  // 0x52
};
struct Object_141812D00_9
{
    int n00;                            // 0x00
};
struct Object_141812D00_10
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};
struct Object_141812D00_11
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x15B];
    char n1AC;                          // 0x1AC
};
struct Object_141812D00_12
{
    int _unk0x00[1];
};
struct Object_141812D00_14
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
    char _unk0x44[0xC];
};
struct Object_141812D00_16
{
    char _unk0x00[0x52];
    unsigned char n52;                  // 0x52
};

extern __m128 g_0000000145FEE180;   // 0x0000000145FEE180
extern __m128 g_0000000145FEE6C0;   // 0x0000000145FEE6C0
extern unsigned char g_000000014ADD7740;   // 0x000000014ADD7740
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLT(void*, void*);   // 0x0000000141804E10
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void sub_000000014182B7B0(Object_14182B7B0*, Object_14182B7B0_1*);   // 0x000000014182B7B0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void sub_0000000141836DF0(Object_141836DF0*);   // 0x0000000141836DF0
void sub_00000001418A2C60(Object_1418A2C60*, Object_1418A2C60_1*, void*, unsigned char);   // 0x00000001418A2C60
void sub_00000001418A2F50(Object_1418A2F50_1*, Object_1418A2F50*, Object_1418A2F50_2*, void*, void*, void*);   // 0x00000001418A2F50

// 0x0000000141812D00
void sub_0000000141812D00(Object_141812D00_1* pArg1, Object_141812D00* pArg2)
{
    int nLocal1 = pArg2->n20;
    int nLocal2 = pArg2->n24;
    void* pLocal3 = pArg2->p18;
    void* pLocal4 = pArg2->p10;
    void* pLocal5 = pArg2->p08;
    int nLocal6 = nLocal1;
    for (; nLocal6 < nLocal2; ++nLocal6)
    {
        if (((float*)pLocal3)[nLocal6] == 1.0f)
        {
            ((unsigned char*)pLocal4)[nLocal6] = 0;
            continue;
        }
        int nLocal7 = ((int*)pArg1->p4F0)[nLocal6];
        void* pLocal8 = &pArg1->n5F8;
        Object_141812D00_2* pLocal9 = (Object_141812D00_2*)sub_000000014182F610(pLocal8, nLocal7);
#line 1169 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal9->n00 == nLocal7, "body1->m_index == bodyIndex1");
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(!pLocal9->n1AC, "body1->m_bodyType == dm_dynamicBody");
#line 1171 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal9->n194 != -1, "body1->m_awakeIndex != dm_nullIndex");
#line 1172 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal9->n1AE == 1, "body1->m_isAwake == true");
#line 1173 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal9->n1AF == 1, "body1->m_isEnabled == true");
        unsigned char nLocal10 = pLocal9->n1B2;
        if (pLocal9->n19A == 12)
        {
            pLocal9->n80 = pLocal9->n50;
            pLocal9->n90 = pLocal9->n60;
            pLocal9->nA0 = g_0000000145FEE180;
            sub_0000000141836DF0((Object_141836DF0*)pLocal9);
            ((float*)pLocal3)[nLocal6] = 1.0f;
            ((unsigned char*)pLocal4)[nLocal6] = 0;
            continue;
        }
        Object_141812D00_3 tLocal11;
        tLocal11 = *(Object_141812D00_3*)(&pLocal9->n50);
        unsigned char nLocal12 = 0;
        __m128 nLocal13 = g_0000000145FEE6C0;
        int nLocal14 = 0;
        int nLocal15 = pLocal9->n158;
        void* pLocal16;
        int aLocal30[32];
        for (; nLocal15 != -1; pLocal16 = &pArg1->n628, nLocal15 = ((Object_141812D00_5*)sub_00000001418250F0((Object_1418250F0*)pLocal16, nLocal15))->n3C)
        {
            void* pLocal17 = &pArg1->n628;
            Object_141812D00_6* pLocal18 = (Object_141812D00_6*)sub_000000014182F700(pLocal17, nLocal15);
            int nLocal19 = pLocal18->n30;
            while (nLocal19 != -1 && nLocal14 < 32)
            {
                int nLocal20 = nLocal19 >> 1;
                int nLocal21 = nLocal19 & 1;
                void* pLocal22 = &pArg1->n6B8;
                Object_141812D00_7* pLocal23 = (Object_141812D00_7*)sub_000000014182F690(pLocal22, nLocal20);
                nLocal19 = *(int*)((char*)pLocal23 + (long long)nLocal21 * 12 + 28);
                Object_141812D00_9* pLocal24 = (Object_141812D00_9*)(&pLocal23->a14[1 - nLocal21]);
                void* pLocal25 = &pArg1->n628;
                Object_141812D00_10* pLocal26 = (Object_141812D00_10*)sub_000000014182F700(pLocal25, pLocal24->n00);
                if (pLocal26->n98 != 1)
                {
                    continue;
                }
                int nLocal27 = pLocal26->n38;
                void* pLocal28 = &pArg1->n5F8;
                Object_141812D00_11* pLocal29 = (Object_141812D00_11*)sub_000000014182F610(pLocal28, nLocal27);
                if (nLocal10)
                {
                    if (!pLocal29->n1AC)
                    {
                        continue;
                    }
                    else
                    {
                        if (pLocal29->n1AC == 1 && pLocal23->n52)
                        {
                            continue;
                        }
                    }
                }
                else
                {
                    if (pLocal29->n1AC != 2)
                    {
                        continue;
                    }
                }
#line 1241 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                D2_ASSERT_TEXT(nLocal14 < 32, "contactCount < dm_maxTOIContacts");
                *(Object_141812D00_12*)&aLocal30[nLocal14] = *(Object_141812D00_12*)&nLocal20;
                ++nLocal14;
                Object_141812D00_3 tLocal31;
                tLocal31 = *(Object_141812D00_3*)(&pLocal29->n50);
                tLocal31.n50 = tLocal11.n50;
                Object_141812D00_14 tLocal32;
                if (nLocal21 == 1)
                {
                    sub_00000001418A2F50((Object_1418A2F50_1*)pLocal23, (Object_1418A2F50*)(&tLocal32), (Object_1418A2F50_2*)pArg1, &tLocal31, &tLocal11, pLocal5);
                }
                else
                {
                    sub_00000001418A2F50((Object_1418A2F50_1*)pLocal23, (Object_1418A2F50*)(&tLocal32), (Object_1418A2F50_2*)pArg1, &tLocal11, &tLocal31, pLocal5);
                }
                if (tLocal32.n40 != 1)
                {
                    __m128 nLocal33 = nLocal13;
                    __m128 nLocal34 = tLocal32.n30;
                    if (dmLT(&nLocal34, &nLocal33))
                    {
                        nLocal12 = 1;
                        nLocal13 = tLocal32.n30;
                    }
                }
            }
        }
        if (!nLocal12)
        {
            pLocal9->n80 = pLocal9->n50;
            pLocal9->n90 = pLocal9->n60;
            pLocal9->nA0 = g_0000000145FEE180;
            sub_0000000141836DF0((Object_141836DF0*)pLocal9);
            ((float*)pLocal3)[nLocal6] = 1.0f;
            ((unsigned char*)pLocal4)[nLocal6] = 0;
            continue;
        }
        __m128 nLocal35 = tLocal11.n50;
        __m128 nLocal36 = g_0000000145FEE180;
        __m128 nLocal37 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal36), (Object_141110BB0_1*)(&nLocal35));
        __m128 nLocal38 = nLocal13;
        __m128 nLocal39 = nLocal37;
        __m128 nLocal40 = sub_00000001414DCC20(&nLocal39, &nLocal38);
        __m128 nLocal41 = nLocal40;
        __m128 nLocal42 = tLocal11.n50;
        __m128 nLocal43 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal42), (Object_141110BF0_1*)(&nLocal41));
        __m128 nLocal44 = sub_0000000141123A60(0.999988079f);
        __m128 nLocal45 = nLocal44;
        __m128 nLocal46 = nLocal43;
        if (dmGT(&nLocal46, &nLocal45))
        {
            nLocal43 = g_0000000145FEE180;
        }
        __m128 nLocal47 = nLocal43;
        ((float*)pLocal3)[nLocal6] = bcGetX(&nLocal47);
        ((unsigned char*)pLocal4)[nLocal6] = 1;
        pLocal9->n19A = (unsigned char)(pLocal9->n19A + 1);
        Object_141812D00_3 tLocal48;
        tLocal48 = *(Object_141812D00_3*)(&pLocal9->n50);
        __m128 nLocal49 = nLocal43;
        sub_000000014182B7B0((Object_14182B7B0*)pLocal9, (Object_14182B7B0_1*)(&nLocal49));
        if (nLocal14 == 32 && !g_000000014ADD7740)
        {
            sub_00000001417D4E40((void*)"dm_maxTOIContacts reached\n");
            g_000000014ADD7740 = 1;
        }
        unsigned char nLocal50 = 0;
        int nLocal51 = 0;
        for (; nLocal51 < nLocal14; ++nLocal51)
        {
            void* pLocal52 = &pArg1->n6B8;
            Object_141812D00_16* pLocal53 = (Object_141812D00_16*)sub_000000014182F690(pLocal52, aLocal30[nLocal51]);
            sub_00000001418A2C60((Object_1418A2C60*)pLocal53, (Object_1418A2C60_1*)pArg1, pLocal5, 1);
            if (pLocal53->n52)
            {
                nLocal50 = 1;
            }
        }
        if (!nLocal50)
        {
            *(Object_141812D00_3*)(&pLocal9->n50) = tLocal48;
            pLocal9->n80 = pLocal9->n50;
            pLocal9->n90 = pLocal9->n60;
            pLocal9->nA0 = g_0000000145FEE180;
            sub_0000000141836DF0((Object_141836DF0*)pLocal9);
            ((float*)pLocal3)[nLocal6] = 1.0f;
            ((unsigned char*)pLocal4)[nLocal6] = 0;
        }
    }
}
