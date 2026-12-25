// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14188BD10;
struct Object_14188BD10_1;
struct Object_14188BD10_2;
struct Object_14188BD10
{
    __m128 n00;                         // 0x00
};
struct Object_14188BD10_1
{
    __m128 n00;                         // 0x00
};
struct Object_14188BD10_2
{
    __m128 n00;                         // 0x00
};


// 0x000000014188BD10
__m128 sub_000000014188BD10(Object_14188BD10* pArg1, Object_14188BD10_1* pArg2, Object_14188BD10_2* pArg3)
{
    return _mm_min_ps(_mm_min_ps(pArg1->n00, pArg2->n00), pArg3->n00);
}
