// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141804DA0;
struct Object_141804DA0_1;
struct Object_141804DA0
{
    __m128 n00;                         // 0x00
};
struct Object_141804DA0_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141804DA0
bool dmLE(Object_141804DA0* pArg1, Object_141804DA0_1* pArg2)
{
    __m128 nLocal1 = _mm_cmple_ps(pArg1->n00, pArg2->n00);
    return _mm_movemask_ps(nLocal1) == 15;
}
