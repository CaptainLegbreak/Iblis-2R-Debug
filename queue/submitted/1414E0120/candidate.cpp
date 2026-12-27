// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E4AA0;
struct Object_1414E4AA0_5;
struct Object_1414E4AA0_8;
struct Object_1414E75F0;
struct Object_1414E0120;
struct Object_1414E0120_1;
struct Object_1414E0120_1;
struct Object_1414E0120_1;
struct Object_1414E0120_1;
struct Object_1414E0120_1;
struct Object_1414E0120_1;
struct Object_1414E0120_1;
struct Object_1414E0120
{
    __m128 n00;                         // 0x00
};
struct Object_1414E0120_1
{
    long long _unk0x00[6];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
Object_1414E0120_1 sub_00000001414E4AA0(Object_1414E4AA0*, Object_1414E4AA0_5*, Object_1414E4AA0_8*, void*);   // 0x00000001414E4AA0
// iblis: differs it hands back a struct
void sub_00000001414E6780(void*, void*, void*, int);   // 0x00000001414E6780
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
extern "C" float sinf(float);
extern "C" float cosf(float);

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414E0120
void sub_00000001414E0120(void* pArg1, void* pArg2, Object_1414E0120* pArg3, float fArg4, float fArg5, void* pArg6)
{
    int nLocal1 = 12;
    float fLocal2 = 0.5f * fArg5;
    float fLocal3 = 6.28318548f / (float)nLocal1;
    float fLocal4 = sinf(fLocal3);
    float fLocal5 = cosf(fLocal3);
    if (fLocal2 > 0.0f)
    {
        float fLocal6 = 1.0f;
        float fLocal7 = 0.0f;
        __m128 nLocal8 = bcVecSet(fArg4, -fLocal2, 0.0f, 0.0f);
        __m128 nLocal9 = sub_00000001414DCC20(pArg3->n00, nLocal8);
        __m128 nLocal10 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal9);
        __m128 nLocal11 = bcVecSet(fArg4, fLocal2, 0.0f, 0.0f);
        __m128 nLocal12 = sub_00000001414DCC20(pArg3->n00, nLocal11);
        __m128 nLocal13 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal12);
        int nLocal14 = 0;
        for (; nLocal14 <= nLocal1; ++nLocal14)
        {
            float fLocal15 = fLocal5 * fLocal6 - fLocal4 * fLocal7;
            fLocal7 = fLocal4 * fLocal6 + fLocal5 * fLocal7;
            fLocal6 = fLocal15;
            __m128 nLocal16 = bcVecSet(fLocal6 * fArg4, -fLocal2, fLocal7 * fArg4, 0.0f);
            __m128 nLocal17 = sub_00000001414DCC20(pArg3->n00, nLocal16);
            __m128 nLocal18 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal17);
            __m128 nLocal19 = bcVecSet(fLocal6 * fArg4, fLocal2, fLocal7 * fArg4, 0.0f);
            __m128 nLocal20 = sub_00000001414DCC20(pArg3->n00, nLocal19);
            __m128 nLocal21 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal20);
            __m128 nLocal22 = nLocal18;
            __m128 nLocal23 = nLocal13;
            __m128 nLocal24 = nLocal10;
            Object_1414E0120_1 tLocal25 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal24), (Object_1414E4AA0_5*)(&nLocal23), (Object_1414E4AA0_8*)(&nLocal22), pArg6);
            void* pLocal26 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal26, g_000000014826EF50, &tLocal25, 0);
            __m128 nLocal27 = nLocal21;
            __m128 nLocal28 = nLocal13;
            __m128 nLocal29 = nLocal18;
            Object_1414E0120_1 tLocal30 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal29), (Object_1414E4AA0_5*)(&nLocal28), (Object_1414E4AA0_8*)(&nLocal27), pArg6);
            void* pLocal31 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal31, g_000000014826EF50, &tLocal30, 0);
            nLocal10 = nLocal18;
            nLocal13 = nLocal21;
        }
    }
    float fLocal32 = 1.0f;
    float fLocal33 = 0.0f;
    int nLocal34 = 0;
    for (; nLocal34 < nLocal1 / 4; ++nLocal34)
    {
        float fLocal35 = fLocal5 * fLocal32 - fLocal4 * fLocal33;
        float fLocal36 = fLocal4 * fLocal32 + fLocal5 * fLocal33;
        float fLocal37 = fLocal32;
        float fLocal38 = fLocal33;
        float fLocal39 = 0.0f;
        float fLocal40 = fLocal35;
        float fLocal41 = fLocal36;
        float fLocal42 = 0.0f;
        __m128 nLocal43 = bcVecSet(fLocal40 * fArg4, fLocal2 + fLocal41 * fArg4, fLocal42 * fArg4, 0.0f);
        __m128 nLocal44 = sub_00000001414DCC20(pArg3->n00, nLocal43);
        __m128 nLocal45 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal44);
        __m128 nLocal46 = bcVecSet(fLocal37 * fArg4, fLocal2 + fLocal38 * fArg4, fLocal39 * fArg4, 0.0f);
        __m128 nLocal47 = sub_00000001414DCC20(pArg3->n00, nLocal46);
        __m128 nLocal48 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal47);
        int nLocal49 = 0;
        for (; nLocal49 <= nLocal1; ++nLocal49)
        {
            float fLocal50 = fLocal5 * fLocal37 + fLocal4 * fLocal39;
            fLocal39 = -fLocal4 * fLocal37 + fLocal5 * fLocal39;
            fLocal37 = fLocal50;
            fLocal50 = fLocal5 * fLocal40 + fLocal4 * fLocal42;
            fLocal42 = -fLocal4 * fLocal40 + fLocal5 * fLocal42;
            fLocal40 = fLocal50;
            __m128 nLocal51 = bcVecSet(fLocal40 * fArg4, fLocal2 + fLocal41 * fArg4, fLocal42 * fArg4, 0.0f);
            __m128 nLocal52 = sub_00000001414DCC20(pArg3->n00, nLocal51);
            __m128 nLocal53 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal52);
            __m128 nLocal54 = bcVecSet(fLocal37 * fArg4, fLocal2 + fLocal38 * fArg4, fLocal39 * fArg4, 0.0f);
            __m128 nLocal55 = sub_00000001414DCC20(pArg3->n00, nLocal54);
            __m128 nLocal56 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal55);
            __m128 nLocal57 = nLocal53;
            __m128 nLocal58 = nLocal48;
            __m128 nLocal59 = nLocal45;
            Object_1414E0120_1 tLocal60 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal59), (Object_1414E4AA0_5*)(&nLocal58), (Object_1414E4AA0_8*)(&nLocal57), pArg6);
            void* pLocal61 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal61, g_000000014826EF50, &tLocal60, 0);
            __m128 nLocal62 = nLocal56;
            __m128 nLocal63 = nLocal48;
            __m128 nLocal64 = nLocal53;
            Object_1414E0120_1 tLocal65 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal64), (Object_1414E4AA0_5*)(&nLocal63), (Object_1414E4AA0_8*)(&nLocal62), pArg6);
            void* pLocal66 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal66, g_000000014826EF50, &tLocal65, 0);
            nLocal45 = nLocal53;
            nLocal48 = nLocal56;
        }
        fLocal32 = fLocal35;
        fLocal33 = fLocal36;
    }
    fLocal32 = 1.0f;
    fLocal33 = 0.0f;
    int nLocal67 = 0;
    for (; nLocal67 < nLocal1 / 4; ++nLocal67)
    {
        float fLocal68 = fLocal5 * fLocal32 + fLocal4 * fLocal33;
        float fLocal69 = -fLocal4 * fLocal32 + fLocal5 * fLocal33;
        float fLocal70 = fLocal32;
        float fLocal71 = fLocal33;
        float fLocal72 = 0.0f;
        float fLocal73 = fLocal68;
        float fLocal74 = fLocal69;
        float fLocal75 = 0.0f;
        __m128 nLocal76 = bcVecSet(fLocal70 * fArg4, -fLocal2 + fLocal71 * fArg4, fLocal72 * fArg4, 0.0f);
        __m128 nLocal77 = sub_00000001414DCC20(pArg3->n00, nLocal76);
        __m128 nLocal78 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal77);
        __m128 nLocal79 = bcVecSet(fLocal73 * fArg4, -fLocal2 + fLocal74 * fArg4, fLocal75 * fArg4, 0.0f);
        __m128 nLocal80 = sub_00000001414DCC20(pArg3->n00, nLocal79);
        __m128 nLocal81 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal80);
        int nLocal82 = 0;
        for (; nLocal82 <= nLocal1; ++nLocal82)
        {
            float fLocal83 = fLocal5 * fLocal70 + fLocal4 * fLocal72;
            fLocal72 = -fLocal4 * fLocal70 + fLocal5 * fLocal72;
            fLocal70 = fLocal83;
            fLocal83 = fLocal5 * fLocal73 + fLocal4 * fLocal75;
            fLocal75 = -fLocal4 * fLocal73 + fLocal5 * fLocal75;
            fLocal73 = fLocal83;
            __m128 nLocal84 = bcVecSet(fLocal70 * fArg4, -fLocal2 + fLocal71 * fArg4, fLocal72 * fArg4, 0.0f);
            __m128 nLocal85 = sub_00000001414DCC20(pArg3->n00, nLocal84);
            __m128 nLocal86 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal85);
            __m128 nLocal87 = bcVecSet(fLocal73 * fArg4, -fLocal2 + fLocal74 * fArg4, fLocal75 * fArg4, 0.0f);
            __m128 nLocal88 = sub_00000001414DCC20(pArg3->n00, nLocal87);
            __m128 nLocal89 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal88);
            __m128 nLocal90 = nLocal86;
            __m128 nLocal91 = nLocal81;
            __m128 nLocal92 = nLocal78;
            Object_1414E0120_1 tLocal93 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal92), (Object_1414E4AA0_5*)(&nLocal91), (Object_1414E4AA0_8*)(&nLocal90), pArg6);
            void* pLocal94 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal94, g_000000014826EF50, &tLocal93, 0);
            __m128 nLocal95 = nLocal89;
            __m128 nLocal96 = nLocal81;
            __m128 nLocal97 = nLocal86;
            Object_1414E0120_1 tLocal98 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal97), (Object_1414E4AA0_5*)(&nLocal96), (Object_1414E4AA0_8*)(&nLocal95), pArg6);
            void* pLocal99 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal99, g_000000014826EF50, &tLocal98, 0);
            nLocal78 = nLocal86;
            nLocal81 = nLocal89;
        }
        fLocal32 = fLocal68;
        fLocal33 = fLocal69;
    }
}
