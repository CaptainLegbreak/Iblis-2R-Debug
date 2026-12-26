#include <emmintrin.h>

// 0x0000000141123C60
__m128 sub_0000000141123C60(const double* pArg1)
{
    __m128 nLocal1 = _mm_castpd_ps(_mm_load_sd(pArg1));
    return nLocal1;
}
