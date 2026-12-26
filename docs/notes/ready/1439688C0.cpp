#include <emmintrin.h>

// 0x00000001439688C0
void sub_00000001439688C0(__m128i** ppTo, const __m128i* pFrom)
{
    _mm_stream_si128(*ppTo, *pFrom);
}
