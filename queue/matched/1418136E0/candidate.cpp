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
struct Object_141812A60;
struct Object_1418230A0;
struct Object_1418241C0;
struct Object_1418250F0;
struct Object_1418669D0;
struct Object_1418669D0_1;
struct Object_1418B2410;
struct Object_1418B2410_2;
struct Object_1418B2690;
struct Object_1418CB690;
struct Object_1418CBA90;
struct Object_1418CBA90_1;
struct Object_1418CC660;
struct Object_1418136E0;
struct Object_1418136E0_1;
struct Object_1418136E0_2;
struct Object_1418136E0_3;
struct Object_1418136E0_4;
struct Object_1418136E0_5;
struct Object_1418136E0_6;
struct Object_1418136E0_7;
struct Object_1418136E0_8;
struct Object_1418136E0_9;
struct Object_1418136E0_10;
struct Object_1418136E0_11;
struct Object_1418136E0_12;
struct Object_1418136E0_13;
struct Object_1418136E0_14;
struct Object_1418136E0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x457];
    void* p4E0;                         // 0x4E0
    char _unk0x4E8[0x8];
    void* p4F0;                         // 0x4F0
    int n4F8;                           // 0x4F8
    char _unk0x4FC[0x5];
    unsigned char n501;                 // 0x501
    unsigned char n502;                 // 0x502
    char _unk0x503[0x1D];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_1418136E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x154];
    int n158;                           // 0x158
    char _unk0x15C[0x38];
    int n194;                           // 0x194
    char _unk0x198[0x14];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x2];
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x2];
    unsigned char n1B2;                 // 0x1B2
};
struct Object_1418136E0_2
{
    int _unk0x00[1];
};
struct Object_1418136E0_3
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_1418136E0_4
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1418136E0_6
{
    int _unk0x00[3];
};
struct Object_1418136E0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xC];
    Object_1418136E0_6 a14[3];
    int n38;                            // 0x38
};
struct Object_1418136E0_7
{
    int n00;                            // 0x00
};
struct Object_1418136E0_8
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};
struct Object_1418136E0_9
{
    char _unk0x00[0x1AC];
    char n1AC;                          // 0x1AC
};
struct Object_1418136E0_10
{
    void* _unk0x00[8];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
    int _unk0x54;
    void* p58;                          // 0x58
    int n60;                            // 0x60
    int _unk0x64;
    void* p68;                          // 0x68
    int n70;                            // 0x70
    int _unk0x74;
    void* _unk0x78[1];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    unsigned char nB8;                  // 0xB8
    unsigned char nB9;                  // 0xB9
    unsigned char nBA;                  // 0xBA
    unsigned char _unk0xBB;
    int _unk0xBC;
};
struct Object_1418136E0_11
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
    int n30;                            // 0x30
};
struct Object_1418136E0_12
{
    long long _unk0x00[8];
};
struct Object_1418136E0_13
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_1418136E0_14
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Interface_1418136E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, void*);
    virtual void vf6();
};

