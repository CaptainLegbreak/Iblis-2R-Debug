// iblis: lang:c
typedef struct Object_1418043C0 Object_1418043C0;
typedef struct Object_1418043C0_1 Object_1418043C0_1;
#include <xmmintrin.h>

struct Object_1418043C0
{
    __m128 n00;                         // 0x00
};
struct Object_1418043C0_1
{
    __m128 n00;                         // 0x00
};


// 0x00000001418043C0
unsigned char dmEQ(Object_1418043C0* pArg1, Object_1418043C0_1* pArg2)
{
    __m128 nLocal1 = _mm_cmpeq_ps(pArg1->n00, pArg2->n00);
    __m128 nLocal2 = nLocal1;
    return _mm_movemask_ps(nLocal2) == 15;
}
