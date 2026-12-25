// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123380;
struct Object_141123380_1;
struct Object_141123870;
struct Object_141123870_1;
struct Object_1414DD850;
struct Object_1414DD850_1;
struct Object_1414DD850_2;
struct Object_1414DD850
{
    __m128 n00;                         // 0x00
};
struct Object_1414DD850_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414DD850_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145F5AEE0;   // 0x0000000145F5AEE0
__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123380(Object_141123380*, Object_141123380_1*);   // 0x0000000141123380
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 bcNegate(void*);   // 0x00000001413D5870
__m128 sub_00000001414DD200(void*);   // 0x00000001414DD200
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
__m128 sub_00000001414DDB20(void*, void*, void*, void*);   // 0x00000001414DDB20

// 0x00000001414DD850
__m128 sub_00000001414DD850(Object_1414DD850_1* pArg1, Object_1414DD850* pArg2, Object_1414DD850_2* pArg3)
{
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_0000000141123380((Object_141123380*)(&nLocal3), (Object_141123380_1*)(&nLocal2));
    __m128 nLocal5 = pArg2->n00;
    __m128 nLocal6 = bcNegate(&nLocal5);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal9 = g_0000000145F5AEE0;
    __m128 nLocal10 = nLocal4;
    __m128 nLocal11 = sub_00000001414DDB20(&nLocal10, &nLocal9, &nLocal8, &nLocal7);
    __m128 nLocal12 = pArg1->n00;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_00000001406EA9F0(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = pArg3->n00;
    __m128 nLocal17 = sub_0000000141123870((Object_141123870*)(&nLocal16), (Object_141123870_1*)(&nLocal15));
    __m128 nLocal18 = pArg1->n00;
    __m128 nLocal19 = sub_00000001414DD200(&nLocal18);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = nLocal17;
    __m128 nLocal22 = sub_00000001414DD330(&nLocal21, &nLocal20);
    __m128 nLocal23 = nLocal22;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal1 = sub_000000014046D1B0(&nLocal24, &nLocal23);
    return nLocal1;
}
