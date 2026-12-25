#include <xmmintrin.h>
struct Object_1413D59D0 { __m128 n00; };
// 0x00000001413D59D0
__m128 sub_00000001413D59D0(Object_1413D59D0* pArg1)
{
    return _mm_loadu_ps((float const*)pArg1);
}
