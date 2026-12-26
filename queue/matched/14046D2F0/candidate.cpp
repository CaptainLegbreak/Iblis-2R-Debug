// Loads three floats into a vector.
#include <emmintrin.h>

struct Vector3_14046D2F0
{
    float x;                            // 0x00
    float y;                            // 0x04
    float z;                            // 0x08
};

// 0x000000014046D2F0
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const* pVector)
{
    __m128 tXY = _mm_castpd_ps(_mm_load_sd((double const*)&pVector->x));
    __m128 tZ = _mm_load_ss(&pVector->z);
    return _mm_movelh_ps(tXY, tZ);
}
