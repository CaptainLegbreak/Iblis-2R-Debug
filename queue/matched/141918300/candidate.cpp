#include <xmmintrin.h>
// 0x0000000141918300
__m128 __vectorcall sub_0000000141918300(__m128 vX, __m128 vY, __m128 vZ, __m128 vW)
{
    __m128 vXY = _mm_unpacklo_ps(vX, vY);
    __m128 vZW = _mm_unpacklo_ps(vZ, vW);
    __m128 vResult = _mm_movelh_ps(vXY, vZW);
    return vResult;
}
