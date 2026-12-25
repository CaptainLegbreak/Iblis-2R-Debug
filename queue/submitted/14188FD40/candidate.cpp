// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141805290;
struct Object_141805290_1;
struct Object_141805290_2;
struct Object_14188BD10;
struct Object_14188BD10_1;
struct Object_14188BD10_2;
struct Object_14188FD40;
struct Object_14188FD40_1;
struct Object_14188FD40_2;
struct Object_14188FD40
{
    __m128 n00;                         // 0x00
};
struct Object_14188FD40_1
{
    __m128 n00;                         // 0x00
};
struct Object_14188FD40_2
{
    __m128 n00;                         // 0x00
};

float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
__m128 sub_0000000141805290(Object_141805290*, Object_141805290_1*, Object_141805290_2*);   // 0x0000000141805290
__m128 sub_000000014188BD10(Object_14188BD10*, Object_14188BD10_1*, Object_14188BD10_2*);   // 0x000000014188BD10

// 0x000000014188FD40
bool sub_000000014188FD40(Object_14188FD40* pArg1, Object_14188FD40_1* pArg2, Object_14188FD40_2* pArg3)
{
    if (!bcIsFinite3(pArg1->n00) || !bcIsFinite3(pArg2->n00) || !bcIsFinite3(pArg3->n00))
    {
        return true;
    }
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_000000014188BD10((Object_14188BD10*)(&nLocal3), (Object_14188BD10_1*)(&nLocal2), (Object_14188BD10_2*)(&nLocal1));
    __m128 nLocal5 = pArg3->n00;
    __m128 nLocal6 = pArg2->n00;
    __m128 nLocal7 = pArg1->n00;
    __m128 nLocal8 = sub_0000000141805290((Object_141805290*)(&nLocal7), (Object_141805290_1*)(&nLocal6), (Object_141805290_2*)(&nLocal5));
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = nLocal8;
    __m128 nLocal11 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal10), (Object_141110BB0_1*)(&nLocal9));
    __m128 nLocal12 = nLocal11;
    if (bcGetX(&nLocal12) > 3280840.0f || bcGetY(nLocal11) > 3280840.0f || bcGetZ(nLocal11) > 3280840.0f)
    {
        return true;
    }
    __m128 nLocal13 = pArg1->n00;
    __m128 nLocal14 = pArg2->n00;
    __m128 nLocal15 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
    __m128 nLocal16 = pArg2->n00;
    __m128 nLocal17 = pArg3->n00;
    __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
    __m128 nLocal19 = pArg3->n00;
    __m128 nLocal20 = pArg1->n00;
    __m128 nLocal21 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal20), (Object_141110BB0_1*)(&nLocal19));
    __m128 nLocal22 = sub_0000000141123A60(0.00820209924f);
    __m128 nLocal23 = nLocal22;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = sub_00000001414DCC20(&nLocal24, &nLocal23);
    __m128 nLocal26 = bcDot3(nLocal15, nLocal15);
    if (dmLT(nLocal26, nLocal25) || dmLT(bcDot3(nLocal18, nLocal18), nLocal25) || dmLT(bcDot3(nLocal21, nLocal21), nLocal25))
    {
        return true;
    }
    __m128 nLocal27 = pArg1->n00;
    __m128 nLocal28 = pArg3->n00;
    __m128 nLocal29 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal28), (Object_141110BB0_1*)(&nLocal27));
    __m128 nLocal30 = pArg1->n00;
    __m128 nLocal31 = pArg2->n00;
    __m128 nLocal32 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal31), (Object_141110BB0_1*)(&nLocal30));
    __m128 nLocal33 = bcCross(nLocal32, nLocal29);
    __m128 nLocal34 = nLocal33;
    __m128 nLocal35 = sub_00000001413D5490(&nLocal34);
    __m128 nLocal36 = sub_0000000141123A60(0.000269097742f);
    if (dmLT(nLocal35, nLocal36))
    {
        return true;
    }
    return false;
}
