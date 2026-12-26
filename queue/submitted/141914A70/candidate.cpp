// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14110A000;
struct Object_1414E75F0;
struct Object_141803630;
struct Object_141803630_1;
struct Object_141834610;
struct Object_141914A70;
struct Object_141914A70_1;
struct Object_141914A70_2;
struct Object_141914A70_3;
struct Object_141914A70_4;
struct Object_141914A70_3;
struct Object_141914A70_6;
struct Object_141914A70_3;
struct Object_141914A70_8;
struct Object_141914A70_9;
struct Object_141914A70_3;
struct Object_141914A70_11;
struct Object_141914A70_3;
struct Object_141914A70_13;
struct Object_141914A70_14;
struct Object_141914A70_15;
struct Object_141914A70_16;
struct Object_141914A70_17;
struct Object_141914A70_18;
struct Object_141914A70_19;
struct Object_141914A70_18;
struct Object_141914A70_21;
struct Object_141914A70_21;
struct Object_141914A70_23;
struct Object_141914A70
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_141914A70_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141914A70_1
{
    char _unk0x00[0xB0];
    Object_141914A70_2 aB0[1];
};
struct Object_141914A70_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141914A70_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141914A70_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141914A70_8
{
    void* _unk0x00[4];
};
struct Object_141914A70_9
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_141914A70_11
{
    void* _unk0x00[4];
};
struct Object_141914A70_13
{
    void* _unk0x00[2];
};
struct Object_141914A70_14
{
    void* _unk0x00[2];
};
struct Object_141914A70_15
{
    void* _unk0x00[2];
};
struct Object_141914A70_16
{
    void* _unk0x00[2];
};
struct Object_141914A70_17
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    char _unk0x40[0x178];
    char n1B8;                          // 0x1B8
    char _unk0x1B9[0x3];
    float f1BC;                         // 0x1BC
    float f1C0;                         // 0x1C0
};
struct Object_141914A70_18
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_141914A70_19
{
    void* _unk0x00[8];
};
struct Object_141914A70_21
{
    void* _unk0x00[2];
};
struct Object_141914A70_23
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Interface_141914A70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, int, void*, void*, unsigned char, unsigned char);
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

extern __m128 g_0000000146000520;   // 0x0000000146000520
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
void* sub_0000000141803630(void*, Object_141803630*, Object_141803630_1*);   // 0x0000000141803630
void* sub_0000000141805A50(void*, __m128);   // 0x0000000141805A50
// iblis: differs a struct is passed by value
void sub_0000000141834610(Object_141834610*, float, float, float);   // 0x0000000141834610
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

