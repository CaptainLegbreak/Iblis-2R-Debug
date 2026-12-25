// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141801750;
struct Object_141801750_1;
struct Object_141801750
{
    __m128 n00;                         // 0x00
};
struct Object_141801750_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141801750
void* sub_0000000141801750(Object_141801750* pArg1, Object_141801750_1* pArg2)
{
    pArg1->n00 = _mm_sub_ps(pArg1->n00, pArg2->n00);
    return pArg1;
}
