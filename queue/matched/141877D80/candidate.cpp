// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141877D80;
struct Object_141877D80
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

__m128 sub_00000001417ADDD0(void*, void*, void*);   // 0x00000001417ADDD0

// 0x0000000141877D80
__m128 sub_0000000141877D80(Object_141877D80* pArg1)
{
    __m128 nLocal2 = pArg1->n20;
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = pArg1->n00;
    __m128 nLocal1 = sub_00000001417ADDD0(&nLocal4, &nLocal3, &nLocal2);
    return nLocal1;
}
