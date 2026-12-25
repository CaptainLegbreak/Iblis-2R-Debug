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
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_141830470;
struct Object_141830470_1;
struct Object_1418D7120;
struct Object_1418D7120_1;
struct Object_1418D7120_2;
struct Object_141891E60;
struct Object_141891E60_1;
struct Object_141891E60_2;
struct Object_141891E60_3;
struct Object_141891E60_4;
struct Object_141891E60_5;
struct Object_141891E60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x5F];
    int nD0;                            // 0xD0
    char _unk0xD4[0xC];
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    __m128 n100;                        // 0x100
    __m128 n110;                        // 0x110
};
struct Object_141891E60_1
{
    __m128 n00;                         // 0x00
};
struct Object_141891E60_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    __m128 n30;                         // 0x30
};
struct Object_141891E60_3
{
    int n00;                            // 0x00
};
struct Object_141891E60_4
{
    int n00;                            // 0x00
};
struct Object_141891E60_5
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF6390;   // 0x0000000145FF6390
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
void* sub_0000000141830470(Object_141830470*, void*, Object_141830470_1*);   // 0x0000000141830470
bool dmLEZ(void*);   // 0x0000000141893E30
int sub_00000001418D7120(Object_1418D7120*, Object_1418D7120_2*, Object_1418D7120_1*);   // 0x00000001418D7120

