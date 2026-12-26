// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141803410;
struct Object_141803410_1;
struct Object_141803410_2;
struct Object_141803410_3;
struct Object_141803410
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141803410_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141803410_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141803410_3
{
    long long _unk0x00[6];
};

__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value

// 0x0000000141803410
void* sub_0000000141803410(void* pArg1, Object_141803410* pArg2, Object_141803410_1* pArg3)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = sub_0000000141123870(pArg2->n20, pArg3->n00);
    __m128 nLocal3 = sub_00000001414DD6D0(pArg2->n10, nLocal2);
    __m128 nLocal4 = nLocal3;
    Object_141803410_2 tLocal5 = { sub_000000014046D1B0(nLocal4, nLocal1), sub_00000001414DD330(pArg2->n10, pArg3->n10), sub_0000000141123870(pArg2->n20, pArg3->n20) };
    *(Object_141803410_3*)pArg1 = *(Object_141803410_3*)(&tLocal5);
    return pArg1;
}
