// The code of 0x00000001414E7590 with other addresses and constants; the names are placeholders.
#include <xmmintrin.h>

struct Object_1418041C0;
struct Object_1418041C0
{
    __m128 n00;                         // 0x00
};


// 0x00000001418041C0
__m128 sub_00000001418041C0(Object_1418041C0* pArg1)
{
    return _mm_shuffle_ps(pArg1->n00, pArg1->n00, 0xFF);
}