// 0x0000000141891E60
bool sub_0000000141891E60(Object_141891E60* pArg1, Object_141891E60_5* pArg2, Object_141891E60_3* pArg3, Object_141891E60_4* pArg4, Object_141891E60_1* pArg5)
{
    void* pLocal1 = &pArg1->n10;
    __m128 nLocal2 = pArg5->n00;
    Object_141891E60_2 tLocal3;
    sub_0000000141830470((Object_141830470*)pLocal1, &tLocal3, (Object_141830470_1*)(&nLocal2));
    void* pLocal4 = &pArg1->n70;
    __m128 nLocal5 = pArg5->n00;
    sub_0000000141830470((Object_141830470*)pLocal4, &tLocal3.n20, (Object_141830470_1*)(&nLocal5));
    switch (pArg1->nD0)
    {
    case 0:
    {
        __m128 nLocal6 = pArg1->nF0;
        __m128 nLocal7 = tLocal3.n10;
        __m128 nLocal8 = sub_0000000141802B10(&nLocal7, &nLocal6);
        __m128 nLocal9 = pArg1->nF0;
        __m128 nLocal10 = sub_00000001418004B0(&nLocal9);
        __m128 nLocal11 = nLocal10;
        __m128 nLocal12 = tLocal3.n30;
        __m128 nLocal13 = sub_0000000141802B10(&nLocal12, &nLocal11);
        void* pLocal14 = pArg1->p00;
        __m128 nLocal15 = nLocal8;
            __m128 nLocal16;
        pArg3->n00 = sub_00000001418D7120((Object_1418D7120*)pLocal14, (Object_1418D7120_2*)(&nLocal16), (Object_1418D7120_1*)(&nLocal15));
        void* pLocal17 = pArg1->p08;
        __m128 nLocal18 = nLocal13;
            __m128 nLocal19;
        pArg4->n00 = sub_00000001418D7120((Object_1418D7120*)pLocal17, (Object_1418D7120_2*)(&nLocal19), (Object_1418D7120_1*)(&nLocal18));
        __m128 nLocal20 = nLocal16;
        __m128 nLocal21 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), (Object_1414E75F0_1*)(&nLocal20));
        __m128 nLocal22 = nLocal19;
        __m128 nLocal23 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3.n20), (Object_1414E75F0_1*)(&nLocal22));
        __m128 nLocal24 = pArg1->nF0;
        __m128 nLocal25 = nLocal21;
        __m128 nLocal26 = nLocal23;
        __m128 nLocal27 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal26), (Object_141110BB0_1*)(&nLocal25));
        __m128 nLocal28 = nLocal27;
        __m128 nLocal29 = bcDot3(nLocal28, nLocal24);
        pArg2->n00 = nLocal29;
        return true;
    }
    case 1:
    {
        __m128 nLocal30 = pArg1->nF0;
        __m128 nLocal31 = tLocal3.n10;
        __m128 nLocal32 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal31), (Object_1414DD6D0_1*)(&nLocal30));
        __m128 nLocal33 = pArg1->nE0;
        __m128 nLocal34 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), (Object_1414E75F0_1*)(&nLocal33));
        __m128 nLocal35 = nLocal32;
        __m128 nLocal36 = sub_00000001418004B0(&nLocal35);
        __m128 nLocal37 = nLocal36;
        __m128 nLocal38 = tLocal3.n30;
        __m128 nLocal39 = sub_0000000141802B10(&nLocal38, &nLocal37);
        pArg3->n00 = -1;
        void* pLocal40 = pArg1->p08;
        __m128 nLocal41 = nLocal39;
            __m128 nLocal42;
        pArg4->n00 = sub_00000001418D7120((Object_1418D7120*)pLocal40, (Object_1418D7120_2*)(&nLocal42), (Object_1418D7120_1*)(&nLocal41));
        __m128 nLocal43 = nLocal42;
        __m128 nLocal44 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3.n20), (Object_1414E75F0_1*)(&nLocal43));
        __m128 nLocal45 = nLocal34;
        __m128 nLocal46 = nLocal44;
        __m128 nLocal47 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal46), (Object_141110BB0_1*)(&nLocal45));
        __m128 nLocal48 = bcDot3(nLocal47, nLocal32);
        pArg2->n00 = nLocal48;
        return true;
    }
    case 2:
    {
        __m128 nLocal49 = pArg1->nF0;
        __m128 nLocal50 = tLocal3.n30;
        __m128 nLocal51 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal50), (Object_1414DD6D0_1*)(&nLocal49));
        __m128 nLocal52 = pArg1->nE0;
        __m128 nLocal53 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3.n20), (Object_1414E75F0_1*)(&nLocal52));
        __m128 nLocal54 = nLocal51;
        __m128 nLocal55 = sub_00000001418004B0(&nLocal54);
        __m128 nLocal56 = nLocal55;
        __m128 nLocal57 = tLocal3.n10;
        __m128 nLocal58 = sub_0000000141802B10(&nLocal57, &nLocal56);
        pArg4->n00 = -1;
        void* pLocal59 = pArg1->p00;
        __m128 nLocal60 = nLocal58;
            __m128 nLocal61;
        pArg3->n00 = sub_00000001418D7120((Object_1418D7120*)pLocal59, (Object_1418D7120_2*)(&nLocal61), (Object_1418D7120_1*)(&nLocal60));
        __m128 nLocal62 = nLocal61;
        __m128 nLocal63 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), (Object_1414E75F0_1*)(&nLocal62));
        __m128 nLocal64 = nLocal53;
        __m128 nLocal65 = nLocal63;
        __m128 nLocal66 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal65), (Object_141110BB0_1*)(&nLocal64));
        __m128 nLocal67 = bcDot3(nLocal66, nLocal51);
        pArg2->n00 = nLocal67;
        return true;
    }
    case 3:
    {
        __m128 nLocal68 = pArg1->n110;
        __m128 nLocal69 = tLocal3.n30;
        __m128 nLocal70 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal69), (Object_1414DD6D0_1*)(&nLocal68));
        __m128 nLocal71 = pArg1->n100;
        __m128 nLocal72 = tLocal3.n10;
        __m128 nLocal73 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal72), (Object_1414DD6D0_1*)(&nLocal71));
        __m128 nLocal74 = bcCross(nLocal73, nLocal70);
        __m128 nLocal75 = bcDot3(nLocal74, pArg1->nF0);
        __m128 nLocal76 = nLocal75;
        if (dmLEZ(&nLocal76) || !bcIsZeroSafe3(nLocal74))
        {
            pArg3->n00 = -1;
            pArg4->n00 = -1;
            pArg2->n00 = g_0000000145FF6390;
            return false;
        }
        __m128 nLocal77 = nLocal74;
        __m128 nLocal78 = bcNormalize3(&nLocal77);
        nLocal74 = nLocal78;
        __m128 nLocal79 = nLocal74;
        __m128 nLocal80 = tLocal3.n10;
        __m128 nLocal81 = sub_0000000141802B10(&nLocal80, &nLocal79);
        __m128 nLocal82 = nLocal74;
        __m128 nLocal83 = sub_00000001418004B0(&nLocal82);
        __m128 nLocal84 = nLocal83;
        __m128 nLocal85 = tLocal3.n30;
        __m128 nLocal86 = sub_0000000141802B10(&nLocal85, &nLocal84);
        void* pLocal87 = pArg1->p00;
        __m128 nLocal88 = nLocal81;
            __m128 nLocal89;
        pArg3->n00 = sub_00000001418D7120((Object_1418D7120*)pLocal87, (Object_1418D7120_2*)(&nLocal89), (Object_1418D7120_1*)(&nLocal88));
        void* pLocal90 = pArg1->p08;
        __m128 nLocal91 = nLocal86;
            __m128 nLocal92;
        pArg4->n00 = sub_00000001418D7120((Object_1418D7120*)pLocal90, (Object_1418D7120_2*)(&nLocal92), (Object_1418D7120_1*)(&nLocal91));
        __m128 nLocal93 = nLocal89;
        __m128 nLocal94 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), (Object_1414E75F0_1*)(&nLocal93));
        __m128 nLocal95 = nLocal92;
        __m128 nLocal96 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3.n20), (Object_1414E75F0_1*)(&nLocal95));
        __m128 nLocal97 = nLocal94;
        __m128 nLocal98 = nLocal96;
        __m128 nLocal99 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal98), (Object_141110BB0_1*)(&nLocal97));
        __m128 nLocal100 = bcDot3(nLocal99, nLocal74);
        pArg2->n00 = nLocal100;
        return true;
    }
    default:
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
        D2_ASSERT_TEXT(false, "false");
        pArg3->n00 = -1;
        pArg4->n00 = -1;
        pArg2->n00 = g_0000000145FF6390;
        return false;
    }
}
