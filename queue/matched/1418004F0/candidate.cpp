// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418004F0
{
    __m128 n00;                         // 0x00
};
struct Object_1418004F0_1
{
    __m128 n00;                         // 0x00
};


// 0x00000001418004F0
__m128 bcSplat(Object_1418004F0* pArg1, Object_1418004F0_1* pArg2)
{
    return _mm_div_ps(pArg1->n00, pArg2->n00);
}
