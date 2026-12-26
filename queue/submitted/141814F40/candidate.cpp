// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14110A000;
struct Object_1414E75F0;
struct Object_141803630;
struct Object_141803630_1;
struct Object_141815B30;
struct Object_141815B30_4;
struct Object_141815B30_7;
struct Object_1418253B0;
struct Object_14182FF80;
struct Object_141830200;
struct Object_141830790;
struct Object_141814F40;
struct Object_141814F40_1;
struct Object_141814F40_2;
struct Object_141814F40_3;
struct Object_141814F40_4;
struct Object_141814F40_5;
struct Object_141814F40_6;
struct Object_141814F40_6;
struct Object_141814F40_8;
struct Object_141814F40_9;
struct Object_141814F40_10;
struct Object_141814F40_11;
struct Object_141814F40_6;
struct Object_141814F40_13;
struct Object_141814F40
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141814F40_1
{
    float f00;                          // 0x00
};
struct Object_141814F40_2
{
    void* _unk0x00[2];
};
struct Object_141814F40_3
{
    void* _unk0x00[2];
};
struct Object_141814F40_4
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x60];
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned short n90;                 // 0x90
    unsigned short n92;                 // 0x92
    unsigned short n94;                 // 0x94
};
struct Object_141814F40_5
{
    char _unk0x00[0x504];
    unsigned short n504;                // 0x504
    char _unk0x506[0x13A];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                 // 0x688
};
struct Object_141814F40_6
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
};
struct Object_141814F40_8
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141814F40_9
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x11];
    unsigned char n41;                  // 0x41
    unsigned char n42;                  // 0x42
};
struct Object_141814F40_10
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141814F40_11
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141814F40_13
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Interface_141814F40
{
    virtual void vf0();
    virtual void vf1(void*, int, void*, void*, unsigned char, unsigned char, unsigned short, unsigned short, void*);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, float, void*);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*, float, float, void*);
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(__m128, void*, void*, ...);
};

struct Object_141825010
{
    void* sub_0000000141825010(int);   // 0x0000000141825010
    void* _unk0x00[1];
};
struct Object_141830370
{
    void* sub_0000000141830370(void*, int);   // 0x0000000141830370
    void* _unk0x00[1];
};
extern __m128 g_0000000145FEE170;   // 0x0000000145FEE170
extern __m128 g_0000000145FEE1A0;   // 0x0000000145FEE1A0
extern __m128 g_0000000145FEE1D0;   // 0x0000000145FEE1D0
extern __m128 g_0000000145FEE690;   // 0x0000000145FEE690
extern __m128 g_0000000145FEE6E0;   // 0x0000000145FEE6E0
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
Object_141814F40_6 sub_0000000141803630(Object_141803630*, Object_141803630_1*);   // 0x0000000141803630
// iblis: differs it hands back a struct
__m128 sub_0000000141803920(__m128, __m128);   // 0x0000000141803920
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
void sub_0000000141815B30(Object_141815B30_7*, Object_141815B30_4*, Object_141815B30*, void*, void*);   // 0x0000000141815B30
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(Object_1418253B0*, int);   // 0x00000001418253B0
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
int sub_000000014182FF60(char*);   // 0x000000014182FF60
int sub_000000014182FF80(Object_14182FF80*, int);   // 0x000000014182FF80
void* sub_00000001418301B0(void*);   // 0x00000001418301B0
int sub_0000000141830200(Object_141830200*, int);   // 0x0000000141830200
int sub_0000000141830350(void*);   // 0x0000000141830350
void* sub_0000000141830790(Object_141830790*, void*, int);   // 0x0000000141830790
int sub_0000000141830830(void*);   // 0x0000000141830830
int sub_0000000141830850(char*);   // 0x0000000141830850

