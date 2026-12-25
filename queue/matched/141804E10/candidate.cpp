// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141804E10;
struct Object_141804E10_1;
struct Object_141804E10
{
    __m128 n00;                         // 0x00
};
struct Object_141804E10_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141804E10
bool dmLT(Object_141804E10* pArg1, Object_141804E10_1* pArg2)
{
    __m128 nLocal2 = _mm_cmplt_ps(pArg1->n00, pArg2->n00);
    return _mm_movemask_ps(nLocal2) == 15;
}
