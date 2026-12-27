#include <intrin.h>

// 0x00000001437BF6D0
unsigned long long sub_00000001437BF6D0(unsigned long long a, unsigned long long b, unsigned long long* productHi)
{
    return _umul128(a, b, productHi);
}
