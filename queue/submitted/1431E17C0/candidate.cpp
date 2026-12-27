// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414DD330;
struct Object_1414DD330_1;
struct Object_1431E26C0;
struct Object_1431E26C0_1;
struct Object_1431E26C0_2;
struct Object_1431E27B0;
struct Object_1431E17C0;
struct Object_1431E17C0_1;
struct Object_1431E17C0_2;
struct Object_1431E17C0
{
    __m128 n00;                         // 0x00
};
struct Object_1431E17C0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1431E17C0_2
{
    __m128 n00;                         // 0x00
};

float sub_0000000140421070(float);   // 0x0000000140421070
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DD200(void*);   // 0x00000001414DD200
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DD330(Object_1414DD330_1*, Object_1414DD330*);   // 0x00000001414DD330
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs a struct is passed by value
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
float sub_00000001431E1480(float, float, float, float);   // 0x00000001431E1480
void sub_00000001431E26C0(Object_1431E26C0_1*, Object_1431E26C0_2*, Object_1431E26C0*);   // 0x00000001431E26C0
__m128 sub_00000001431E27B0(Object_1431E27B0*, float);   // 0x00000001431E27B0
extern "C" float atanf(float);

// 0x00000001431E17C0
__m128 sub_00000001431E17C0(Object_1431E17C0_1* pArg1, Object_1431E17C0_2* pArg2, Object_1431E17C0* pArg3, float fArg4, float fArg5, float fArg6)
{
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = sub_00000001414DD200(&nLocal2);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = pArg1->n00;
    __m128 nLocal6 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal5), (Object_1414DD330*)(&nLocal4));
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = bcNormalize4(&nLocal7);
    nLocal6 = nLocal8;
    if (sub_0000000140421070(bcGetW(nLocal6)) >= 0.999000013f)
    {
        return pArg3->n00;
    }
    __m128 nLocal9 = nLocal6;
    __m128 nLocal10;
    float fLocal11;
    sub_00000001431E26C0((Object_1431E26C0_1*)(&nLocal10), (Object_1431E26C0_2*)(&fLocal11), (Object_1431E26C0*)(&nLocal9));
    __m128 nLocal12 = nLocal3;
    __m128 nLocal13 = pArg2->n00;
    __m128 nLocal14 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal13), (Object_1414DD330*)(&nLocal12));
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = bcNormalize4(&nLocal15);
    nLocal14 = nLocal16;
    if (sub_0000000140421070(bcGetW(nLocal14)) >= 0.999000013f)
    {
        nLocal14 = nLocal6;
    }
    __m128 nLocal17 = bcDot3(nLocal14, nLocal10);
    __m128 nLocal18 = nLocal17;
    float fLocal19 = 2.0f * atanf(bcGetX(&nLocal18) / bcGetW(nLocal14));
    float fLocal20 = fArg6 > 0.0f ? (fLocal11 - fLocal19) / fArg6 : 0.0f;
    float fLocal21 = sub_00000001431E1480(fLocal11, fLocal20, fArg4, fArg5);
    __m128 nLocal22 = nLocal10;
    __m128 nLocal23 = sub_00000001431E27B0((Object_1431E27B0*)(&nLocal22), fLocal21);
    __m128 nLocal24 = pArg3->n00;
    __m128 nLocal25 = nLocal23;
    __m128 nLocal1 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal25), (Object_1414DD330*)(&nLocal24));
    __m128 nLocal26 = nLocal1;
    __m128 nLocal27 = bcNormalize4(&nLocal26);
    nLocal1 = nLocal27;
    return nLocal1;
}
