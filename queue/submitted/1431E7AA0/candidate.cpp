// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1431E7AA0;
struct Object_1431E7AA0_1;
struct Object_1431E7AA0_2;
struct Object_1431E7AA0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1431E7AA0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1431E7AA0_2
{
    long long _unk0x00[6];
};

__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs a struct is passed by value
__m128 bcNegate(__m128);   // 0x00000001413D5870
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD200(__m128);   // 0x00000001414DD200
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD690(__m128);   // 0x00000001414DD690
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value

// 0x00000001431E7AA0
void* sub_00000001431E7AA0(void* pArg1, Object_1431E7AA0* pArg2)
{
    __m128 nLocal1 = sub_00000001414DD200(pArg2->n10);
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = sub_00000001414DD690(pArg2->n20);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_0000000141123870(nLocal4, nLocal2);
    __m128 nLocal6 = sub_00000001414DD6D0(nLocal1, nLocal5);
    Object_1431E7AA0_1 tLocal7 = { bcNegate(nLocal6), nLocal1, sub_00000001414DD690(pArg2->n20) };
    *(Object_1431E7AA0_2*)pArg1 = *(Object_1431E7AA0_2*)(&tLocal7);
    return pArg1;
}
