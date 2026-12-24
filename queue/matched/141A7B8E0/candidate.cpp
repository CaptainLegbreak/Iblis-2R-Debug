#include <emmintrin.h>

static __forceinline float Dot(const float* p)
{
    float f = 0.0f;
    for (int i = 0; i < 2; ++i)
        f += p[i] * p[i];
    return f;
}

static __forceinline float Sqrt(float f)
{
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(f)));
}

void LengthStrided(float* pDst, unsigned int nDstStride, const float* pSrc, unsigned int nSrcStride, unsigned int nCount);   // 0x0000000141A7F820

// 0x0000000141A7B8E0
void sub_0000000141A7B8E0(float* pDst, unsigned int nDstStride, const float* pSrc, unsigned int nSrcStride, unsigned int nCount)
{
    LengthStrided(pDst, nDstStride, pSrc, nSrcStride, nCount);
}
