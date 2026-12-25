// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Arg_1418D70C0;
struct Object_1414E6A20;
struct Object_1414E75F0;
struct Object_1418250F0;
struct Object_141837620;
struct Object_141837620_1;
struct Object_141839220_1;
struct Object_141839220_2;
struct Object_14183F920;
struct Object_14183F920_1;
struct Object_14183F920_2;
struct Object_1418781C0;
struct Object_1418781C0_3;
struct Object_14188B730;
struct Object_1418BCF50;
struct Object_1418C42D0;
struct Object_1418C42D0_2;
struct Object_1418D70C0;
struct Object_1418D7120;
struct Object_1418D7120_2;
struct Object_1418BA240;
struct Object_1418BA240_1;
struct Object_1418BA240_2;
struct Object_1418BA240_3;
struct Object_1418BA240_4;
struct Object_1418BA240_5;
struct Object_1418BA240_6;
struct Object_1418BA240_7;
struct Object_1418BA240_7;
struct Object_1418BA240_7;
struct Object_1418BA240_10;
struct Object_1418BA240_11;
struct Object_1418BA240_12;
struct Object_1418BA240_13;
struct Object_1418BA240_14;
struct Object_1418BA240_15;
struct Object_1418BA240_16;
struct Object_1418BA240_17;
struct Object_1418BA240
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x5F];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                 // 0x6A0
};
struct Object_1418BA240_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418BA240_1
{
    char _unk0x00[0x14];
    Object_1418BA240_2 a14[1];
};
struct Object_1418BA240_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_1418BA240_4
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
};
struct Object_1418BA240_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    int nC0;                            // 0xC0
    char _unk0xC4[0xC];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xF];
    __m128 n110;                        // 0x110
};
struct Object_1418BA240_6
{
    long long _unk0x00[4];
};
struct Object_1418BA240_7
{
    long long _unk0x00[12];
};
struct Object_1418BA240_10
{
    float f00;                          // 0x00
};
struct Object_1418BA240_11
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_1418BA240_12
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_1418BA240_13
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
};
struct Object_1418BA240_14
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_1418BA240_15
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x13];
    short n18;                          // 0x18
    short n1A;                          // 0x1A
    short n1C;                          // 0x1C
};
struct Object_1418BA240_16
{
    int _unk0x00[3];
};
struct Object_1418BA240_17
{
    long long _unk0x00[10];
};

extern __m128 g_0000000145FF89E0;   // 0x0000000145FF89E0
extern char g_000000014ADD8990[];   // 0x000000014ADD8990
extern char g_000000014ADD8994[];   // 0x000000014ADD8994
extern char g_000000014ADD8998[];   // 0x000000014ADD8998
extern char g_000000014ADD899C[];   // 0x000000014ADD899C
extern char g_000000014ADD89A0[];   // 0x000000014ADD89A0
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141802A30(__m128, __m128, __m128);   // 0x0000000141802A30
// iblis: differs a struct is passed by value
__m128 sub_0000000141802B10(__m128, __m128);   // 0x0000000141802B10
// iblis: differs a struct is passed by value
bool dmEQZ(__m128);   // 0x0000000141804430
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141825170(void*, int);   // 0x0000000141825170
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void* sub_0000000141839220(Object_141839220_1*, void*, Object_141839220_2*);   // 0x0000000141839220
void* sub_000000014183F920(Object_14183F920*, Object_14183F920_2*, Object_14183F920_1*);   // 0x000000014183F920
void sub_00000001418781C0(Object_1418781C0*, Object_1418781C0_3*, int);   // 0x00000001418781C0
void* sub_000000014188B730(void*, Object_14188B730*);   // 0x000000014188B730
void sub_00000001418BB410(void*, void*, void*, void*);   // 0x00000001418BB410
void* sub_00000001418BCF50(Object_1418BCF50*);   // 0x00000001418BCF50
void sub_00000001418C42D0(Object_1418C42D0*, Object_1418C42D0_2*, int);   // 0x00000001418C42D0
void sub_00000001418D70C0(Object_1418D70C0*, Arg_1418D70C0*);   // 0x00000001418D70C0
int sub_00000001418D7120(Object_1418D7120*, Object_1418D7120_2*, __m128);   // 0x00000001418D7120
// iblis: differs a struct is passed by value
void sub_000000014193FA10(void*, void*);   // 0x000000014193FA10