// 0x0000000141814F40
void sub_0000000141814F40(Object_141814F40_5* pArg1, Object_141814F40_9* pArg2, Object_141814F40_4* pArg3, void* pArg4, Object_141814F40* pArg5)
{
    float fLocal1 = 1.0f;
    float fLocal2 = pArg5->f00 + 0.100000001f;
    float fLocal3 = ((Object_141814F40_1*)sub_00000001405EDAB0(&fLocal2, &fLocal1))->f00;
    float fLocal4 = 1.0f;
    float fLocal5 = pArg5->f04 + 0.100000001f;
    float fLocal6 = ((Object_141814F40_1*)sub_00000001405EDAB0(&fLocal5, &fLocal4))->f00;
    float fLocal7 = 1.0f;
    float fLocal8 = pArg5->f08 + 0.100000001f;
    float fLocal9 = ((Object_141814F40_1*)sub_00000001405EDAB0(&fLocal8, &fLocal7))->f00;
    Object_141814F40_2 tLocal10;
    sub_000000014110A000((Object_14110A000*)(&tLocal10), fLocal3, fLocal6, fLocal9);
    Object_141814F40_3 tLocal11;
    sub_000000014110A000((Object_14110A000*)(&tLocal11), 0.899999976f, 0.899999976f, 0.899999976f);
    switch (pArg3->n20)
    {
    case 0:
    {
        void* pLocal12 = &pArg1->n640;
        Object_141814F40_8* pLocal13 = (Object_141814F40_8*)sub_00000001418253B0((Object_1418253B0*)pLocal12, pArg3->n24);
            Object_141814F40_6 tLocal14;
        tLocal14 = *(Object_141814F40_6*)pArg4;
        __m128 nLocal15 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, pLocal13->n00);
        tLocal14.n00 = nLocal15;
        ((Interface_141814F40*)pArg2->p28)->vf6(&tLocal14, pLocal13->f10, pArg5);
        return;
    }
    case 1:
    {
        void* pLocal16 = &pArg1->n658;
        Object_141814F40_10* pLocal17 = (Object_141814F40_10*)((Object_141825010*)pLocal16)->sub_0000000141825010(pArg3->n24);
        __m128 nLocal18 = pLocal17->n00;
        __m128 nLocal19 = pLocal17->n10;
        __m128 nLocal20 = sub_0000000141110BB0(nLocal19, nLocal18);
        __m128 nLocal21 = sub_00000001413D5490(nLocal20);
            __m128 nLocal24;
        if (dmGT(nLocal21, g_0000000145FEE6E0))
        {
            __m128 nLocal22 = bcNormalize3(nLocal20);
            nLocal20 = nLocal22;
            __m128 nLocal23 = sub_0000000141803920(g_0000000145FEE1A0, nLocal20);
            nLocal24 = nLocal23;
        }
        else
        {
            nLocal21 = g_0000000145FEE170;
            nLocal24 = g_0000000145FEE1D0;
        }
            Object_141814F40_11 tLocal25;
        tLocal25.n10 = nLocal24;
        __m128 nLocal26 = sub_0000000141110BF0(nLocal18, nLocal19);
        __m128 nLocal27 = sub_00000001414DCC20(g_0000000145FEE690, nLocal26);
        tLocal25.n00 = nLocal27;
        Object_141814F40_6 tLocal28 = sub_0000000141803630((Object_141803630*)pArg4, (Object_141803630_1*)(&tLocal25));
        ((Interface_141814F40*)pArg2->p28)->vf9(&tLocal28, pLocal17->f20, bcGetX(nLocal21), pArg5);
        return;
    }
    case 2:
    {
        void* pLocal29 = &pArg1->n670;
        void* pLocal30 = sub_0000000141825340(pLocal29, pArg3->n24);
        int nLocal31 = 0;
        for (; nLocal31 < sub_000000014182FF60((char*)pLocal30); ++nLocal31)
        {
            int nLocal32 = sub_000000014182FF80((Object_14182FF80*)pLocal30, nLocal31);
            int nLocal33 = nLocal32;
            int nLocal34 = 0;
                __m128 aLocal37[64];
            do
            {
                    __m128 nLocal35;
                ((Object_141830370*)pLocal30)->sub_0000000141830370(&nLocal35, nLocal33);
                __m128 nLocal36 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, nLocal35);
                aLocal37[nLocal34] = nLocal36;
                ++nLocal34;
                nLocal33 = sub_0000000141830200((Object_141830200*)pLocal30, nLocal33);
            } while (nLocal33 != nLocal32);
            unsigned char nLocal38 = 1;
            unsigned char nLocal39 = 1;
                Object_141814F40_13 tLocal40;
            tLocal40.n00 = pArg3->n88;
            tLocal40.n04 = pArg3->n90;
            tLocal40.n06 = pArg1->n504;
            ((Interface_141814F40*)pArg2->p28)->vf1(aLocal37, nLocal34, pArg5, &tLocal10, nLocal38, nLocal39, pArg3->n92, pArg3->n94, (void*)(*(long long*)((char*)&tLocal40 + 0)));
        }
        if (pArg2->n41)
        {
            int nLocal41 = 0;
            for (; nLocal41 < sub_0000000141830830(pLocal30); ++nLocal41)
            {
                    __m128 nLocal42;
                sub_0000000141830790((Object_141830790*)pLocal30, &nLocal42, nLocal41);
                __m128 nLocal43 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, nLocal42);
                nLocal42 = nLocal43;
                ((Interface_141814F40*)pArg2->p28)->vf16(nLocal42, &tLocal11, (void*)"%d", nLocal41);
            }
            int nLocal44 = 0;
            for (; nLocal44 < sub_0000000141830350(pLocal30); nLocal44 += 2)
            {
                    __m128 nLocal45;
                ((Object_141830370*)pLocal30)->sub_0000000141830370(&nLocal45, nLocal44);
                    __m128 nLocal46;
                ((Object_141830370*)pLocal30)->sub_0000000141830370(&nLocal46, nLocal44 + 1);
                __m128 nLocal47 = sub_0000000141110BF0(nLocal45, nLocal46);
                __m128 nLocal48 = sub_00000001414DCC20(g_0000000145FEE690, nLocal47);
                __m128 nLocal49 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, nLocal48);
                nLocal48 = nLocal49;
                ((Interface_141814F40*)pArg2->p28)->vf16(nLocal48, &tLocal11, (void*)"%d", nLocal44);
            }
        }
        break;
    }
    case 3:
    case 4:
    {
        sub_0000000141815B30((Object_141815B30_7*)pArg1, (Object_141815B30_4*)pArg2, (Object_141815B30*)pArg3, pArg4, pArg5);
        if (pArg2->n42 && pArg3->n20 == 3)
        {
            void* pLocal50 = &pArg1->n688;
            void* pLocal51 = sub_0000000141825420(pLocal50, pArg3->n24);
            int nLocal52 = sub_0000000141830850((char*)pLocal51);
            void* pLocal53 = sub_00000001418301B0(pLocal51);
            int nLocal54 = 0;
            for (; nLocal54 < nLocal52; ++nLocal54)
            {
                __m128 nLocal55 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, ((__m128*)pLocal53)[nLocal54]);
                ((Interface_141814F40*)pArg2->p28)->vf16(nLocal55, &tLocal11, (void*)"%d", nLocal54);
            }
        }
    }
    }
}
