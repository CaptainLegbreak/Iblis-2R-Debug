// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141804650;
struct Object_141804650_1;
struct Object_141804650
{
    __m128 n00;                         // 0x00
};
struct Object_141804650_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141804650
bool dmGT(Object_141804650_1* pArg1, Object_141804650* pArg2)
{
    __m128 nLocal2 = _mm_cmplt_ps(pArg2->n00, pArg1->n00);
    return _mm_movemask_ps(nLocal2) == 15;
}
