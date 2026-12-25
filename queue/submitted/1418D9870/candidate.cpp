// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E7350;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418D9870;
struct Object_1418D9870_1;
struct Object_1418D9870
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418D9870_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCDF0;   // 0x0000000145FFCDF0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmGE(void*, void*);   // 0x0000000141804570
bool dmLT(void*, void*);   // 0x0000000141804E10
bool dmLEZ(void*);   // 0x0000000141893E30

// 0x00000001418D9870
bool sub_00000001418D9870(Object_1418D9870_1* pArg1, Object_1418D9870* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal3), (Object_141110BB0_1*)(&nLocal2));
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = nLocal4;
    __m128 nLocal7 = bcDot3(&nLocal6, &nLocal5);
    __m128 nLocal8 = pArg1->n00;
    __m128 nLocal9 = nLocal1;
    __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
    __m128 nLocal11 = nLocal4;
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = bcDot3(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15;
    __m128 nLocal16;
    if (dmLEZ(&nLocal14) || (nLocal15 = nLocal4, !bcIsZeroSafe3((Object_1414E7350*)(&nLocal15))))
    {
        nLocal13 = g_0000000145FFCDE0;
        nLocal16 = pArg1->n00;
    }
    else
    {
        __m128 nLocal17 = nLocal7;
        __m128 nLocal18 = nLocal13;
        if (dmGE(&nLocal18, &nLocal17))
        {
            nLocal13 = g_0000000145FFCDF0;
            nLocal16 = pArg1->n10;
        }
        else
        {
            __m128 nLocal19 = nLocal7;
            __m128 nLocal20 = nLocal13;
            __m128 nLocal21 = bcSplat((Object_1418004F0*)(&nLocal20), (Object_1418004F0_1*)(&nLocal19));
            nLocal13 = nLocal21;
            __m128 nLocal22 = nLocal4;
            __m128 nLocal23 = nLocal13;
            __m128 nLocal24 = sub_00000001414DCC20(&nLocal23, &nLocal22);
            __m128 nLocal25 = nLocal24;
            __m128 nLocal26 = pArg1->n00;
            __m128 nLocal27 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal26), (Object_141110BF0_1*)(&nLocal25));
            nLocal16 = nLocal27;
        }
    }
    __m128 nLocal28 = nLocal16;
    __m128 nLocal29 = nLocal1;
    __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
    __m128 nLocal31 = sub_0000000141123A60(pArg1->f20 + pArg2->f10);
    __m128 nLocal32 = nLocal31;
    __m128 nLocal33 = nLocal31;
    __m128 nLocal34 = sub_00000001414DCC20(&nLocal33, &nLocal32);
    __m128 nLocal35 = nLocal30;
    __m128 nLocal36 = bcLenSquared3((Object_1406EA990*)(&nLocal35));
    __m128 nLocal37 = nLocal34;
    __m128 nLocal38 = nLocal36;
    return dmLT(&nLocal38, &nLocal37);
}
