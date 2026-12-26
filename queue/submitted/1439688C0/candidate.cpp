#include <emmintrin.h>
// 0x00000001439688C0
void sub_00000001439688C0(__m128i*& address, __m128i& dataToStore)
{
    _mm_stream_si128(address, dataToStore);
}
