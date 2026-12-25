// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141123870 Object_141123870;
typedef struct Object_141123870_1 Object_141123870_1;
typedef struct Object_1418041F0 Object_1418041F0;
typedef struct Object_141802C90 Object_141802C90;
typedef struct Object_141802C90_1 Object_141802C90_1;
typedef struct Object_141802C90_2 Object_141802C90_2;
typedef struct Object_141802C90_3 Object_141802C90_3;
typedef struct Object_141802C90_2 Object_141802C90_2;
struct Object_141802C90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141802C90_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141802C90_2
{
    long long _unk0x00[8];
};
struct Object_141802C90_3
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145FEB0A0;   // 0x0000000145FEB0A0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
void* sub_00000001418041F0(void*, Object_1418041F0*);   // 0x00000001418041F0

// 0x0000000141802C90
void* sub_0000000141802C90(void* pArg1, Object_141802C90* pArg2)
{
    __m128 nLocal1 = bcCross(pArg2->n00, pArg2->n10);
    __m128 nLocal2 = bcCross(pArg2->n10, pArg2->n20);
    __m128 nLocal3 = bcCross(pArg2->n20, pArg2->n00);
    __m128 nLocal4 = bcDot3(pArg2->n00, nLocal2);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_0000000141804070(&nLocal5);
    __m128 nLocal7 = nLocal2;
    __m128 nLocal8 = nLocal6;
    Object_141802C90_1 tLocal9;
    tLocal9.n00 = sub_0000000141123870((Object_141123870*)(&nLocal8), (Object_141123870_1*)(&nLocal7));
    __m128 nLocal10 = nLocal3;
    __m128 nLocal11 = nLocal6;
    tLocal9.n10 = sub_0000000141123870((Object_141123870*)(&nLocal11), (Object_141123870_1*)(&nLocal10));
    __m128 nLocal12 = nLocal1;
    __m128 nLocal13 = nLocal6;
    tLocal9.n20 = sub_0000000141123870((Object_141123870*)(&nLocal13), (Object_141123870_1*)(&nLocal12));
    tLocal9.n30 = g_0000000145FEB0A0;
    Object_141802C90_2 tLocal15;
    Object_141802C90_3 tLocal14;
    tLocal15 = *(Object_141802C90_2*)sub_00000001418041F0(&tLocal14, (Object_1418041F0*)(&tLocal9));
    *(Object_141802C90_2*)pArg1 = tLocal15;
    return pArg1;
}