struct Object_1418CC890
{
    void sub_00000001418CC890(void*);   // 0x00000001418CC890
    void* _unk0x00[1];
};
extern __m128 g_0000000145FEE180;   // 0x0000000145FEE180
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
void sub_0000000141812A60(Object_141812A60*, void*, void*);   // 0x0000000141812A60
void sub_00000001418230A0(Object_1418230A0*, void*);   // 0x00000001418230A0
void* sub_00000001418241C0(Object_1418241C0*);   // 0x00000001418241C0
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void sub_00000001418669D0(Object_1418669D0*, Object_1418669D0_1*);   // 0x00000001418669D0
void sub_00000001418B2410(Object_1418B2410*, Object_1418B2410_2*);   // 0x00000001418B2410
void sub_00000001418B2690(Object_1418B2690*);   // 0x00000001418B2690
void sub_00000001418B5580(void*);   // 0x00000001418B5580
void sub_00000001418B5D30(void*);   // 0x00000001418B5D30
void* sub_00000001418CB690(Object_1418CB690*, int, unsigned char);   // 0x00000001418CB690
void sub_00000001418CBA90(Object_1418CBA90_1*, Object_1418CBA90*, int, unsigned char);   // 0x00000001418CBA90
void* sub_00000001418CC660(Object_1418CC660*, int);   // 0x00000001418CC660
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001418136E0
void sub_00000001418136E0(Object_1418136E0* pArg1, Object_1418136E0_11* pArg2)
{
    int nLocal1 = pArg1->n4F8;
    void* pLocal2 = &pArg1->n88;
    void* pLocal3 = sub_00000001418CC660((Object_1418CC660*)pLocal2, (int)((long long)nLocal1 << 2));
    void* pLocal4 = &pArg1->n88;
    void* pLocal5 = sub_00000001418CC660((Object_1418CC660*)pLocal4, nLocal1);
    memset(pLocal3, 0, (long long)nLocal1 << 2);
    memset(pLocal5, 0, (long long)nLocal1 << 2);
    void* pLocal6 = 0;
    for (;;)
    {
        sub_0000000141812A60((Object_141812A60*)pArg1, pLocal3, pLocal5);
        unsigned char nLocal7 = 0;
        int nLocal8 = 0;
        for (; nLocal8 < nLocal1; ++nLocal8)
        {
            if (!((unsigned char*)pLocal5)[nLocal8])
            {
                continue;
            }
            int nLocal9 = ((int*)pArg1->p4F0)[nLocal8];
            void* pLocal10 = &pArg1->n5F8;
            Object_1418136E0_1* pLocal11 = (Object_1418136E0_1*)sub_000000014182F610(pLocal10, nLocal9);
#line 1422 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(pLocal11->n00 == nLocal9, "bodyB->m_index == bodyIndex");
#line 1423 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(!pLocal11->n1AC, "bodyB->m_bodyType == dm_dynamicBody");
#line 1424 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(pLocal11->n194 != -1, "bodyB->m_awakeIndex != dm_nullIndex");
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(pLocal11->n1AF == 1, "bodyB->m_isEnabled == true");
            unsigned char nLocal12 = pLocal11->n1B2;
            int nLocal13 = 0;
            int aLocal14[36];
            *(Object_1418136E0_2*)&aLocal14[nLocal13] = *(Object_1418136E0_2*)&nLocal9;
            ++nLocal13;
            int nLocal15 = 0;
            int nLocal16 = pLocal11->n158;
            void* pLocal17;
            int aLocal31[32];
            for (; nLocal16 != -1; pLocal17 = &pArg1->n628, nLocal16 = ((Object_1418136E0_3*)sub_00000001418250F0((Object_1418250F0*)pLocal17, nLocal16))->n3C)
            {
                void* pLocal18 = &pArg1->n628;
                Object_1418136E0_4* pLocal19 = (Object_1418136E0_4*)sub_000000014182F700(pLocal18, nLocal16);
                int nLocal20 = pLocal19->n30;
                while (nLocal20 != -1 && nLocal15 < 32)
                {
                    int nLocal21 = nLocal20 >> 1;
                    int nLocal22 = nLocal20 & 1;
                    void* pLocal23 = &pArg1->n6B8;
                    Object_1418136E0_5* pLocal24 = (Object_1418136E0_5*)sub_000000014182F690(pLocal23, nLocal21);
                    nLocal20 = *(int*)((char*)pLocal24 + (long long)nLocal22 * 12 + 28);
                    if (!pLocal24->n38)
                    {
                        continue;
                    }
                    Object_1418136E0_7* pLocal25 = (Object_1418136E0_7*)(&pLocal24->a14[1 - nLocal22]);
                    void* pLocal26 = &pArg1->n628;
                    Object_1418136E0_8* pLocal27 = (Object_1418136E0_8*)sub_000000014182F700(pLocal26, pLocal25->n00);
                    if (pLocal27->n98 != 1)
                    {
                        continue;
                    }
                    int nLocal28 = pLocal27->n38;
                    void* pLocal29 = &pArg1->n5F8;
                    Object_1418136E0_9* pLocal30 = (Object_1418136E0_9*)sub_000000014182F610(pLocal29, nLocal28);
                    if (nLocal12)
                    {
                        if (!pLocal30->n1AC)
                        {
                            continue;
                        }
                    }
                    else
                    {
                        if (pLocal30->n1AC != 2)
                        {
                            continue;
                        }
                    }
                    if (nLocal22 == 1)
                    {
                        pLocal24->n00 = nLocal13;
                        pLocal24->n04 = 0;
                    }
                    else
                    {
                        pLocal24->n00 = 0;
                        pLocal24->n04 = nLocal13;
                    }
#line 1490 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                    D2_ASSERT_TEXT(nLocal15 < 32, "contactCount < dm_maxTOIContacts");
#line 1491 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                    D2_ASSERT_TEXT(nLocal13 < 33, "bodyCount < dm_maxTOIContacts + 1");
                    *(Object_1418136E0_2*)&aLocal31[nLocal15] = *(Object_1418136E0_2*)&nLocal21;
                    ++nLocal15;
                    *(Object_1418136E0_2*)&aLocal14[nLocal13] = *(Object_1418136E0_2*)&nLocal28;
                    ++nLocal13;
                }
            }
            Object_1418136E0_10 tLocal32;
            tLocal32.nB8 = 0;
            tLocal32.nB9 = 0;
            __m128 nLocal33 = pArg2->n00;
            __m128 nLocal34 = sub_0000000141123A60(((float*)pLocal3)[nLocal8]);
            __m128 nLocal35 = nLocal34;
            __m128 nLocal36 = g_0000000145FEE180;
            __m128 nLocal37 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal36), (Object_141110BB0_1*)(&nLocal35));
            __m128 nLocal38 = nLocal37;
            __m128 nLocal39 = nLocal33;
            __m128 nLocal40 = nLocal38;
            __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
            tLocal32.n80 = nLocal41;
            __m128 nLocal42 = tLocal32.n80;
            __m128 nLocal43 = sub_0000000141804070(&nLocal42);
            tLocal32.n90 = nLocal43;
            tLocal32.nA0 = g_0000000145FEE180;
            tLocal32.nB0 = pArg2->n30;
            tLocal32.nB4 = 20;
            tLocal32.nBA = 0;
            sub_00000001418241C0((Object_1418241C0*)(&tLocal32));
            tLocal32.p48 = aLocal14;
            tLocal32.n50 = nLocal13;
            tLocal32.p58 = aLocal31;
            tLocal32.n60 = nLocal15;
            tLocal32.p68 = 0;
            tLocal32.n70 = 0;
            *(Object_1418136E0_12*)(&tLocal32) = *(Object_1418136E0_12*)(&tLocal32.n80);
            tLocal32.p40 = pArg1;
            void* pLocal44 = pArg1;
            Object_1418136E0_13* pLocal45 = (Object_1418136E0_13*)sub_00000001418CB690((Object_1418CB690*)pLocal44, 224, 0);
            sub_00000001418B2410((Object_1418B2410*)pLocal45, (Object_1418B2410_2*)(&tLocal32));
            pLocal45->pD0 = pLocal6;
            pLocal6 = pLocal45;
            ((Interface_1418136E0*)pArg1->p4E0)->vf5((void*)sub_00000001418B5D30, pLocal45);
            nLocal7 = 1;
        }
        if (pLocal6)
        {
            ((Interface_1418136E0*)pArg1->p4E0)->vf6();
        }
        if (!nLocal7)
        {
            pArg1->n502 = 1;
            break;
        }
        Object_1418136E0_14* pLocal46 = (Object_1418136E0_14*)pLocal6;
        while (pLocal46)
        {
            void* pLocal47 = pLocal46->pD0;
            sub_00000001418B5580(pLocal46);
            sub_00000001418B2690((Object_1418B2690*)pLocal46);
            void* pLocal48 = pArg1;
            sub_00000001418CBA90((Object_1418CBA90_1*)pLocal48, (Object_1418CBA90*)pLocal46, 224, 0);
            pLocal46 = (Object_1418136E0_14*)pLocal47;
        }
        pLocal6 = 0;
        int nLocal49 = 0;
        for (; nLocal49 < nLocal1; ++nLocal49)
        {
            if (!((unsigned char*)pLocal5)[nLocal49])
            {
                continue;
            }
            int nLocal50 = ((int*)pArg1->p4F0)[nLocal49];
            void* pLocal51 = &pArg1->n5F8;
            void* pLocal52 = sub_000000014182F610(pLocal51, nLocal50);
            sub_00000001418669D0((Object_1418669D0*)pLocal52, (Object_1418669D0_1*)pArg1);
        }
        void* pLocal53 = &pArg1->n520;
        sub_00000001418230A0((Object_1418230A0*)pLocal53, pArg1);
        if (pArg1->n501)
        {
            pArg1->n502 = 0;
            break;
        }
    }
    void* pLocal54 = &pArg1->n88;
    ((Object_1418CC890*)pLocal54)->sub_00000001418CC890(pLocal5);
    void* pLocal55 = &pArg1->n88;
    ((Object_1418CC890*)pLocal55)->sub_00000001418CC890(pLocal3);
}
