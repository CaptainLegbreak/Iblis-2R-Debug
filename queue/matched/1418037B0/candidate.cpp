// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418037B0;
struct Object_1418037B0
{
    __m128 n00;                         // 0x00
};


// 0x00000001418037B0
__m128 sub_00000001418037B0(Object_1418037B0* v)
{
    __m128 t = _mm_mul_ps(v->n00, v->n00);
    __m128 u = _mm_shuffle_ps(t, t, 177);
    t = _mm_add_ps(t, u);
    u = _mm_shuffle_ps(t, t, 78);
    t = _mm_add_ps(t, u);
    t = _mm_div_ss(_mm_set_ss(1.0f), _mm_sqrt_ss(t));
    t = _mm_shuffle_ps(t, t, 0);
    return _mm_mul_ps(t, v->n00);
}
