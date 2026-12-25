// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141836DF0;
struct Object_141836DF0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x20];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
};

__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0

// 0x0000000141836DF0
void sub_0000000141836DF0(Object_141836DF0* pArg1)
{
    pArg1->n20 = pArg1->n60;
    __m128 nLocal1 = pArg1->n70;
    __m128 nLocal2 = pArg1->n20;
    __m128 nLocal3 = sub_00000001414DD6D0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = pArg1->n50;
    __m128 nLocal6 = sub_00000001406EA9F0(&nLocal5, &nLocal4);
    pArg1->n10 = nLocal6;
}
