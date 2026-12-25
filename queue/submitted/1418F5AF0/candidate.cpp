// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418F5AF0;
struct Object_1418F5AF0_1;
struct Object_1418F5AF0_2;
struct Object_1418F5AF0_3;
struct Object_1418F5AF0_4;
struct Object_1418F5AF0_5;
struct Object_1418F5AF0_6;
struct Object_1418F5AF0
{
    char _unk0x00[0x8];
    Object_1418F5AF0_2* p08;            // 0x08
    char _unk0x10[0x20];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    int n60;                            // 0x60
};
struct Object_1418F5AF0_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F5AF0_2
{
    char _unk0x00[0x8];
    Object_1418F5AF0_1* p08;            // 0x08
};
struct Object_1418F5AF0_3
{
    char _unk0x00[0x8];
    Object_1418F5AF0_4* p08;            // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_1418F5AF0_4
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F5AF0_5
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F5AF0_6
{
    char _unk0x00[0x8];
    Object_1418F5AF0_5* p08;            // 0x08
};

extern __m128 g_0000000145FFE340;   // 0x0000000145FFE340
float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
extern "C" double sqrt(double);

// 0x00000001418F5AF0
void sub_00000001418F5AF0(Object_1418F5AF0* pArg1)
{
    pArg1->n40 = g_0000000145FFE340;
    pArg1->n30 = g_0000000145FFE340;
    pArg1->n60 = 0;
    double fLocal1 = 0.0f;
    double fLocal2 = 0.0f;
    double fLocal3 = 0.0f;
    double fLocal4 = 0.0f;
    double fLocal5 = 0.0f;
    double fLocal6 = 0.0f;
    __m128 nLocal7 = g_0000000145FFE340;
    __m128 nLocal8 = pArg1->p08->p08->n30;
    Object_1418F5AF0_3* pLocal9 = (Object_1418F5AF0_3*)pArg1->p08;
    do
    {
        Object_1418F5AF0_6* pLocal10 = (Object_1418F5AF0_6*)pLocal9->p20;
        __m128 nLocal11 = pLocal9->p08->n30;
        __m128 nLocal12 = pLocal10->p08->n30;
        __m128 nLocal13 = nLocal11;
        double fLocal14 = (double)bcGetX(&nLocal13);
        __m128 nLocal15 = nLocal11;
        double fLocal16 = (double)bcGetY(&nLocal15);
        __m128 nLocal17 = nLocal11;
        double fLocal18 = (double)bcGetZ(&nLocal17);
        __m128 nLocal19 = nLocal12;
        double fLocal20 = (double)bcGetX(&nLocal19);
        __m128 nLocal21 = nLocal12;
        double fLocal22 = (double)bcGetY(&nLocal21);
        __m128 nLocal23 = nLocal12;
        double fLocal24 = (double)bcGetZ(&nLocal23);
        fLocal4 += (fLocal16 - fLocal22) * (fLocal18 + fLocal24);
        fLocal5 += (fLocal18 - fLocal24) * (fLocal14 + fLocal20);
        fLocal6 += (fLocal14 - fLocal20) * (fLocal16 + fLocal22);
        fLocal1 += fLocal14;
        fLocal2 += fLocal16;
        fLocal3 += fLocal18;
        __m128 nLocal25 = nLocal8;
        __m128 nLocal26 = nLocal12;
        __m128 nLocal27 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal26), (Object_141110BB0_1*)(&nLocal25));
        __m128 nLocal28 = nLocal8;
        __m128 nLocal29 = nLocal11;
        __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
        __m128 nLocal31 = nLocal27;
        __m128 nLocal32 = nLocal30;
        __m128 nLocal33 = bcCross(&nLocal32, &nLocal31);
        __m128 nLocal34 = nLocal33;
        sub_0000000141801700((Object_141801700*)(&nLocal7), (Object_141801700_1*)(&nLocal34));
        pLocal9 = (Object_1418F5AF0_3*)pLocal10;
        ++pArg1->n60;
    } while ((void*)pLocal9 != pArg1->p08);
    double fLocal35 = fLocal4 * fLocal4 + fLocal5 * fLocal5 + fLocal6 * fLocal6;
    __m128 nLocal36 = nLocal7;
    __m128 nLocal37 = sub_00000001413D5490(&nLocal36);
    __m128 nLocal38 = sub_0000000141123A60(0.5f);
    __m128 nLocal39 = nLocal37;
    __m128 nLocal40 = nLocal38;
    __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
    pArg1->n50 = nLocal41;
    if (fLocal35 > 1.1754943508222875e-35)
    {
        double fLocal42 = sqrt(fLocal35);
        fLocal4 = fLocal4 / fLocal42;
        fLocal5 = fLocal5 / fLocal42;
        fLocal6 = fLocal6 / fLocal42;
        __m128 nLocal43 = bcVecSet((float)fLocal4, (float)fLocal5, (float)fLocal6, 0.0f);
        pArg1->n30 = nLocal43;
    }
    else
    {
        pArg1->n30 = g_0000000145FFE340;
    }
    double fLocal44 = (double)pArg1->n60;
    fLocal1 = fLocal1 / fLocal44;
    fLocal2 = fLocal2 / fLocal44;
    fLocal3 = fLocal3 / fLocal44;
    __m128 nLocal45 = bcVecSet((float)fLocal1, (float)fLocal2, (float)fLocal3, 0.0f);
    pArg1->n40 = nLocal45;
}
