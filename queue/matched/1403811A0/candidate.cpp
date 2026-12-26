// Loads a float through the integer unit.
#include <emmintrin.h>

// 0x00000001403811A0
float sub_00000001403811A0(int const* pValue)
{
    float fValue;
    _mm_store_ss(&fValue, _mm_castsi128_ps(_mm_cvtsi32_si128(*pValue)));
    return fValue;
}
