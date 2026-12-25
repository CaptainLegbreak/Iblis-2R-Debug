// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141859BE0;
struct Object_141859BE0_1;
struct Object_141859BE0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141859BE0_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
__m128 sub_00000001414DD690(void*);   // 0x00000001414DD690
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10

// 0x0000000141859BE0
__m128 sub_0000000141859BE0(Object_141859BE0* pArg1, Object_141859BE0_1* pArg2)
{
    __m128 nLocal2 = pArg1->n20;
    __m128 nLocal3 = sub_00000001414DD690(&nLocal2);
    __m128 nLocal4 = pArg1->n00;
    __m128 nLocal5 = pArg2->n00;
    __m128 nLocal6 = sub_00000001406EA9F0(&nLocal5, &nLocal4);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = pArg1->n10;
    __m128 nLocal9 = sub_0000000141802B10(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal3;
    __m128 nLocal1 = sub_0000000141123870(&nLocal11, &nLocal10);
    return nLocal1;
}
