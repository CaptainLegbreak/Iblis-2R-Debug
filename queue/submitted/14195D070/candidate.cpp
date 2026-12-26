// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141123AD0_1;
struct Object_141450650_1;
struct Object_14184C3B0;
struct Object_14194D1B0;
struct Object_14195EE10;
struct Object_14195EE10_1;
struct Object_1419625C0;
struct Object_14195D070;
struct Object_14195D070_1;
struct Object_14195D070_2;
struct Object_14195D070_3;
struct Object_14195D070_4;
struct Object_14195D070_5;
struct Object_14195D070_6;
struct Object_14195D070_7;
struct Object_14195D070_8;
struct Object_14195D070_9;
struct Object_14195D070_10;
struct Object_14195D070_11;
struct Object_14195D070_12;
struct Object_14195D070_13;
struct Object_14195D070_14;
struct Object_14195D070_15;
struct Object_14195D070_16;
struct Object_14195D070_17;
struct Object_14195D070_18;
struct Object_14195D070_19;
struct Object_14195D070
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    __m128 n90;                         // 0x90
    char _unk0xA0[0x20];
    __m128 nC0;                         // 0xC0
    int nD0;                            // 0xD0
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
};
struct Object_14195D070_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_14195D070_3
{
    long long _unk0x00[6];
};
struct Object_14195D070_2
{
    Object_14195D070_3 a00[128];
};
struct Object_14195D070_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14195D070_5
{
    __m128 n00;                         // 0x00
};
struct Object_14195D070_6
{
    void* _unk0x00[2];
};
struct Object_14195D070_7
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14195D070_8
{
    void* _unk0x00[2];
};
struct Object_14195D070_9
{
    __m128 n00;                         // 0x00
};
struct Object_14195D070_10
{
    void* _unk0x00[2];
};
struct Object_14195D070_11
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_14195D070_12
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14195D070_13
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14195D070_14
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14195D070_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14195D070_16
{
    __m128 n00;                         // 0x00
};
struct Object_14195D070_17
{
    void* _unk0x00[2];
};
struct Object_14195D070_18
{
    void* _unk0x00[2];
};
struct Object_14195D070_19
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};

struct Object_141830370
{
    void* sub_0000000141830370(void*, int);   // 0x0000000141830370
    void* _unk0x00[1];
};
extern __m128 g_00000001460048E0;   // 0x00000001460048E0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 bcSelect(__m128, __m128, __m128);   // 0x00000001411238B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7190(__m128, __m128);   // 0x00000001414E7190
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141802AD0(__m128, __m128);   // 0x0000000141802AD0
// iblis: differs a struct is passed by value
unsigned char dmEQ(__m128, __m128);   // 0x00000001418043C0
// iblis: differs a struct is passed by value
bool dmGEZ(__m128);   // 0x00000001418045E0
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
__m128 sub_0000000141805290(__m128, __m128, __m128);   // 0x0000000141805290
// iblis: differs a struct is passed by value
int sub_0000000141830350(void*);   // 0x0000000141830350
void* sub_000000014184C380(void*, void*);   // 0x000000014184C380
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
__m128 sub_0000000141861800(__m128, __m128);   // 0x0000000141861800
// iblis: differs a struct is passed by value
void* sub_000000014194CF90(void*, void*, int);   // 0x000000014194CF90
// iblis: differs the result is used here
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0
__m128 sub_000000014194D320(__m128, __m128);   // 0x000000014194D320
// iblis: differs a struct is passed by value
__m128 sub_000000014194D360(__m128, __m128);   // 0x000000014194D360
// iblis: differs a struct is passed by value
bool sub_000000014195EE10(Object_14195EE10*, Object_14195EE10_1*);   // 0x000000014195EE10
void sub_00000001419625C0(Object_1419625C0*);   // 0x00000001419625C0

