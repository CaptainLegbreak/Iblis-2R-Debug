#include <xmmintrin.h>

// 0x0000000141492D90
__m128 bcSetW(__m128 v, float w)
{
    __m128 vShuf = _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 2, 1, 3));
    vShuf = _mm_move_ss(vShuf, _mm_set_ss(w));
    return _mm_shuffle_ps(vShuf, vShuf, _MM_SHUFFLE(0, 2, 1, 3));
}
