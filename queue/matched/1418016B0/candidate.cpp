// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_1418016B0
{
    __m128 n00;                         // 0x00
};
struct Object_1418016B0_1
{
    __m128 n00;                         // 0x00
};


// 0x00000001418016B0
void* sub_00000001418016B0(Object_1418016B0* pArg1, Object_1418016B0_1* pArg2)
{
    pArg1->n00 = _mm_mul_ps(pArg1->n00, pArg2->n00);
    return pArg1;
}
