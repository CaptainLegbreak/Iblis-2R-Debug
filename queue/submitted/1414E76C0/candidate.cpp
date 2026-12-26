#include <xmmintrin.h>

extern __m128 g_0000000145F5BB80;   // 0x0000000145F5BB80

// 0x00000001414E76C0
__m128 __vectorcall sub_00000001414E76C0(__m128 nArg1, __m128 nArg2, __m128 nArg3)
{
    __m128 nLocal1 = _mm_unpacklo_ps(nArg1, nArg2);
    __m128 nLocal2 = _mm_movelh_ps(nLocal1, nArg3);
    nLocal2 = _mm_and_ps(nLocal2, g_0000000145F5BB80);
    return nLocal2;
}
