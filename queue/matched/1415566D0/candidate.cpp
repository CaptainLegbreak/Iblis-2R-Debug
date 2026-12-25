// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123870;
struct Object_141123870_1;
struct Object_1415566D0;
struct Object_1415566D0_1;
struct Object_1415566D0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1415566D0_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0

// 0x00000001415566D0
__m128 sub_00000001415566D0(Object_1415566D0* pArg1, Object_1415566D0_1* pArg2)
{
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = pArg2->n00;
    __m128 nLocal4 = pArg1->n20;
    __m128 nLocal5 = sub_0000000141123870((Object_141123870*)(&nLocal4), (Object_141123870_1*)(&nLocal3));
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = pArg1->n10;
    __m128 nLocal8 = sub_00000001414DD6D0(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = nLocal2;
    __m128 nLocal11 = nLocal9;
    __m128 nLocal1 = sub_000000014046D1B0(&nLocal11, &nLocal10);
    return nLocal1;
}
