// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_14187ED80
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14187ED80_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14187ED80_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480

// 0x000000014187ED80
void sub_000000014187ED80(Object_14187ED80_2* pArg1, Object_14187ED80_1* pArg2, Object_14187ED80* pArg3)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = sub_0000000141123480((Object_141123480*)(&nLocal2), (Object_141123480_1*)(&nLocal1));
    pArg1->n00 = nLocal3;
    __m128 nLocal4 = pArg3->n10;
    __m128 nLocal5 = pArg2->n10;
    __m128 nLocal6 = sub_0000000141123440((Object_141123440*)(&nLocal5), (Object_141123440_1*)(&nLocal4));
    pArg1->n10 = nLocal6;
}
