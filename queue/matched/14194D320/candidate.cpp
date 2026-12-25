// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14194D320;
struct Object_14194D320_1;
struct Object_14194D320
{
    __m128 n00;                         // 0x00
};
struct Object_14194D320_1
{
    __m128 n00;                         // 0x00
};


// 0x000000014194D320
__m128 sub_000000014194D320(Object_14194D320* pArg1, Object_14194D320_1* pArg2)
{
    return _mm_andnot_ps(pArg1->n00, pArg2->n00);
}
