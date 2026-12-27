// 0x000000014386C7F0
#include <xmmintrin.h>

// 0x000000014386C7F0
void sub_000000014386C7F0(float* pArg1)
{
    __m128 v = _mm_set1_ps(pArg1[0] * 0.3535535931587219f * 0.3535535931587219f);
    __m128* pDst = (__m128*)pArg1;
    for (int i = 0; i < 0x10; ++i)
        pDst[i] = v;
}
