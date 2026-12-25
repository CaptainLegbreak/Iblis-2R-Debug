// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141836FA0;
struct Object_141836FA0_1;
struct Object_141836FA0_2;
struct Object_141836FA0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141836FA0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141836FA0_2
{
    long long _unk0x00[4];
};

__m128 bcNegate(__m128);   // 0x00000001413D5870
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD200(__m128);   // 0x00000001414DD200
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value

// 0x0000000141836FA0
void* sub_0000000141836FA0(void* pArg1, Object_141836FA0* pArg2)
{
    __m128 nLocal1 = sub_00000001414DD200(pArg2->n10);
    __m128 nLocal2 = sub_00000001414DD6D0(nLocal1, pArg2->n00);
    Object_141836FA0_1 tLocal3 = { bcNegate(nLocal2), nLocal1 };
    *(Object_141836FA0_2*)pArg1 = *(Object_141836FA0_2*)(&tLocal3);
    return pArg1;
}
