// iblis: lang:c
typedef struct Object_1418376D0 Object_1418376D0;
typedef struct Object_1418376D0_1 Object_1418376D0_1;
#include <xmmintrin.h>

struct Object_1418376D0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418376D0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};


// 0x00000001418376D0
unsigned char sub_00000001418376D0(Object_1418376D0* pArg1, Object_1418376D0_1* pArg2)
{
    __m128 nLocal1 = _mm_sub_ps(pArg1->n10, pArg2->n00);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_sub_ps(pArg2->n10, pArg1->n00);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = _mm_or_ps(nLocal2, nLocal4);
    int nLocal6 = _mm_movemask_ps(nLocal5);
    return !(nLocal6 & 7);
}
