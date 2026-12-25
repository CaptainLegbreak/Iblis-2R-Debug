// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418770E0;
struct Object_1418770E0_1;
struct Object_1418770E0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418770E0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480

// 0x00000001418770E0
void sub_00000001418770E0(Object_1418770E0_1* pArg1, Object_1418770E0* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg1->n00;
    pArg1->n00 = sub_0000000141123480(&nLocal2, &nLocal1);
    __m128 nLocal3 = pArg2->n10;
    __m128 nLocal4 = pArg1->n10;
    pArg1->n10 = sub_0000000141123440(&nLocal4, &nLocal3);
}