// 0x00000001418BA240
void sub_00000001418BA240(Object_1418BA240_4* pArg1, Object_1418BA240_13* pArg2, Object_1418BA240* pArg3, Object_1418BA240_1* pArg4, Object_1418BA240_11* pArg5, Object_1418BA240_12* pArg6, void* pArg7)
{
    void* pLocal1 = &pArg3->n628;
    Object_1418BA240_3* pLocal2 = (Object_1418BA240_3*)sub_00000001418250F0((Object_1418250F0*)pLocal1, pArg4->a14[0].n00);
    void* pLocal3 = &pArg3->n628;
    void* pLocal4 = sub_00000001418250F0((Object_1418250F0*)pLocal3, pArg4->a14[1].n00);
    char nLocal5 = (char)pLocal2->n20;
    int nLocal6 = pLocal2->n24;
    sub_00000001418BB410(pArg1, pArg3, pArg4, pArg7);
    void* pLocal7 = pArg1->p38;
    Object_1418BA240_5 tLocal8;
    sub_00000001418BCF50((Object_1418BCF50*)(&tLocal8.nD0));
    char aLocal9[32];
    *(Object_1418BA240_6*)(&tLocal8.n100) = *(Object_1418BA240_6*)sub_0000000141839220((Object_141839220_1*)pLocal4, aLocal9, (Object_141839220_2*)pArg3);
    Object_1418BA240_7 tLocal10;
    tLocal10 = *(Object_1418BA240_7*)pArg5;
    Object_1418BA240_7 tLocal11;
    tLocal11 = *(Object_1418BA240_7*)pArg6;
    float fLocal12 = bcGetX(tLocal8.n110) - 0.032808397f;
    float fLocal13 = 0.0f;
    float fLocal14 = ((Object_1418BA240_10*)sub_0000000140547790(&fLocal13, &fLocal12))->f00;
    tLocal8.n10 = pArg5->n40;
    __m128 nLocal15 = sub_00000001414DD6D0(tLocal8.n10, pArg5->n20);
    __m128 nLocal16 = sub_0000000141110BB0(pArg5->n30, nLocal15);
    tLocal8.n00 = nLocal16;
    tLocal8.n50 = pArg5->n10;
    __m128 nLocal17 = sub_00000001414DD6D0(tLocal8.n50, pArg5->n20);
    __m128 nLocal18 = sub_0000000141110BB0(pArg5->n00, nLocal17);
    tLocal8.n40 = nLocal18;
    tLocal8.n30 = pArg6->n40;
    __m128 nLocal19 = sub_00000001414DD6D0(tLocal8.n30, pArg6->n20);
    __m128 nLocal20 = sub_0000000141110BB0(pArg6->n30, nLocal19);
    tLocal8.n20 = nLocal20;
    tLocal8.n70 = pArg6->n10;
    __m128 nLocal21 = sub_00000001414DD6D0(tLocal8.n70, pArg6->n20);
    __m128 nLocal22 = sub_0000000141110BB0(pArg6->n00, nLocal21);
    tLocal8.n60 = nLocal22;
    __m128 nLocal23;
    sub_000000014183F920((Object_14183F920*)pLocal4, (Object_14183F920_2*)(&nLocal23), (Object_14183F920_1*)pArg3);
    __m128 nLocal24 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal8.n20), nLocal23);
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = sub_0000000141837620((Object_141837620*)(&tLocal8), (Object_141837620_1*)(&nLocal25));
    pArg2->n40 = 1;
    pArg2->n30 = g_0000000145FF89E0;
    int nLocal27 = pArg1->n30;
    int nLocal28 = 0;
    for (; nLocal28 < nLocal27; ++nLocal28)
    {
        sub_0000000140343BF0(g_000000014ADD8990, 5);
        Object_1418BA240_15* pLocal29 = (Object_1418BA240_15*)(&((Object_1418BA240_14*)pLocal7)[nLocal28].n00);
        int nLocal30 = pLocal29->n00;
        __m128 aLocal31[9];
        sub_00000001414E6A20((Object_1414E6A20*)aLocal31);
        if (nLocal5 == 3)
        {
            void* pLocal32 = &pArg3->n688;
            void* pLocal33 = sub_0000000141825420(pLocal32, nLocal6);
            sub_00000001418781C0((Object_1418781C0*)pLocal33, (Object_1418781C0_3*)aLocal31, nLocal30);
        }
        else
        {
            void* pLocal34 = &pArg3->n6A0;
            void* pLocal35 = sub_0000000141825170(pLocal34, nLocal6);
            sub_00000001418C42D0((Object_1418C42D0*)pLocal35, (Object_1418C42D0_2*)aLocal31, nLocal30);
        }
        __m128 nLocal36;
        sub_000000014188B730(aLocal31, (Object_14188B730*)(&nLocal36));
        __m128 nLocal37 = sub_0000000141110BB0(nLocal26, aLocal31[0]);
        float fLocal38 = sub_00000001418372F0(nLocal36, nLocal37);
        if (0.0f >= fLocal38)
        {
            sub_0000000140343BF0(g_000000014ADD899C, 5);
            continue;
        }
        *(Object_1418BA240_16*)(&tLocal8.nD0) = *(Object_1418BA240_16*)(&pLocal29->n04);
        sub_00000001418D70C0((Object_1418D70C0*)(&tLocal8.nE0), (Arg_1418D70C0*)aLocal31);
        float fLocal39 = 3.05185094e-05f;
        __m128 nLocal40 = bcVecSet(fLocal39 * (float)pLocal29->n18, fLocal39 * (float)pLocal29->n1A, fLocal39 * (float)pLocal29->n1C, 0.0f);
        unsigned char nLocal41 = 0;
        __m128 nLocal42 = bcLenSquared3(nLocal40);
        if (dmEQZ(nLocal42))
        {
            nLocal41 = 1;
            __m128 nLocal43 = sub_00000001414DD6D0(tLocal8.n10, nLocal36);
            nLocal40 = nLocal43;
        }
        __m128 nLocal44 = sub_0000000141802B10(tLocal8.n10, nLocal40);
        __m128 nLocal45 = sub_0000000141802B10(tLocal8.n50, nLocal40);
        __m128 nLocal46;
        sub_00000001418D7120((Object_1418D7120*)(&tLocal8.nE0), (Object_1418D7120_2*)(&nLocal46), nLocal44);
        __m128 nLocal47;
        sub_00000001418D7120((Object_1418D7120*)(&tLocal8.nE0), (Object_1418D7120_2*)(&nLocal47), nLocal45);
        __m128 nLocal48 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal8), nLocal46);
        nLocal46 = nLocal48;
        __m128 nLocal49 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal8.n40), nLocal47);
        nLocal47 = nLocal49;
        __m128 nLocal50 = sub_0000000141802B10(tLocal8.n30, nLocal40);
        __m128 nLocal51 = sub_00000001418004B0(nLocal50);
        __m128 nLocal52 = sub_0000000141802B10(tLocal8.n70, nLocal40);
        __m128 nLocal53 = sub_00000001418004B0(nLocal52);
        __m128 nLocal54;
        sub_00000001418D7120((Object_1418D7120*)(&tLocal8.n100), (Object_1418D7120_2*)(&nLocal54), nLocal51);
        __m128 nLocal55;
        sub_00000001418D7120((Object_1418D7120*)(&tLocal8.n100), (Object_1418D7120_2*)(&nLocal55), nLocal53);
        __m128 nLocal56 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal8.n20), nLocal54);
        nLocal54 = nLocal56;
        __m128 nLocal57 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal8.n60), nLocal55);
        nLocal55 = nLocal57;
        __m128 nLocal58 = sub_0000000141110BB0(nLocal54, nLocal46);
        float fLocal59 = sub_00000001418372F0(nLocal40, nLocal58);
        __m128 nLocal60 = sub_0000000141110BB0(nLocal55, nLocal47);
        float fLocal61 = sub_00000001418372F0(nLocal40, nLocal60);
        if (fLocal59 > fLocal14 && fLocal61 > fLocal14)
        {
            if (nLocal41)
            {
                sub_0000000140343BF0(g_000000014ADD8998, 5);
            }
            else
            {
                sub_0000000140343BF0(g_000000014ADD8994, 5);
            }
            continue;
        }
        sub_0000000140343BF0(g_000000014ADD89A0, 5);
        sub_000000014193FA10(&tLocal8.n80, &tLocal8.nD0);
        *(Object_1418BA240_16*)(&pLocal29->n04) = *(Object_1418BA240_16*)(&tLocal8.n80);
        __m128 nLocal62 = sub_0000000141123A60(32767.0f);
        if (tLocal8.nC0 == 1)
        {
            __m128 nLocal63 = sub_0000000141110BB0(tLocal8.nA0, tLocal8.n90);
            if (bcIsZeroSafe3(nLocal63))
            {
                __m128 nLocal64 = bcNormalize3(nLocal63);
                nLocal63 = nLocal64;
                __m128 nLocal65 = sub_00000001418004B0(nLocal62);
                __m128 nLocal66 = sub_00000001414DCC20(nLocal63, nLocal62);
                __m128 nLocal67 = sub_0000000141802A30(nLocal66, nLocal65, nLocal62);
                nLocal63 = nLocal67;
                pLocal29->n18 = (short)(int)bcGetX(nLocal63);
                pLocal29->n1A = (short)(int)bcGetY(nLocal63);
                pLocal29->n1C = (short)(int)bcGetZ(nLocal63);
            }
            else
            {
                pLocal29->n18 = 0;
                pLocal29->n1A = 0;
                pLocal29->n1C = 0;
            }
        }
        else
        {
            pLocal29->n18 = 0;
            pLocal29->n1A = 0;
            pLocal29->n1C = 0;
        }
        if (!tLocal8.nC0 && dmLT(tLocal8.nB0, pArg2->n30))
        {
            *(Object_1418BA240_17*)pArg2 = *(Object_1418BA240_17*)(&tLocal8.n80);
        }
        else
        {
            if (tLocal8.nC0 == 2)
            {
                *(Object_1418BA240_17*)pArg2 = *(Object_1418BA240_17*)(&tLocal8.n80);
                break;
            }
        }
    }
}
