// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414DD690;
struct Object_14188D260;
struct Object_14188DEB0;
struct Object_14188DEB0_1;
struct Object_14188DEB0_2;
struct Object_14188DEB0_3;
struct Object_14188DEB0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14188DEB0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14188DEB0_2
{
    float f00;                          // 0x00
};
struct Object_14188DEB0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

extern __m128 g_0000000145FF6160;   // 0x0000000145FF6160
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
float sub_00000001413D5470(__m128, int);   // 0x00000001413D5470
// iblis: differs a struct is passed by value
void sub_000000014143C830(void*, void*);   // 0x000000014143C830
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD690(Object_1414DD690*);   // 0x00000001414DD690
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
__m128 sub_000000014188D260(Object_14188D260*, unsigned int, float);   // 0x000000014188D260

// 0x000000014188DEB0
bool sub_000000014188DEB0(Object_14188DEB0_1* pArg1, Object_14188DEB0_3* pArg2, Object_14188DEB0* pArg3)
{
    float fLocal1 = -3.402823466e+38f;
    float fLocal2 = 3.402823466e+38f;
    __m128 nLocal3 = pArg3->n00;
    __m128 nLocal4 = pArg3->n00;
    __m128 nLocal5 = pArg3->n10;
    __m128 nLocal6 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal5), (Object_141110BB0_1*)(&nLocal4));
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = sub_00000001414E70E0(&nLocal7);
    __m128 nLocal9 = nLocal6;
    __m128 nLocal10 = sub_00000001414DD690((Object_1414DD690*)(&nLocal9));
    __m128 nLocal11 = nLocal3;
    __m128 nLocal12 = pArg1->n00;
    __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
    __m128 nLocal14 = nLocal10;
    __m128 nLocal15 = nLocal13;
    __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal3;
    __m128 nLocal18 = pArg1->n10;
    __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
    __m128 nLocal20 = nLocal10;
    __m128 nLocal21 = nLocal19;
    __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
    __m128 nLocal23 = g_0000000145FF6160;
    __m128 nLocal24 = pArg3->n20;
    float fLocal25 = bcGetX(&nLocal24);
    int nLocal26 = 0;
    for (; nLocal26 < 3; ++nLocal26)
    {
        if (1.1920929e-07f > sub_00000001413D5470(nLocal8, nLocal26))
        {
            if (sub_00000001413D5470(nLocal3, nLocal26) < sub_00000001413D5470(pArg1->n00, nLocal26) || sub_00000001413D5470(pArg1->n10, nLocal26) < sub_00000001413D5470(nLocal3, nLocal26))
            {
                return false;
            }
        }
        else
        {
            float fLocal27 = sub_00000001413D5470(nLocal16, nLocal26);
            float fLocal28 = sub_00000001413D5470(nLocal22, nLocal26);
            float fLocal29 = -1.0f;
            if (fLocal27 > fLocal28)
            {
                sub_000000014143C830(&fLocal27, &fLocal28);
                fLocal29 = 1.0f;
            }
            if (fLocal27 > fLocal1)
            {
                __m128 nLocal30 = g_0000000145FF6160;
                __m128 nLocal31 = sub_000000014188D260((Object_14188D260*)(&nLocal30), nLocal26, fLocal29);
                nLocal23 = nLocal31;
                fLocal1 = fLocal27;
            }
            fLocal2 = ((Object_14188DEB0_2*)sub_00000001405EDAB0(&fLocal2, &fLocal28))->f00;
            if (fLocal1 > fLocal2)
            {
                return false;
            }
        }
    }
    if (0.0f > fLocal1 || fLocal1 > fLocal25)
    {
        return false;
    }
    __m128 nLocal32 = sub_0000000141123A60(fLocal1);
    pArg2->n20 = nLocal32;
    __m128 nLocal33 = nLocal6;
    __m128 nLocal34 = nLocal32;
    __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
    __m128 nLocal36 = nLocal35;
    __m128 nLocal37 = nLocal3;
    __m128 nLocal38 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal37), (Object_141110BF0_1*)(&nLocal36));
    pArg2->n00 = nLocal38;
    pArg2->n10 = nLocal23;
    return true;
}
