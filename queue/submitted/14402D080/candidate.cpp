// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14402FCC0;
struct Object_14402FCC0_1;
struct Object_14402D080;
struct Object_14402D080_1;
struct Object_14402D080_2;
struct Object_14402D080_3;
struct Object_14402D080_4;
struct Object_14402D080_5;
struct Object_14402D080
{
    __m128 n00;                         // 0x00
};
struct Object_14402D080_1
{
    __m128 n00;                         // 0x00
};
struct Object_14402D080_2
{
    __m128 n00;                         // 0x00
};
struct Object_14402D080_3
{
    __m128 n00;                         // 0x00
};
struct Object_14402D080_4
{
    __m128 n00;                         // 0x00
};
struct Object_14402D080_5
{
    __m128 n00;                         // 0x00
};

extern __m128 g_00000001489ECA30;   // 0x00000001489ECA30
extern __m128 g_00000001489ECA40;   // 0x00000001489ECA40
float sub_0000000140421070(float);   // 0x0000000140421070
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD690(__m128);   // 0x00000001414DD690
// iblis: differs a struct is passed by value
bool sub_00000001418029B0(__m128);   // 0x00000001418029B0
// iblis: differs a struct is passed by value
__m128 __vectorcall sub_0000000141918300(__m128, __m128, __m128, __m128);   // 0x0000000141918300
__m128 sub_000000014402FCC0(Object_14402FCC0_1*, Object_14402FCC0*);   // 0x000000014402FCC0

// 0x000000014402D080
bool sub_000000014402D080(Object_14402D080_4* pArg1, Object_14402D080_3* pArg2, Object_14402D080_1* pArg3, Object_14402D080* pArg4, Object_14402D080_2* pArg5, Object_14402D080_5* pArg6)
{
    __m128 nLocal1 = sub_0000000141110BB0(pArg4->n00, pArg3->n00);
    __m128 nLocal2 = sub_0000000141110BB0(pArg5->n00, pArg3->n00);
    __m128 nLocal3 = bcCross(pArg2->n00, nLocal2);
    __m128 nLocal4 = bcDot3(nLocal1, nLocal3);
    if (1.1920929e-07f > sub_0000000140421070(bcGetX(nLocal4)))
    {
        return false;
    }
    __m128 nLocal5 = sub_00000001414DD690(nLocal4);
    __m128 nLocal6 = sub_0000000141110BB0(pArg1->n00, pArg3->n00);
    __m128 nLocal7 = sub_00000001414DCC20(nLocal6, nLocal5);
    __m128 nLocal8 = bcCross(nLocal7, nLocal1);
    __m128 nLocal9 = bcDot3(nLocal7, nLocal3);
    __m128 nLocal10 = bcDot3(pArg2->n00, nLocal8);
    __m128 nLocal11 = sub_0000000141110BB0(g_00000001489ECA40, nLocal9);
    __m128 nLocal12 = sub_0000000141110BB0(nLocal11, nLocal10);
    __m128 nLocal13 = bcDot3(nLocal2, nLocal8);
    __m128 nLocal14 = sub_0000000141918300(nLocal12, nLocal9, nLocal10, nLocal13);
    pArg6->n00 = nLocal14;
    __m128 nLocal15 = g_00000001489ECA30;
    __m128 nLocal16 = pArg6->n00;
    __m128 nLocal17 = sub_000000014402FCC0((Object_14402FCC0_1*)(&nLocal16), (Object_14402FCC0*)(&nLocal15));
    return sub_00000001418029B0(nLocal17);
}