// 0x0000000141914A70
void sub_0000000141914A70(Object_141914A70_17* pArg1, Object_141914A70* pArg2, Object_141914A70_1* pArg3, Object_141914A70_9* pArg4)
{
    void* pLocal1 = &pArg2->n5F8;
    Object_141914A70_4* pLocal2 = (Object_141914A70_4*)sub_0000000141907820(pLocal1, pArg3->aB0[0].n00);
    void* pLocal3 = &pArg2->n5F8;
    Object_141914A70_6* pLocal4 = (Object_141914A70_6*)sub_0000000141907820(pLocal3, pArg3->aB0[1].n00);
    Object_141914A70_3 tLocal5;
    tLocal5 = *(Object_141914A70_3*)(&pLocal2->n10);
    Object_141914A70_3 tLocal6;
    tLocal6 = *(Object_141914A70_3*)(&pLocal4->n10);
    Object_141914A70_3 tLocal8;
    Object_141914A70_8 tLocal7;
    tLocal8 = *(Object_141914A70_3*)sub_0000000141803630(&tLocal7, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal5));
    tLocal5 = tLocal8;
    Object_141914A70_11 tLocal9;
    Object_141914A70_3 tLocal10;
    tLocal10 = *(Object_141914A70_3*)sub_0000000141803630(&tLocal9, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal6));
    tLocal6 = tLocal10;
    Object_141914A70_13 tLocal11;
    sub_000000014110A000((Object_14110A000*)(&tLocal11), 0.100000001f, 1.0f, 0.100000001f);
    Object_141914A70_14 tLocal12;
    sub_000000014110A000((Object_14110A000*)(&tLocal12), 1.0f, 0.100000001f, 0.100000001f);
    Object_141914A70_15 tLocal13;
    sub_000000014110A000((Object_14110A000*)(&tLocal13), 0.400000006f, 0.400000006f, 0.800000012f);
    Object_141914A70_16 tLocal14;
    sub_000000014110A000((Object_14110A000*)(&tLocal14), 1.0f, 1.0f, 1.0f);
    float fLocal15 = 0.400000006f;
    __m128 nLocal16 = sub_0000000141123A60(0.400000006f);
    __m128 nLocal17 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), pArg1->n10);
    __m128 nLocal18 = sub_00000001414DD330(tLocal5.n10, pArg1->n20);
    Object_141914A70_19 tLocal19;
    Object_141914A70_18 tLocal20;
    tLocal20 = *(Object_141914A70_18*)sub_0000000141805A50(&tLocal19, nLocal18);
    __m128 nLocal21 = tLocal20.n00;
    __m128 nLocal22 = tLocal20.n10;
    __m128 nLocal23 = tLocal20.n20;
    if (pArg1->n1B8)
    {
        Object_141914A70_21 tLocal24;
        tLocal24 = *(Object_141914A70_21*)(&tLocal14);
        if (pArg1->n1B8 == 2)
        {
            sub_0000000141834610((Object_141834610*)(&tLocal24), 0.300000012f, 0.899999976f, 0.300000012f);
        }
        else
        {
            if (pArg1->n1B8 == 3)
            {
                sub_0000000141834610((Object_141834610*)(&tLocal24), 0.899999976f, 0.300000012f, 0.300000012f);
            }
        }
        __m128 nLocal25 = sub_0000000141123A60(pArg1->f1BC);
        __m128 nLocal26 = sub_00000001414DCC20(nLocal25, nLocal23);
        __m128 nLocal27 = sub_0000000141110BF0(nLocal17, nLocal26);
        __m128 nLocal28 = sub_0000000141123A60(pArg1->f1C0);
        __m128 nLocal29 = sub_00000001414DCC20(nLocal28, nLocal23);
        __m128 nLocal30 = sub_0000000141110BF0(nLocal17, nLocal29);
        ((Interface_141914A70*)pArg4->p28)->vf11(nLocal27, nLocal30, &tLocal24);
        __m128 nLocal31 = sub_00000001414DCC20(nLocal16, g_0000000146000520);
        __m128 nLocal32 = sub_00000001414DCC20(nLocal31, nLocal22);
        __m128 nLocal33 = sub_00000001414DCC20(nLocal31, nLocal21);
        __m128 nLocal34 = sub_0000000141110BB0(nLocal27, nLocal33);
        __m128 nLocal35 = sub_0000000141110BB0(nLocal34, nLocal32);
        __m128 aLocal36[4];
        aLocal36[0] = nLocal35;
        __m128 nLocal37 = sub_00000001414DCC20(nLocal31, nLocal22);
        __m128 nLocal38 = sub_00000001414DCC20(nLocal31, nLocal21);
        __m128 nLocal39 = sub_0000000141110BF0(nLocal27, nLocal38);
        __m128 nLocal40 = sub_0000000141110BB0(nLocal39, nLocal37);
        aLocal36[1] = nLocal40;
        __m128 nLocal41 = sub_00000001414DCC20(nLocal31, nLocal22);
        __m128 nLocal42 = sub_00000001414DCC20(nLocal31, nLocal21);
        __m128 nLocal43 = sub_0000000141110BF0(nLocal27, nLocal42);
        __m128 nLocal44 = sub_0000000141110BF0(nLocal43, nLocal41);
        aLocal36[2] = nLocal44;
        __m128 nLocal45 = sub_00000001414DCC20(nLocal31, nLocal22);
        __m128 nLocal46 = sub_00000001414DCC20(nLocal31, nLocal21);
        __m128 nLocal47 = sub_0000000141110BB0(nLocal27, nLocal46);
        __m128 nLocal48 = sub_0000000141110BF0(nLocal47, nLocal45);
        aLocal36[3] = nLocal48;
        ((Interface_141914A70*)pArg4->p28)->vf2(aLocal36, 4, &tLocal11, &tLocal14, 1, 1);
        __m128 nLocal49 = sub_00000001414DCC20(nLocal16, g_0000000146000520);
        __m128 nLocal50 = sub_00000001414DCC20(nLocal49, nLocal22);
        __m128 nLocal51 = sub_00000001414DCC20(nLocal49, nLocal21);
        __m128 nLocal52 = sub_0000000141110BB0(nLocal30, nLocal51);
        __m128 nLocal53 = sub_0000000141110BB0(nLocal52, nLocal50);
        aLocal36[0] = nLocal53;
        __m128 nLocal54 = sub_00000001414DCC20(nLocal49, nLocal22);
        __m128 nLocal55 = sub_00000001414DCC20(nLocal49, nLocal21);
        __m128 nLocal56 = sub_0000000141110BB0(nLocal30, nLocal55);
        __m128 nLocal57 = sub_0000000141110BF0(nLocal56, nLocal54);
        aLocal36[1] = nLocal57;
        __m128 nLocal58 = sub_00000001414DCC20(nLocal49, nLocal22);
        __m128 nLocal59 = sub_00000001414DCC20(nLocal49, nLocal21);
        __m128 nLocal60 = sub_0000000141110BF0(nLocal30, nLocal59);
        __m128 nLocal61 = sub_0000000141110BF0(nLocal60, nLocal58);
        aLocal36[2] = nLocal61;
        __m128 nLocal62 = sub_00000001414DCC20(nLocal49, nLocal22);
        __m128 nLocal63 = sub_00000001414DCC20(nLocal49, nLocal21);
        __m128 nLocal64 = sub_0000000141110BF0(nLocal30, nLocal63);
        __m128 nLocal65 = sub_0000000141110BB0(nLocal64, nLocal62);
        aLocal36[3] = nLocal65;
        ((Interface_141914A70*)pArg4->p28)->vf2(aLocal36, 4, &tLocal12, &tLocal14, 1, 1);
    }
    else
    {
        __m128 nLocal66 = sub_0000000141123A60(1.60000002f);
        __m128 nLocal67 = sub_00000001414DCC20(nLocal66, nLocal23);
        __m128 nLocal68 = sub_0000000141110BB0(nLocal17, nLocal67);
        __m128 nLocal69 = sub_00000001414DCC20(nLocal66, nLocal23);
        __m128 nLocal70 = sub_0000000141110BF0(nLocal17, nLocal69);
        ((Interface_141914A70*)pArg4->p28)->vf11(nLocal68, nLocal70, &tLocal14);
    }
    __m128 nLocal71 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal6), pArg1->n30);
    Object_141914A70_23 tLocal72;
    tLocal72.n00 = nLocal71;
    tLocal72.n10 = tLocal6.n10;
    ((Interface_141914A70*)pArg4->p28)->vf6(&tLocal72, 0.100000001f, &tLocal13);
}
