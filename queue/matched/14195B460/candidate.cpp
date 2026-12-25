// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141837540_1;
struct Object_141837540_3;
struct Object_14195B460;
struct Object_14195B460_1;
struct Object_14195B460;
struct Object_14195B460_3;
struct Object_14195B460;
struct Object_14195B460_5;
struct Object_14195B460
{
    long long _unk0x00[8];
};
struct Object_14195B460_1
{
    void* _unk0x00[8];
};
struct Object_14195B460_3
{
    void* _unk0x00[8];
};
struct Object_14195B460_5
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000146004900;   // 0x0000000146004900
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 bcCross(void*, void*);   // 0x00000001414DD240
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void* sub_0000000141803090(void*, void*);   // 0x0000000141803090
int sub_000000014182FF60(char*);   // 0x000000014182FF60
int sub_0000000141830350(void*);   // 0x0000000141830350
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_000000014184C3B0(void*, void*, int);   // 0x000000014184C3B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014194CF90(void*, void*, int);   // 0x000000014194CF90
float sub_0000000141960970(void*, void*, void*, void*);   // 0x0000000141960970
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014195B460
float sub_000000014195B460(Object_14195B460_5* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    float fLocal1 = -3.402823466e+38f;
    __m128 nLocal2 = g_0000000146004900;
    Object_14195B460 tLocal4;
    Object_14195B460_1 tLocal3;
    tLocal4 = *(Object_14195B460*)sub_0000000141837540((Object_141837540_3*)(&tLocal3), (Object_141837540_1*)pArg4);
    Object_14195B460_3 tLocal5;
    Object_14195B460 tLocal6;
    tLocal6 = *(Object_14195B460*)sub_0000000141803090(&tLocal5, &tLocal4);
    int nLocal7 = 0;
    for (; nLocal7 < sub_000000014182FF60((char*)pArg2); ++nLocal7)
    {
        __m128 nLocal8;
        sub_000000014184C3B0(pArg2, &nLocal8, nLocal7);
        __m128 nLocal9 = nLocal8;
        float fLocal10 = sub_0000000141960970(&nLocal9, pArg2, pArg3, &tLocal4);
        if (fLocal10 > fLocal1)
        {
            fLocal1 = fLocal10;
            nLocal2 = nLocal8;
        }
    }
    int nLocal11 = 0;
    for (; nLocal11 < sub_000000014182FF60((char*)pArg3); ++nLocal11)
    {
        __m128 nLocal12;
        sub_000000014184C3B0(pArg3, &nLocal12, nLocal11);
        __m128 nLocal13 = nLocal12;
        float fLocal14 = sub_0000000141960970(&nLocal13, pArg3, pArg2, &tLocal6);
        if (fLocal14 > fLocal1)
        {
            fLocal1 = fLocal14;
            __m128 nLocal15 = nLocal12;
            __m128 nLocal16 = sub_0000000141450650(&tLocal4, &nLocal15);
            nLocal2 = nLocal16;
        }
    }
    int nLocal17 = 0;
    for (; nLocal17 < sub_0000000141830350(pArg2); nLocal17 += 2)
    {
        __m128 nLocal18;
        sub_000000014194CF90(pArg2, &nLocal18, nLocal17);
        int nLocal19 = 0;
        for (; nLocal19 < sub_0000000141830350(pArg3); nLocal19 += 2)
        {
            __m128 nLocal20;
            sub_000000014194CF90(pArg3, &nLocal20, nLocal19);
            __m128 nLocal21 = nLocal20;
            __m128 nLocal22 = sub_0000000141450650(&tLocal4, &nLocal21);
            __m128 nLocal23 = nLocal22;
            __m128 nLocal24 = nLocal18;
            __m128 nLocal25 = bcCross(&nLocal24, &nLocal23);
            __m128 nLocal26 = nLocal25;
            if (bcIsZeroSafe3(&nLocal26))
            {
                __m128 nLocal27 = nLocal25;
                __m128 nLocal28 = bcNormalize3(&nLocal27);
                nLocal25 = nLocal28;
                __m128 nLocal29 = nLocal25;
                float fLocal30 = sub_0000000141960970(&nLocal29, pArg2, pArg3, &tLocal4);
                if (fLocal30 > fLocal1)
                {
                    fLocal1 = fLocal30;
                    nLocal2 = nLocal25;
                }
            }
        }
    }
    __m128 nLocal31 = nLocal2;
    __m128 nLocal32 = bcNormalize3(&nLocal31);
    nLocal2 = nLocal32;
    pArg1->n00 = nLocal2;
    return fLocal1;
}
