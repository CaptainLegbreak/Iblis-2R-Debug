#include <xmmintrin.h>
#include <emmintrin.h>

struct Object_1414E70E0
{
    __m128 n00;                         // 0x00
};

// 0x00000001414E70E0
__m128 sub_00000001414E70E0(Object_1414E70E0* pArg1)
{
    __m128i nLocal1 = _mm_setzero_si128();
    __m128i nLocal2 = _mm_cmpeq_epi32(nLocal1, nLocal1);
    __m128i nLocal3 = _mm_srli_epi32(nLocal2, 1);
    return _mm_and_ps(_mm_castsi128_ps(nLocal3), pArg1->n00);
}
