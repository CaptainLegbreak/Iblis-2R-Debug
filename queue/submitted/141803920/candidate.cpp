// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141803920;
struct Object_141803920_1;
struct Object_141803920
{
    __m128 n00;                         // 0x00
};
struct Object_141803920_1
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FEB070;   // 0x0000000145FEB070
extern __m128 g_0000000145FEB080;   // 0x0000000145FEB080
extern __m128 g_0000000145FEB090;   // 0x0000000145FEB090
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs a struct is passed by value
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123380(__m128, __m128);   // 0x0000000141123380
// iblis: differs a struct is passed by value
__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 bcNegate(__m128);   // 0x00000001413D5870
// iblis: differs a struct is passed by value
__m128 bcSetW(__m128, float);   // 0x0000000141492D90
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
bool sub_00000001418029B0(__m128);   // 0x00000001418029B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141802AD0(__m128, __m128);   // 0x0000000141802AD0
// iblis: differs a struct is passed by value
__m128 sub_00000001418037B0(__m128);   // 0x00000001418037B0
// iblis: differs a struct is passed by value

// 0x0000000141803920
__m128 sub_0000000141803920(Object_141803920* pArg1, Object_141803920_1* pArg2)
{
    __m128 nLocal1 = sub_000000014046D1B0(pArg1->n00, pArg2->n00);
    __m128 nLocal2 = sub_0000000141123A60(0.5f);
    __m128 nLocal3 = sub_0000000141123870(nLocal2, nLocal1);
    __m128 nLocal4 = bcCross(pArg1->n00, nLocal3);
    __m128 nLocal5 = bcDot3(pArg1->n00, nLocal3);
    __m128 nLocal6 = bcSetW(nLocal4, bcGetX(nLocal5));
    __m128 nLocal7 = sub_0000000141123380(nLocal6, nLocal6);
    __m128 nLocal8 = sub_0000000141123A60(5.68434189e-12f);
    __m128 nLocal9 = sub_0000000141802AD0(nLocal7, nLocal8);
    if (sub_00000001418029B0(nLocal9))
    {
        __m128 nLocal10 = sub_00000001418037B0(nLocal6);
        return nLocal10;
    }
    __m128 nLocal11 = sub_00000001414E7560(pArg1->n00);
    __m128 nLocal12 = sub_0000000141123A60(0.5f);
    __m128 nLocal13 = sub_00000001414E70E0(nLocal11);
    __m128 nLocal14 = sub_0000000141802AD0(nLocal13, nLocal12);
    if (sub_00000001418029B0(nLocal14))
    {
        __m128 nLocal15 = sub_00000001414E7590(pArg1->n00);
        __m128 nLocal16 = sub_0000000141123870(nLocal15, g_0000000145FEB070);
        __m128 nLocal17 = g_0000000145FEB080;
        __m128 nLocal18 = bcNegate(nLocal11);
        __m128 nLocal19 = nLocal18;
        __m128 nLocal20 = sub_0000000141123870(nLocal19, nLocal17);
        __m128 nLocal21 = sub_000000014046D1B0(nLocal16, nLocal20);
        nLocal6 = nLocal21;
    }
    else
    {
        __m128 nLocal22 = sub_00000001414E7590(pArg1->n00);
        __m128 nLocal23 = sub_00000001414E75C0(pArg1->n00);
        __m128 nLocal24 = sub_0000000141123870(nLocal23, g_0000000145FEB080);
        __m128 nLocal25 = g_0000000145FEB090;
        __m128 nLocal26 = bcNegate(nLocal22);
        __m128 nLocal27 = nLocal26;
        __m128 nLocal28 = sub_0000000141123870(nLocal27, nLocal25);
        __m128 nLocal29 = sub_000000014046D1B0(nLocal24, nLocal28);
        nLocal6 = nLocal29;
    }
    __m128 nLocal30 = sub_00000001418037B0(nLocal6);
    nLocal6 = nLocal30;
    return nLocal6;
}
