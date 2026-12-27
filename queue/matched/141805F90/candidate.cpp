// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141805F90;
struct Object_141805F90_1;
struct Object_141805F90_2;
struct Object_141805F90
{
    __m128 n00;                         // 0x00
};
struct Object_141805F90_1
{
    __m128 n00;                         // 0x00
};
struct Object_141805F90_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123380(void*, void*);   // 0x0000000141123380
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 bcNegate(void*);   // 0x00000001413D5870
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414E7B20(void*, void*, void*, void*);   // 0x00000001414E7B20
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141805F90
__m128 sub_0000000141805F90(Object_141805F90_1* pArg1, Object_141805F90* pArg2, Object_141805F90_2* pArg3)
{
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_0000000141123380(&nLocal3, &nLocal2);
    __m128 nLocal5 = pArg2->n00;
    __m128 nLocal6 = bcNegate(&nLocal5);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal9 = g_0000000145FEB050;
    __m128 nLocal10 = nLocal4;
    __m128 nLocal11 = sub_00000001414E7B20(&nLocal10, &nLocal9, &nLocal8, &nLocal7);
    __m128 nLocal12 = pArg1->n00;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_00000001406EA9F0(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = pArg3->n00;
    __m128 nLocal17 = sub_0000000141123870(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = pArg1->n00;
    __m128 nLocal20 = sub_000000014046D1B0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal1 = bcNormalize4(&nLocal21);
    return nLocal1;
}
