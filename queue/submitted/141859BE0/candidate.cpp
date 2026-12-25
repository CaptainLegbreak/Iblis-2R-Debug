// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123870;
struct Object_141123870_1;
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
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 sub_00000001414DD690(void*);   // 0x00000001414DD690
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10

// 0x0000000141859BE0
__m128 sub_0000000141859BE0(Object_141859BE0* pArg1, Object_141859BE0_1* pArg2)
{
    __m128 nLocal1 = pArg1->n20;
    __m128 nLocal2 = sub_00000001414DD690(&nLocal1);
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = pArg2->n00;
    __m128 nLocal5 = sub_00000001406EA9F0(&nLocal4, &nLocal3);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = pArg1->n10;
    __m128 nLocal8 = sub_0000000141802B10(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = nLocal2;
    __m128 nLocal11 = sub_0000000141123870((Object_141123870*)(&nLocal10), (Object_141123870_1*)(&nLocal9));
    return nLocal11;
}
