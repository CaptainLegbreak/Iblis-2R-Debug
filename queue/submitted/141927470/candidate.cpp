// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14110A000;
struct Object_1414E75F0;
struct Object_141803630;
struct Object_141803630_1;
struct Object_141824070;
struct Object_141834610;
struct Object_141907760_1;
struct Object_141921A20;
struct Object_141921A20_1;
struct Object_141921A20_3;
struct Object_141921C60;
struct Object_141921C60_1;
struct Object_141921C60_5;
struct Object_141927470;
struct Object_141927470_1;
struct Object_141927470_2;
struct Object_141927470_3;
struct Object_141927470_4;
struct Object_141927470_3;
struct Object_141927470_6;
struct Object_141927470_3;
struct Object_141927470_8;
struct Object_141927470_9;
struct Object_141927470_3;
struct Object_141927470_11;
struct Object_141927470_3;
struct Object_141927470_13;
struct Object_141927470_14;
struct Object_141927470_15;
struct Object_141927470_16;
struct Object_141927470_17;
struct Object_141927470_18;
struct Object_141927470_19;
struct Object_141927470_20;
struct Object_141927470_21;
struct Object_141927470_22;
struct Object_141927470_23;
struct Object_141927470_24;
struct Object_141927470_25;
struct Object_141927470_26;
struct Object_141927470
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_141927470_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141927470_1
{
    char _unk0x00[0xB0];
    Object_141927470_2 aB0[1];
};
struct Object_141927470_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141927470_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_141927470_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_141927470_8
{
    void* _unk0x00[4];
};
struct Object_141927470_9
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_141927470_11
{
    void* _unk0x00[4];
};
struct Object_141927470_13
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x2A0];
    float f2F0;                         // 0x2F0
    float f2F4;                         // 0x2F4
    float f2F8;                         // 0x2F8
};
struct Object_141927470_14
{
    void* _unk0x00[2];
};
struct Object_141927470_15
{
    void* _unk0x00[2];
};
struct Object_141927470_16
{
    void* _unk0x00[2];
};
struct Object_141927470_17
{
    long long _unk0x00[8];
};
struct Object_141927470_18
{
    void* _unk0x00[8];
};
struct Object_141927470_19
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x10];
};
struct Object_141927470_20
{
    void* _unk0x00[2];
};
struct Object_141927470_21
{
    void* _unk0x00[2];
};
struct Object_141927470_22
{
    void* _unk0x00[2];
};
struct Object_141927470_23
{
    void* _unk0x00[2];
};
struct Object_141927470_24
{
    void* _unk0x00[2];
};
struct Object_141927470_25
{
    void* _unk0x00[2];
};
struct Object_141927470_26
{
    void* _unk0x00[2];
};
struct Interface_141927470
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, float, void*);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(__m128, __m128, void*);
};

extern __m128 g_0000000146000E70;   // 0x0000000146000E70
extern __m128 g_00000001460011E0;   // 0x00000001460011E0
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
void* sub_0000000141803630(void*, Object_141803630*, Object_141803630_1*);   // 0x0000000141803630
void* sub_0000000141805A50(void*, __m128);   // 0x0000000141805A50
// iblis: differs a struct is passed by value
void* sub_0000000141824070(Object_141824070*);   // 0x0000000141824070
void sub_0000000141834610(Object_141834610*, float, float, float);   // 0x0000000141834610
unsigned char sub_0000000141907760(Object_141907760_1*, __m128);   // 0x0000000141907760
// iblis: differs a struct is passed by value
void* sub_0000000141907820(void*, int);   // 0x0000000141907820
float sub_0000000141921A20(Object_141921A20_3*, Object_141921A20*, Object_141921A20_1*);   // 0x0000000141921A20
float sub_0000000141921C60(Object_141921C60_5*, Object_141921C60*, Object_141921C60_1*);   // 0x0000000141921C60
extern "C" float sinf(float);
extern "C" float cosf(float);

