// 0x00000001417D57B0  Source/addons/cloth.cpp
#include <xmmintrin.h>

struct Object_1417D57B0
{
    __m128 n00;
};

extern __m128 g_0000000145FECBD0;   // 0x0000000145FECBD0

// 0x00000001417D57B0
__m128 sub_00000001417D57B0(Object_1417D57B0* pArg1)
{
    __m128 x = pArg1->n00;
    __m128 half = g_0000000145FECBD0;
    __m128 y = _mm_rsqrt_ps(x);
    __m128 t = _mm_mul_ps(half, x);
    __m128 r = _mm_mul_ps(y, y);
    r = _mm_mul_ps(t, r);
    r = _mm_sub_ps(half, r);
    r = _mm_mul_ps(y, r);
    r = _mm_add_ps(y, r);
    return r;
}
