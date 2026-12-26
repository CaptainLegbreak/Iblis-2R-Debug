// The square root of a float.
#include <xmmintrin.h>

// 0x00000001403961C0
float sub_00000001403961C0(float fValue)
{
    float fRoot;
    _mm_store_ss(&fRoot, _mm_sqrt_ss(_mm_set_ss(fValue)));
    return fRoot;
}
