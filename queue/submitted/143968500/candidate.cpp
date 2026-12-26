#include <emmintrin.h>
// 0x0000000143968500
__m128i sub_0000000143968500(const __m128i** ppSource)
{
    return _mm_loadu_si128(*ppSource);
}
