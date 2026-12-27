// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_143799A90;
struct Object_14188E590;
struct Object_14188E590;
struct Object_14188E590_2;
struct Object_14188E590;
struct Object_14188E590_4;
struct Object_14188E590
{
    long long _unk0x00[8];
};
struct Object_14188E590_2
{
    void* _unk0x00[8];
};
struct Object_14188E590_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

extern __m128 g_0000000145FF6160;   // 0x0000000145FF6160
extern __m128 g_0000000145FF6200;   // 0x0000000145FF6200
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD200(void*);   // 0x00000001414DD200
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
void* sub_000000014188C4A0(void*, float, float, float);   // 0x000000014188C4A0
__m128 sub_0000000143799A90(Object_143799A90*);   // 0x0000000143799A90

extern Object_14188E590 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014188E590
void sub_000000014188E590(Object_14188E590_4* pArg1, void* pArg2, int nArg3)
{
    float fLocal1 = 45.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = 0.0f;
    float fLocal4 = 0.0f;
    float fLocal5 = 1.0f;
    float fLocal6 = 3.402823466e+38f;
    float fLocal7 = 0.0f;
    float fLocal8 = 0.0f;
    float fLocal9 = 0.0f;
    __m128 nLocal10 = g_0000000145FF6160;
    __m128 nLocal11 = g_0000000145FF6160;
    Object_14188E590 tLocal12;
    tLocal12 = g_000000014826EF50;
    while (fLocal1 > fLocal5)
    {
        float fLocal13 = 0.5f * fLocal1;
        float fLocal14 = fLocal2 - fLocal1;
        for (; fLocal2 + fLocal1 >= fLocal14; fLocal14 += fLocal13)
        {
            float fLocal15 = fLocal3 - fLocal1;
            for (; fLocal3 + fLocal1 >= fLocal15; fLocal15 += fLocal13)
            {
                float fLocal16 = fLocal4 - fLocal1;
                for (; fLocal4 + fLocal1 >= fLocal16; fLocal16 += fLocal13)
                {
                    Object_14188E590_2 tLocal17;
                    Object_14188E590 tLocal18;
                    tLocal18 = *(Object_14188E590*)sub_000000014188C4A0(&tLocal17, fLocal14 * 3.14159274f / 180.0f, fLocal15 * 3.14159274f / 180.0f, fLocal16 * 3.14159274f / 180.0f);
                    __m128 nLocal19 = ((__m128*)pArg2)[0];
                    __m128 nLocal20 = sub_0000000141450650((Object_141450650_1*)(&tLocal18), (Object_141450650*)(&nLocal19));
                    __m128 nLocal21 = nLocal20;
                    int nLocal22 = 1;
                    for (; nLocal22 < nArg3; ++nLocal22)
                    {
                        __m128 nLocal23 = ((__m128*)pArg2)[nLocal22];
                        __m128 nLocal24 = sub_0000000141450650((Object_141450650_1*)(&tLocal18), (Object_141450650*)(&nLocal23));
                        __m128 nLocal25 = nLocal24;
                        __m128 nLocal26 = nLocal20;
                        __m128 nLocal27 = sub_0000000141123480((Object_141123480*)(&nLocal26), (Object_141123480_1*)(&nLocal25));
                        nLocal20 = nLocal27;
                        __m128 nLocal28 = nLocal24;
                        __m128 nLocal29 = nLocal21;
                        __m128 nLocal30 = sub_0000000141123440((Object_141123440*)(&nLocal29), (Object_141123440_1*)(&nLocal28));
                        nLocal21 = nLocal30;
                    }
                    __m128 nLocal31 = nLocal20;
                    __m128 nLocal32 = nLocal21;
                    __m128 nLocal33 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal32), (Object_141110BB0_1*)(&nLocal31));
                    __m128 nLocal34 = nLocal33;
                    float fLocal35 = bcGetX(&nLocal34) * bcGetY(nLocal33) * bcGetZ(nLocal33);
                    if (fLocal6 > fLocal35)
                    {
                        fLocal6 = fLocal35;
                        fLocal7 = fLocal14;
                        fLocal8 = fLocal15;
                        fLocal9 = fLocal16;
                        nLocal10 = nLocal20;
                        nLocal11 = nLocal21;
                        tLocal12 = tLocal18;
                    }
                }
            }
        }
        fLocal1 *= 0.5f;
        fLocal2 = fLocal7;
        fLocal3 = fLocal8;
        fLocal4 = fLocal9;
    }
    __m128 nLocal36 = nLocal10;
    __m128 nLocal37 = nLocal11;
    __m128 nLocal38 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal37), (Object_141110BB0_1*)(&nLocal36));
    __m128 nLocal39 = nLocal38;
    __m128 nLocal40 = g_0000000145FF6200;
    __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
    pArg1->n20 = nLocal41;
    __m128 nLocal42 = nLocal11;
    __m128 nLocal43 = nLocal10;
    __m128 nLocal44 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal43), (Object_141110BF0_1*)(&nLocal42));
    __m128 nLocal45 = nLocal44;
    __m128 nLocal46 = g_0000000145FF6200;
    __m128 nLocal47 = sub_00000001414DCC20(&nLocal46, &nLocal45);
    __m128 nLocal48 = sub_0000000143799A90((Object_143799A90*)(&tLocal12));
    __m128 nLocal49 = nLocal48;
    __m128 nLocal50 = sub_00000001414DD200(&nLocal49);
    pArg1->n10 = nLocal50;
    __m128 nLocal51 = nLocal47;
    __m128 nLocal52 = pArg1->n10;
    __m128 nLocal53 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal52), (Object_1414DD6D0_1*)(&nLocal51));
    pArg1->n00 = nLocal53;
}
