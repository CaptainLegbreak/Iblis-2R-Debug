#include <xmmintrin.h>

// 0x00000001414E73F0
__m128 bcNormalize3(void* pArg1)
{
    __m128 t = _mm_mul_ps(*(const __m128*)pArg1, *(const __m128*)pArg1);
    __m128 x = _mm_shuffle_ps(t, t, 0x99);
    t = _mm_add_ss(t, x);
    x = _mm_shuffle_ps(x, x, 0x55);
    t = _mm_add_ss(t, x);
    t = _mm_div_ss(_mm_set_ss(1.0f), _mm_sqrt_ss(t));
    t = _mm_shuffle_ps(t, t, 0);
    return _mm_mul_ps(t, *(const __m128*)pArg1);
}