// 0x000000014195D070
bool sub_000000014195D070(Object_14195D070* pArg1, Object_14195D070_19* pArg2)
{
    sub_00000001419625C0((Object_1419625C0*)(&pArg1->nC0));
    int nLocal1 = sub_0000000141830350(pArg1->p80);
    int nLocal2 = 0;
    Object_14195D070_2 tLocal7;
    for (; nLocal2 < nLocal1; nLocal2 += 2)
    {
        void* pLocal3 = pArg1->p80;
        Object_14195D070_1* pLocal4 = (Object_14195D070_1*)sub_000000014194D1B0((Object_14194D1B0*)pLocal3, nLocal2);
        Object_14195D070_7* pLocal5 = (Object_14195D070_7*)(&pLocal4->n04);
        Object_14195D070_4* pLocal6 = (Object_14195D070_4*)(&tLocal7.a00[nLocal2 >> 1]);
        void* pLocal8 = pArg1->p80;
        Object_14195D070_6 tLocal9;
        pLocal6->n00 = ((Object_14195D070_5*)sub_000000014184C3B0((Object_14184C3B0*)pLocal8, &tLocal9, pLocal4->n02))->n00;
        void* pLocal10 = pArg1->p80;
        Object_14195D070_8 tLocal11;
        pLocal6->n10 = ((Object_14195D070_5*)sub_000000014184C3B0((Object_14184C3B0*)pLocal10, &tLocal11, pLocal5->n02))->n00;
        void* pLocal12 = pArg1->p80;
        Object_14195D070_10 tLocal13;
        pLocal6->n20 = ((Object_14195D070_9*)sub_000000014194CF90(pLocal12, &tLocal13, nLocal2))->n00;
    }
    int nLocal14 = sub_0000000141830350(pArg1->p88);
    int nLocal15 = 0;
    for (; nLocal15 < nLocal14; nLocal15 += 2)
    {
        int nLocal16 = nLocal15;
        void* pLocal17 = pArg1->p88;
        Object_14195D070_11* pLocal18 = (Object_14195D070_11*)sub_000000014194D1B0((Object_14194D1B0*)pLocal17, nLocal16);
        Object_14195D070_12* pLocal19 = (Object_14195D070_12*)(&pLocal18->n04);
        void* pLocal20 = pArg1->p88;
        __m128 nLocal21;
        sub_000000014184C3B0((Object_14184C3B0*)pLocal20, &nLocal21, pLocal18->n02);
        void* pLocal22 = pArg1->p88;
        __m128 nLocal23;
        sub_000000014184C3B0((Object_14184C3B0*)pLocal22, &nLocal23, pLocal19->n02);
        void* pLocal24 = pArg1->p88;
        __m128 nLocal25;
        sub_000000014194CF90(pLocal24, &nLocal25, nLocal16);
        __m128 nLocal26 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), nLocal21);
        nLocal21 = nLocal26;
        __m128 nLocal27 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), nLocal23);
        nLocal23 = nLocal27;
        __m128 nLocal28 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), nLocal25);
        nLocal25 = nLocal28;
        __m128 nLocal29 = nLocal25;
        int nLocal30 = 0;
        for (; nLocal30 < nLocal1 >> 1; ++nLocal30)
        {
            int nLocal31 = nLocal30 << 1;
            Object_14195D070_13* pLocal32 = (Object_14195D070_13*)(&tLocal7.a00[nLocal30]);
            __m128 nLocal33 = pLocal32->n00;
            __m128 nLocal34 = pLocal32->n10;
            __m128 nLocal35 = pLocal32->n20;
            __m128 nLocal36 = bcDot3(nLocal21, nLocal35);
            __m128 nLocal37 = bcDot3(nLocal23, nLocal35);
            __m128 nLocal38 = bcDot3(nLocal33, nLocal29);
            __m128 nLocal39 = bcDot3(nLocal34, nLocal29);
            __m128 nLocal40 = sub_00000001414DCC20(nLocal36, nLocal37);
            __m128 nLocal41 = sub_00000001414DCC20(nLocal38, nLocal39);
            __m128 nLocal42 = sub_00000001414DCC20(nLocal36, nLocal39);
            __m128 nLocal43 = sub_0000000141805290(nLocal40, nLocal41, nLocal42);
            if (dmGEZ(nLocal43))
            {
                Object_14195D070_14 tLocal44;
                tLocal44.n00 = nLocal31;
                tLocal44.n04 = nLocal16;
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
                D2_ASSERT_TEXT(!sub_000000014195EE10((Object_14195EE10*)pArg1, (Object_14195EE10_1*)(&tLocal44)), "IsMinkowskiFace(pair) == false");
                __m128 nLocal45 = sub_00000001414DCC20(nLocal36, nLocal37);
                if (!dmGEZ(nLocal45))
                {
                    __m128 nLocal46 = sub_00000001414DCC20(nLocal38, nLocal39);
                    if (!dmGEZ(nLocal46))
                    {
                        __m128 nLocal47 = sub_00000001414DCC20(nLocal36, nLocal39);
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
                        D2_ASSERT_TEXT(dmGEZ(nLocal47), "dmGEZ(cba * dba) || dmGEZ(adc * bdc) || dmGEZ(cba * bdc)");
                    }
                }
                continue;
            }
            else
            {
                Object_14195D070_15 tLocal48;
                tLocal48.n00 = nLocal31;
                tLocal48.n04 = nLocal16;
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
                D2_ASSERT_TEXT(sub_000000014195EE10((Object_14195EE10*)pArg1, (Object_14195EE10_1*)(&tLocal48)) == 1, "IsMinkowskiFace(pair) == true");
                __m128 nLocal49 = sub_00000001414DCC20(nLocal36, nLocal37);
#line 424 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
                D2_ASSERT_TEXT(dmLTZ(nLocal49) && dmLTZ(sub_00000001414DCC20(nLocal38, nLocal39)) && dmLTZ(sub_00000001414DCC20(nLocal36, nLocal39)), "dmLTZ(cba * dba) && dmLTZ(adc * bdc) && dmLTZ(cba * bdc)");
            }
            __m128 nLocal50 = bcCross(nLocal35, nLocal25);
            if (!bcIsZeroSafe3(nLocal50))
            {
                continue;
            }
            __m128 nLocal51 = bcNormalize3(nLocal50);
            nLocal50 = nLocal51;
            void* pLocal52 = pArg1->p80;
            __m128 nLocal53;
            ((Object_141830370*)pLocal52)->sub_0000000141830370(&nLocal53, nLocal31);
            void* pLocal54 = pArg1->p88;
            __m128 nLocal55;
            ((Object_141830370*)pLocal54)->sub_0000000141830370(&nLocal55, nLocal16);
            void* pLocal56 = pArg1->p80;
            Object_14195D070_17 tLocal58;
            __m128 nLocal57 = ((Object_14195D070_16*)sub_000000014184C380(pLocal56, &tLocal58))->n00;
            __m128 nLocal59 = nLocal53;
            __m128 nLocal60 = sub_0000000141110BB0(nLocal59, nLocal57);
            void* pLocal61 = pArg1->p88;
            Object_14195D070_18 tLocal63;
            __m128 nLocal62 = ((Object_14195D070_16*)sub_000000014184C380(pLocal61, &tLocal63))->n00;
            __m128 nLocal64 = nLocal55;
            __m128 nLocal65 = sub_0000000141110BB0(nLocal64, nLocal62);
            __m128 nLocal66 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), nLocal65);
            __m128 nLocal67 = bcDot3(nLocal50, nLocal60);
            __m128 nLocal68 = bcDot3(nLocal50, nLocal66);
            __m128 nLocal69 = sub_00000001414E70E0(nLocal68);
            __m128 nLocal70 = sub_00000001414E70E0(nLocal67);
            __m128 nLocal71 = sub_0000000141802AD0(nLocal70, nLocal69);
            nLocal40 = nLocal71;
            __m128 nLocal72 = sub_0000000141861800(nLocal67, g_00000001460048E0);
            nLocal41 = nLocal72;
            __m128 nLocal73 = sub_0000000141802AD0(nLocal68, g_00000001460048E0);
            nLocal42 = nLocal73;
            __m128 nLocal74 = sub_000000014194D320(nLocal40, nLocal42);
            __m128 nLocal75 = sub_00000001414E7190(nLocal41, nLocal40);
            __m128 nLocal76 = sub_000000014194D360(nLocal75, nLocal74);
            __m128 nLocal77 = sub_00000001418004B0(nLocal50);
            __m128 nLocal78 = bcSelect(nLocal76, nLocal77, nLocal50);
            __m128 nLocal79 = sub_00000001414E70E0(nLocal68);
            __m128 nLocal80 = sub_00000001414E70E0(nLocal67);
            if (dmGT(nLocal80, nLocal79))
            {
                if (dmLTZ(nLocal67))
                {
                    __m128 nLocal81 = sub_00000001418004B0(nLocal50);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
                    D2_ASSERT_TEXT(dmEQ(nLocal78, nLocal81), "dmEQ(tempNormalA, -normalA)");
                }
                else
                {
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
                    D2_ASSERT_TEXT(dmEQ(nLocal78, nLocal50), "dmEQ(tempNormalA, normalA)");
                }
            }
            else
            {
                if (dmGTZ(nLocal68))
                {
                    __m128 nLocal82 = sub_00000001418004B0(nLocal50);
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
                    D2_ASSERT_TEXT(dmEQ(nLocal78, nLocal82), "dmEQ(tempNormalA, -normalA)");
                }
                else
                {
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
                    D2_ASSERT_TEXT(dmEQ(nLocal78, nLocal50), "dmEQ(tempNormalA, normalA)");
                }
            }
            nLocal50 = nLocal78;
            __m128 nLocal83 = pArg1->n90;
            __m128 nLocal84 = nLocal53;
            __m128 nLocal85 = sub_0000000141123AD0((Object_141123AD0_1*)(&pArg1->n00), nLocal55);
            __m128 nLocal86 = nLocal85;
            __m128 nLocal87 = sub_0000000141110BB0(nLocal86, nLocal84);
            __m128 nLocal88 = bcDot3(nLocal50, nLocal87);
            __m128 nLocal89 = nLocal88;
            __m128 nLocal90 = sub_0000000141110BB0(nLocal89, nLocal83);
            if (dmGTZ(nLocal90))
            {
                pArg2->n06 = 3;
                pArg2->f00 = bcGetX(nLocal90);
                pArg2->n04 = *(unsigned char*)((char*)&nLocal31 + 0);
                pArg2->n05 = *(unsigned char*)((char*)&nLocal16 + 0);
                return false;
            }
            if (dmGT(nLocal90, pArg1->nC0))
            {
                pArg1->nD8 = 3;
                pArg1->nC0 = nLocal90;
                pArg1->nD0 = nLocal31;
                pArg1->nD4 = nLocal16;
            }
        }
    }
    return true;
}
