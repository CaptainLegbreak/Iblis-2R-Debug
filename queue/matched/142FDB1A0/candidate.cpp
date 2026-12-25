// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141123870 Object_141123870;
typedef struct Object_141123870_1 Object_141123870_1;
typedef struct Object_142FDB1A0 Object_142FDB1A0;
typedef struct Object_142FDB1A0_1 Object_142FDB1A0_1;
typedef struct Object_142FDB1A0_2 Object_142FDB1A0_2;
typedef struct Object_142FDB1A0_3 Object_142FDB1A0_3;
struct Object_142FDB1A0
{
    __m128 n00;                         // 0x00
};
struct Object_142FDB1A0_1
{
    __m128 n00;                         // 0x00
};
struct Object_142FDB1A0_2
{
    __m128 n00;                         // 0x00
};
struct Object_142FDB1A0_3
{
    __m128 n00;                         // 0x00
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60

// 0x0000000142FDB1A0
void* sub_0000000142FDB1A0(void* pArg1, Object_142FDB1A0_3* pArg2, Object_142FDB1A0_2* pArg3, Object_142FDB1A0* pArg4, Object_142FDB1A0_1* pArg5, float fArg6)
{
    __m128 nLocal1 = sub_0000000141123A60(1.0f / fArg6);
    __m128 nLocal2 = pArg4->n00;
    __m128 nLocal3 = pArg5->n00;
    __m128 nLocal4 = sub_00000001406EA9F0(&nLocal3, &nLocal2);
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = nLocal4;
    __m128 nLocal7 = sub_0000000141123870((Object_141123870*)(&nLocal6), (Object_141123870_1*)(&nLocal5));
    __m128 nLocal8 = pArg3->n00;
    __m128 nLocal9 = nLocal7;
    __m128 nLocal10 = sub_00000001406EA9F0(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal1;
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = sub_0000000141123870((Object_141123870*)(&nLocal12), (Object_141123870_1*)(&nLocal11));
    __m128 nLocal14 = sub_0000000141123A60(fArg6 * 0.5f);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = nLocal13;
    __m128 nLocal17 = sub_0000000141123870((Object_141123870*)(&nLocal16), (Object_141123870_1*)(&nLocal15));
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal7;
    pArg2->n00 = sub_000000014046D1B0(&nLocal19, &nLocal18);
    return pArg2;
}
