// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_141946300;
struct Object_141946300
{
    char _unk0x00[0x30];
    __m128 a30[1];
};

__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0

// 0x0000000141946300
void sub_0000000141946300(Object_141946300* pArg1, void* pArg2)
{
    __m128 nLocal1 = pArg1->a30[0];
    __m128 nLocal2 = ((__m128*)pArg1)[1];
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = pArg1->a30[0];
    __m128 nLocal5 = ((__m128*)pArg1)[0];
    __m128 nLocal6 = sub_00000001406EA9F0(&nLocal5, &nLocal4);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal3;
    __m128 nLocal9 = bcCross(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = bcNormalize3(&nLocal10);
    ((__m128*)pArg2)[0] = nLocal11;
    __m128 nLocal12 = pArg1->a30[1];
    __m128 nLocal13 = ((__m128*)pArg1)[2];
    __m128 nLocal14 = sub_00000001406EA9F0(&nLocal13, &nLocal12);
    __m128 nLocal15 = pArg1->a30[1];
    __m128 nLocal16 = ((__m128*)pArg1)[1];
    __m128 nLocal17 = sub_00000001406EA9F0(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal14;
    __m128 nLocal20 = bcCross(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = bcNormalize3(&nLocal21);
    ((__m128*)pArg2)[1] = nLocal22;
    __m128 nLocal23 = pArg1->a30[2];
    __m128 nLocal24 = ((__m128*)pArg1)[0];
    __m128 nLocal25 = sub_00000001406EA9F0(&nLocal24, &nLocal23);
    __m128 nLocal26 = pArg1->a30[2];
    __m128 nLocal27 = ((__m128*)pArg1)[2];
    __m128 nLocal28 = sub_00000001406EA9F0(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal28;
    __m128 nLocal30 = nLocal25;
    __m128 nLocal31 = bcCross(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal31;
    __m128 nLocal33 = bcNormalize3(&nLocal32);
    ((__m128*)pArg2)[2] = nLocal33;
}
