// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141859D00;
struct Object_141859D00_1;
struct Object_141859D00
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141859D00_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs a struct is passed by value
__m128 __vectorcall sub_00000001414E76C0(__m128, __m128, __m128);   // 0x00000001414E76C0
__m128 sub_00000001417ADDD0(__m128, __m128, __m128);   // 0x00000001417ADDD0
// iblis: differs a struct is passed by value
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs a struct is passed by value

// 0x0000000141859D00
__m128 sub_0000000141859D00(Object_141859D00* pArg1, Object_141859D00_1* pArg2)
{
    __m128 nLocal1 = sub_00000001417ADDD0(pArg1->n00, pArg1->n10, pArg1->n20);
    __m128 nLocal2 = sub_0000000141804070(nLocal1);
    __m128 nLocal3 = sub_00000001417ADDD0(pArg2->n00, pArg1->n10, pArg1->n20);
    __m128 nLocal4 = sub_00000001417ADDD0(pArg1->n00, pArg2->n00, pArg1->n20);
    __m128 nLocal5 = sub_00000001417ADDD0(pArg1->n00, pArg1->n10, pArg2->n00);
    __m128 nLocal6 = sub_00000001414E76C0(nLocal3, nLocal4, nLocal5);
    __m128 nLocal7 = sub_0000000141123870(nLocal2, nLocal6);
    return nLocal7;
}
