// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E4AA0;
struct Object_1414E4AA0_5;
struct Object_1414E4AA0_8;
struct Object_1414E75F0;
struct Object_1414DF380;
struct Object_1414DF380_1;
struct Object_1414DF380_1;
struct Object_1414DF380_1;
struct Object_1414DF380_1;
struct Object_1414DF380_1;
struct Object_1414DF380
{
    __m128 n00;                         // 0x00
};
struct Object_1414DF380_1
{
    long long _unk0x00[6];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
Object_1414DF380_1 sub_00000001414E4AA0(Object_1414E4AA0*, Object_1414E4AA0_5*, Object_1414E4AA0_8*, void*);   // 0x00000001414E4AA0
// iblis: differs it hands back a struct
void sub_00000001414E6780(void*, void*, void*, int);   // 0x00000001414E6780
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
extern "C" float sinf(float);
extern "C" float cosf(float);

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414DF380
void sub_00000001414DF380(void* pArg1, void* pArg2, Object_1414DF380* pArg3, float fArg4, void* pArg5)
{
    int nLocal1 = 16;
    float fLocal2 = 6.28318548f / (float)nLocal1;
    float fLocal3 = sinf(fLocal2);
    float fLocal4 = cosf(fLocal2);
    float fLocal5 = 1.0f;
    float fLocal6 = 0.0f;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal1 / 4; ++nLocal7)
    {
        float fLocal8 = fLocal4 * fLocal5 - fLocal3 * fLocal6;
        float fLocal9 = fLocal3 * fLocal5 + fLocal4 * fLocal6;
        float fLocal10 = fLocal5;
        float fLocal11 = fLocal6;
        float fLocal12 = 0.0f;
        float fLocal13 = fLocal8;
        float fLocal14 = fLocal9;
        float fLocal15 = 0.0f;
        __m128 nLocal16 = bcVecSet(fLocal13 * fArg4, fLocal14 * fArg4, fLocal15 * fArg4, 0.0f);
        __m128 nLocal17 = sub_00000001414DCC20(pArg3->n00, nLocal16);
        __m128 nLocal18 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal17);
        __m128 nLocal19 = bcVecSet(fLocal10 * fArg4, fLocal11 * fArg4, fLocal12 * fArg4, 0.0f);
        __m128 nLocal20 = sub_00000001414DCC20(pArg3->n00, nLocal19);
        __m128 nLocal21 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal20);
        int nLocal22 = 0;
        for (; nLocal22 <= nLocal1; ++nLocal22)
        {
            float fLocal23 = fLocal4 * fLocal10 + fLocal3 * fLocal12;
            fLocal12 = -fLocal3 * fLocal10 + fLocal4 * fLocal12;
            fLocal10 = fLocal23;
            fLocal23 = fLocal4 * fLocal13 + fLocal3 * fLocal15;
            fLocal15 = -fLocal3 * fLocal13 + fLocal4 * fLocal15;
            fLocal13 = fLocal23;
            __m128 nLocal24 = bcVecSet(fLocal13 * fArg4, fLocal14 * fArg4, fLocal15 * fArg4, 0.0f);
            __m128 nLocal25 = sub_00000001414DCC20(pArg3->n00, nLocal24);
            __m128 nLocal26 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal25);
            __m128 nLocal27 = bcVecSet(fLocal10 * fArg4, fLocal11 * fArg4, fLocal12 * fArg4, 0.0f);
            __m128 nLocal28 = sub_00000001414DCC20(pArg3->n00, nLocal27);
            __m128 nLocal29 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal28);
            __m128 nLocal30 = nLocal26;
            __m128 nLocal31 = nLocal21;
            __m128 nLocal32 = nLocal18;
            Object_1414DF380_1 tLocal33 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal32), (Object_1414E4AA0_5*)(&nLocal31), (Object_1414E4AA0_8*)(&nLocal30), pArg5);
            void* pLocal34 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal34, g_000000014826EF50, &tLocal33, 0);
            __m128 nLocal35 = nLocal29;
            __m128 nLocal36 = nLocal21;
            __m128 nLocal37 = nLocal26;
            Object_1414DF380_1 tLocal38 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal37), (Object_1414E4AA0_5*)(&nLocal36), (Object_1414E4AA0_8*)(&nLocal35), pArg5);
            void* pLocal39 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal39, g_000000014826EF50, &tLocal38, 0);
            nLocal18 = nLocal26;
            nLocal21 = nLocal29;
        }
        fLocal5 = fLocal8;
        fLocal6 = fLocal9;
    }
    fLocal5 = 1.0f;
    fLocal6 = 0.0f;
    int nLocal40 = 0;
    for (; nLocal40 < nLocal1 / 4; ++nLocal40)
    {
        float fLocal41 = fLocal4 * fLocal5 + fLocal3 * fLocal6;
        float fLocal42 = -fLocal3 * fLocal5 + fLocal4 * fLocal6;
        float fLocal43 = fLocal5;
        float fLocal44 = fLocal6;
        float fLocal45 = 0.0f;
        float fLocal46 = fLocal41;
        float fLocal47 = fLocal42;
        float fLocal48 = 0.0f;
        __m128 nLocal49 = bcVecSet(fLocal43 * fArg4, fLocal44 * fArg4, fLocal45 * fArg4, 0.0f);
        __m128 nLocal50 = sub_00000001414DCC20(pArg3->n00, nLocal49);
        __m128 nLocal51 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal50);
        __m128 nLocal52 = bcVecSet(fLocal46 * fArg4, fLocal47 * fArg4, fLocal48 * fArg4, 0.0f);
        __m128 nLocal53 = sub_00000001414DCC20(pArg3->n00, nLocal52);
        __m128 nLocal54 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal53);
        int nLocal55 = 0;
        for (; nLocal55 <= nLocal1; ++nLocal55)
        {
            float fLocal56 = fLocal4 * fLocal43 + fLocal3 * fLocal45;
            fLocal45 = -fLocal3 * fLocal43 + fLocal4 * fLocal45;
            fLocal43 = fLocal56;
            fLocal56 = fLocal4 * fLocal46 + fLocal3 * fLocal48;
            fLocal48 = -fLocal3 * fLocal46 + fLocal4 * fLocal48;
            fLocal46 = fLocal56;
            __m128 nLocal57 = bcVecSet(fLocal43 * fArg4, fLocal44 * fArg4, fLocal45 * fArg4, 0.0f);
            __m128 nLocal58 = sub_00000001414DCC20(pArg3->n00, nLocal57);
            __m128 nLocal59 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal58);
            __m128 nLocal60 = bcVecSet(fLocal46 * fArg4, fLocal47 * fArg4, fLocal48 * fArg4, 0.0f);
            __m128 nLocal61 = sub_00000001414DCC20(pArg3->n00, nLocal60);
            __m128 nLocal62 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal61);
            __m128 nLocal63 = nLocal59;
            __m128 nLocal64 = nLocal54;
            __m128 nLocal65 = nLocal51;
            Object_1414DF380_1 tLocal66 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal65), (Object_1414E4AA0_5*)(&nLocal64), (Object_1414E4AA0_8*)(&nLocal63), pArg5);
            void* pLocal67 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal67, g_000000014826EF50, &tLocal66, 0);
            __m128 nLocal68 = nLocal62;
            __m128 nLocal69 = nLocal54;
            __m128 nLocal70 = nLocal59;
            Object_1414DF380_1 tLocal71 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal70), (Object_1414E4AA0_5*)(&nLocal69), (Object_1414E4AA0_8*)(&nLocal68), pArg5);
            void* pLocal72 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal72, g_000000014826EF50, &tLocal71, 0);
            nLocal51 = nLocal59;
            nLocal54 = nLocal62;
        }
        fLocal5 = fLocal41;
        fLocal6 = fLocal42;
    }
}
