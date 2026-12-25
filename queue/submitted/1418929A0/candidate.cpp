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
struct Object_141893D90;
struct Object_1418929A0;
struct Object_1418929A0_1;
struct Object_1418929A0_2;
struct Object_1418929A0_3;
struct Object_1418929A0_4;
struct Object_1418929A0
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
struct Object_1418929A0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418929A0_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_1418929A0_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_1418929A0_4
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
void* sub_0000000141830470(Object_141830470*, void*, Object_141830470_1*);   // 0x0000000141830470
void* sub_0000000141893D90(Object_141893D90*, void*, int);   // 0x0000000141893D90
bool dmLEZ(void*);   // 0x0000000141893E30

// 0x00000001418929A0
bool sub_00000001418929A0(Object_1418929A0* pArg1, Object_1418929A0_4* pArg2, int nArg3, int nArg4, Object_1418929A0_1* pArg5)
{
    void* pLocal1 = &pArg1->n10;
    __m128 nLocal2 = pArg5->n00;
    Object_1418929A0_2 tLocal3;
    sub_0000000141830470((Object_141830470*)pLocal1, &tLocal3, (Object_141830470_1*)(&nLocal2));
    void* pLocal4 = &pArg1->n70;
    __m128 nLocal5 = pArg5->n00;
    Object_1418929A0_3 tLocal6;
    sub_0000000141830470((Object_141830470*)pLocal4, &tLocal6, (Object_141830470_1*)(&nLocal5));
    switch (pArg1->nD0)
    {
    case 0:
    {
        void* pLocal7 = pArg1->p00;
            __m128 nLocal8;
        sub_0000000141893D90((Object_141893D90*)pLocal7, &nLocal8, nArg3);
        void* pLocal9 = pArg1->p08;
            __m128 nLocal10;
        sub_0000000141893D90((Object_141893D90*)pLocal9, &nLocal10, nArg4);
        __m128 nLocal11 = nLocal8;
        __m128 nLocal12 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), (Object_1414E75F0_1*)(&nLocal11));
        __m128 nLocal13 = nLocal10;
        __m128 nLocal14 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal6), (Object_1414E75F0_1*)(&nLocal13));
        __m128 nLocal15 = pArg1->nF0;
        __m128 nLocal16 = nLocal12;
        __m128 nLocal17 = nLocal14;
        __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
        __m128 nLocal19 = nLocal18;
        __m128 nLocal20 = bcDot3(nLocal19, nLocal15);
        pArg2->n00 = nLocal20;
        return true;
    }
    case 1:
    {
        __m128 nLocal21 = pArg1->nF0;
        __m128 nLocal22 = tLocal3.n10;
        __m128 nLocal23 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal22), (Object_1414DD6D0_1*)(&nLocal21));
        __m128 nLocal24 = pArg1->nE0;
        __m128 nLocal25 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), (Object_1414E75F0_1*)(&nLocal24));
        void* pLocal26 = pArg1->p08;
            __m128 nLocal27;
        sub_0000000141893D90((Object_141893D90*)pLocal26, &nLocal27, nArg4);
        __m128 nLocal28 = nLocal27;
        __m128 nLocal29 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal6), (Object_1414E75F0_1*)(&nLocal28));
        __m128 nLocal30 = nLocal25;
        __m128 nLocal31 = nLocal29;
        __m128 nLocal32 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal31), (Object_141110BB0_1*)(&nLocal30));
        __m128 nLocal33 = bcDot3(nLocal32, nLocal23);
        pArg2->n00 = nLocal33;
        return true;
    }
    case 2:
    {
        __m128 nLocal34 = pArg1->nF0;
        __m128 nLocal35 = tLocal6.n10;
        __m128 nLocal36 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal35), (Object_1414DD6D0_1*)(&nLocal34));
        __m128 nLocal37 = pArg1->nE0;
        __m128 nLocal38 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal6), (Object_1414E75F0_1*)(&nLocal37));
        void* pLocal39 = pArg1->p00;
            __m128 nLocal40;
        sub_0000000141893D90((Object_141893D90*)pLocal39, &nLocal40, nArg3);
        __m128 nLocal41 = nLocal40;
        __m128 nLocal42 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), (Object_1414E75F0_1*)(&nLocal41));
        __m128 nLocal43 = nLocal38;
        __m128 nLocal44 = nLocal42;
        __m128 nLocal45 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal44), (Object_141110BB0_1*)(&nLocal43));
        __m128 nLocal46 = bcDot3(nLocal45, nLocal36);
        pArg2->n00 = nLocal46;
        return true;
    }
    case 3:
    {
        __m128 nLocal47 = pArg1->n110;
        __m128 nLocal48 = tLocal6.n10;
        __m128 nLocal49 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal48), (Object_1414DD6D0_1*)(&nLocal47));
        __m128 nLocal50 = pArg1->n100;
        __m128 nLocal51 = tLocal3.n10;
        __m128 nLocal52 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal51), (Object_1414DD6D0_1*)(&nLocal50));
        __m128 nLocal53 = bcCross(nLocal52, nLocal49);
        __m128 nLocal54 = bcDot3(nLocal53, pArg1->nF0);
        __m128 nLocal55 = nLocal54;
        if (dmLEZ(&nLocal55) || !bcIsZeroSafe3(nLocal53))
        {
            pArg2->n00 = g_0000000145FF6390;
            return false;
        }
        __m128 nLocal56 = nLocal53;
        __m128 nLocal57 = bcNormalize3(&nLocal56);
        nLocal53 = nLocal57;
        void* pLocal58 = pArg1->p00;
            __m128 nLocal59;
        sub_0000000141893D90((Object_141893D90*)pLocal58, &nLocal59, nArg3);
        void* pLocal60 = pArg1->p08;
            __m128 nLocal61;
        sub_0000000141893D90((Object_141893D90*)pLocal60, &nLocal61, nArg4);
        __m128 nLocal62 = nLocal59;
        __m128 nLocal63 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), (Object_1414E75F0_1*)(&nLocal62));
        __m128 nLocal64 = nLocal61;
        __m128 nLocal65 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal6), (Object_1414E75F0_1*)(&nLocal64));
        __m128 nLocal66 = nLocal63;
        __m128 nLocal67 = nLocal65;
        __m128 nLocal68 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal67), (Object_141110BB0_1*)(&nLocal66));
        __m128 nLocal69 = bcDot3(nLocal68, nLocal53);
        pArg2->n00 = nLocal69;
        return true;
    }
    default:
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
        D2_ASSERT_TEXT(false, "false");
        pArg2->n00 = g_0000000145FF6390;
        return false;
    }
}