// 0x0000000141927470
void sub_0000000141927470(Object_141927470_13* pArg1, Object_141927470* pArg2, Object_141927470_1* pArg3, Object_141927470_9* pArg4)
{
    void* pLocal1 = &pArg2->n5F8;
    Object_141927470_4* pLocal2 = (Object_141927470_4*)sub_0000000141907820(pLocal1, pArg3->aB0[0].n00);
    void* pLocal3 = &pArg2->n5F8;
    Object_141927470_6* pLocal4 = (Object_141927470_6*)sub_0000000141907820(pLocal3, pArg3->aB0[1].n00);
    Object_141927470_3 tLocal5;
    tLocal5 = *(Object_141927470_3*)(&pLocal2->n10);
    Object_141927470_3 tLocal6;
    tLocal6 = *(Object_141927470_3*)(&pLocal4->n10);
    Object_141927470_3 tLocal8;
    Object_141927470_8 tLocal7;
    tLocal8 = *(Object_141927470_3*)sub_0000000141803630(&tLocal7, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal5));
    tLocal5 = tLocal8;
    Object_141927470_3 tLocal10;
    Object_141927470_11 tLocal9;
    tLocal10 = *(Object_141927470_3*)sub_0000000141803630(&tLocal9, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal6));
    tLocal6 = tLocal10;
    void* pLocal11 = pArg4;
    if (!sub_0000000141907760((Object_141907760_1*)pLocal11, tLocal5.n00))
    {
        void* pLocal12 = pArg4;
        if (!sub_0000000141907760((Object_141907760_1*)pLocal12, tLocal6.n00))
        {
            return;
        }
    }
    __m128 nLocal13 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), pArg1->n10);
    __m128 nLocal14 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal6), pArg1->n30);
    __m128 nLocal15 = pLocal2->n50;
    __m128 nLocal16 = pLocal4->n50;
    __m128 nLocal17 = sub_00000001414E75F0((Object_1414E75F0*)(&pArg4->n50), nLocal15);
    nLocal15 = nLocal17;
    __m128 nLocal18 = sub_00000001414E75F0((Object_1414E75F0*)(&pArg4->n50), nLocal16);
    nLocal16 = nLocal18;
    Object_141927470_14 tLocal19;
    sub_000000014110A000((Object_14110A000*)(&tLocal19), 0.5f, 0.800000012f, 0.800000012f);
    Object_141927470_15 tLocal20;
    sub_000000014110A000((Object_14110A000*)(&tLocal20), 0.800000012f, 0.5f, 0.800000012f);
    Object_141927470_16 tLocal21;
    sub_000000014110A000((Object_14110A000*)(&tLocal21), 0.800000012f, 0.800000012f, 0.5f);
    ((Interface_141927470*)pArg4->p28)->vf11(nLocal15, nLocal13, &tLocal19);
    ((Interface_141927470*)pArg4->p28)->vf11(nLocal16, nLocal14, &tLocal20);
    ((Interface_141927470*)pArg4->p28)->vf11(nLocal13, nLocal14, &tLocal21);
    Object_141927470_19 tLocal23;
    Object_141927470_18 tLocal22;
    *(Object_141927470_17*)(&tLocal23.n20) = *(Object_141927470_17*)sub_0000000141805A50(&tLocal22, pArg1->n20);
    __m128 nLocal24 = tLocal23.n20;
    __m128 nLocal25 = tLocal23.n30;
    __m128 nLocal26 = tLocal23.n40;
    __m128 nLocal27 = sub_00000001414DD6D0(tLocal5.n10, nLocal26);
    Object_141927470_20 tLocal28;
    sub_000000014110A000((Object_14110A000*)(&tLocal28), 0.800000012f, 0.800000012f, 0.800000012f);
    ((Interface_141927470*)pArg4->p28)->vf11(nLocal13, sub_0000000141110BF0(nLocal13, sub_00000001414DCC20(g_00000001460011E0, nLocal27)), &tLocal28);
    float fLocal29 = sub_0000000141921A20((Object_141921A20_3*)pArg1, (Object_141921A20*)pArg2, (Object_141921A20_1*)pArg3);
    float fLocal30 = 0.150000006f;
    float fLocal31 = fLocal30 * sinf(pArg1->f2F8);
    float fLocal32 = fLocal30 * cosf(pArg1->f2F8);
    Object_141927470_21 tLocal33;
    sub_0000000141824070((Object_141824070*)(&tLocal33));
    if (pArg1->f2F8 > fLocal29)
    {
        sub_0000000141834610((Object_141834610*)(&tLocal33), 0.400000006f, 0.800000012f, 0.400000006f);
    }
    else
    {
        sub_0000000141834610((Object_141834610*)(&tLocal33), 0.800000012f, 0.400000006f, 0.400000006f);
    }
    __m128 nLocal34 = sub_0000000141123A60(fLocal31);
    __m128 nLocal35 = sub_0000000141123A60(fLocal32);
    __m128 nLocal36 = sub_00000001414DCC20(nLocal35, tLocal23.n40);
    __m128 nLocal37 = sub_00000001414DCC20(nLocal34, nLocal24);
    __m128 nLocal38 = sub_0000000141110BF0(pArg1->n10, nLocal37);
    __m128 nLocal39 = sub_0000000141110BF0(nLocal38, nLocal36);
    __m128 nLocal40 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), nLocal39);
    int nLocal41 = 1;
    for (; nLocal41 <= 16; ++nLocal41)
    {
        float fLocal42 = 2.0f * (float)nLocal41 * 3.14159274f / 16.0f;
        __m128 nLocal43 = sub_0000000141123A60(cosf(fLocal42));
        __m128 nLocal44 = sub_00000001414DCC20(nLocal34, nLocal43);
        __m128 nLocal45 = sub_0000000141123A60(sinf(fLocal42));
        __m128 nLocal46 = sub_00000001414DCC20(nLocal34, nLocal45);
        __m128 nLocal47 = sub_00000001414DCC20(nLocal35, nLocal26);
        __m128 nLocal48 = sub_00000001414DCC20(nLocal46, nLocal25);
        __m128 nLocal49 = sub_00000001414DCC20(nLocal44, nLocal24);
        __m128 nLocal50 = sub_0000000141110BF0(pArg1->n10, nLocal49);
        __m128 nLocal51 = sub_0000000141110BF0(nLocal50, nLocal48);
        __m128 nLocal52 = sub_0000000141110BF0(nLocal51, nLocal47);
        __m128 nLocal53 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), nLocal52);
        ((Interface_141927470*)pArg4->p28)->vf11(nLocal40, nLocal53, &tLocal33);
        nLocal40 = nLocal53;
    }
    __m128 nLocal54 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), pArg1->n10);
    nLocal40 = nLocal54;
    __m128 nLocal55 = sub_0000000141123A60(cosf(pArg1->f2F0));
    __m128 nLocal56 = sub_00000001414DCC20(nLocal34, nLocal55);
    __m128 nLocal57 = sub_0000000141123A60(sinf(pArg1->f2F0));
    __m128 nLocal58 = sub_00000001414DCC20(nLocal34, nLocal57);
    __m128 nLocal59 = sub_00000001414DCC20(nLocal35, nLocal26);
    __m128 nLocal60 = sub_00000001414DCC20(nLocal58, nLocal25);
    __m128 nLocal61 = sub_00000001414DCC20(nLocal56, nLocal24);
    __m128 nLocal62 = sub_0000000141110BF0(pArg1->n10, nLocal61);
    __m128 nLocal63 = sub_0000000141110BF0(nLocal62, nLocal60);
    __m128 nLocal64 = sub_0000000141110BF0(nLocal63, nLocal59);
    __m128 nLocal65 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), nLocal64);
    Object_141927470_22 tLocal66;
    sub_000000014110A000((Object_14110A000*)(&tLocal66), 0.5f, 0.899999976f, 0.5f);
    ((Interface_141927470*)pArg4->p28)->vf11(nLocal40, nLocal65, &tLocal66);
    __m128 nLocal67 = sub_0000000141123A60(cosf(pArg1->f2F4));
    __m128 nLocal68 = sub_00000001414DCC20(nLocal34, nLocal67);
    __m128 nLocal69 = sub_0000000141123A60(sinf(pArg1->f2F4));
    __m128 nLocal70 = sub_00000001414DCC20(nLocal34, nLocal69);
    __m128 nLocal71 = sub_00000001414DCC20(nLocal35, nLocal26);
    __m128 nLocal72 = sub_00000001414DCC20(nLocal70, nLocal25);
    __m128 nLocal73 = sub_00000001414DCC20(nLocal68, nLocal24);
    __m128 nLocal74 = sub_0000000141110BF0(pArg1->n10, nLocal73);
    __m128 nLocal75 = sub_0000000141110BF0(nLocal74, nLocal72);
    __m128 nLocal76 = sub_0000000141110BF0(nLocal75, nLocal71);
    __m128 nLocal77 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), nLocal76);
    Object_141927470_23 tLocal78;
    sub_000000014110A000((Object_14110A000*)(&tLocal78), 0.899999976f, 0.5f, 0.5f);
    ((Interface_141927470*)pArg4->p28)->vf11(nLocal40, nLocal77, &tLocal78);
    float fLocal79 = sub_0000000141921C60((Object_141921C60_5*)pArg1, (Object_141921C60*)pArg2, (Object_141921C60_1*)pArg3);
    __m128 nLocal80 = sub_0000000141123A60(cosf(fLocal79));
    __m128 nLocal81 = sub_00000001414DCC20(nLocal34, nLocal80);
    __m128 nLocal82 = sub_0000000141123A60(sinf(fLocal79));
    __m128 nLocal83 = sub_00000001414DCC20(nLocal34, nLocal82);
    __m128 nLocal84 = sub_00000001414DCC20(nLocal35, nLocal26);
    __m128 nLocal85 = sub_00000001414DCC20(nLocal83, nLocal25);
    __m128 nLocal86 = sub_00000001414DCC20(nLocal81, nLocal24);
    __m128 nLocal87 = sub_0000000141110BF0(pArg1->n10, nLocal86);
    __m128 nLocal88 = sub_0000000141110BF0(nLocal87, nLocal85);
    __m128 nLocal89 = sub_0000000141110BF0(nLocal88, nLocal84);
    __m128 nLocal90 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), nLocal89);
    Object_141927470_24 tLocal91;
    sub_000000014110A000((Object_14110A000*)(&tLocal91), 0.5f, 0.5f, 0.899999976f);
    ((Interface_141927470*)pArg4->p28)->vf11(nLocal40, nLocal90, &tLocal91);
    __m128 nLocal92 = sub_00000001414DD330(tLocal6.n10, pArg1->n40);
    __m128 nLocal93 = sub_00000001414DD6D0(nLocal92, g_0000000146000E70);
    nLocal40 = nLocal14;
    __m128 nLocal94 = sub_0000000141123A60(fLocal30);
    __m128 nLocal95 = sub_00000001414DCC20(nLocal94, nLocal93);
    __m128 nLocal96 = sub_0000000141110BF0(nLocal40, nLocal95);
    Object_141927470_25 tLocal97;
    sub_000000014110A000((Object_14110A000*)(&tLocal97), 0.949999988f, 0.949999988f, 0.949999988f);
    ((Interface_141927470*)pArg4->p28)->vf11(nLocal40, nLocal96, &tLocal97);
    tLocal23.n10 = nLocal92;
    tLocal23.n00 = nLocal96;
    Object_141927470_26 tLocal98;
    ((Interface_141927470*)pArg4->p28)->vf6(&tLocal23, 0.0250000004f, sub_000000014110A000((Object_14110A000*)(&tLocal98), 0.899999976f, 0.899999976f, 0.600000024f));
}
