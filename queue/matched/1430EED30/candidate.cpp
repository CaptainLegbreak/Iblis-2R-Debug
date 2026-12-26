#include <emmintrin.h>
struct Int3 { int x, y, z; };
// 0x00000001430EED30
__m128 __vectorcall sub_00000001430EED30(const Int3* pSource)
{
    __m128d vXY = _mm_load_sd((const double*)pSource);
    __m128i vZ = _mm_cvtsi32_si128(pSource->z);
    __m128i vXYZ = _mm_castps_si128(_mm_movelh_ps(_mm_castpd_ps(vXY), _mm_castsi128_ps(vZ)));
    return _mm_cvtepi32_ps(vXYZ);
}
