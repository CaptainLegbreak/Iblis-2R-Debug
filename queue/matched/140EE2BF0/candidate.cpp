#include <emmintrin.h>

struct Float3
{
    float x, y, z;
};

// Twelve floats, moved as one value.
struct Block
{
    __m128 v[3];
};

void Gather(const Float3* pSrc, Float3* pDst, const Float3* pEnd, const unsigned int* pIndex);   // 0x0000000140EE29F0

// Copies the vectors that a list of indices names, one after another; four at a time while there is room.
// 0x0000000140EE2BF0
void sub_0000000140EE2BF0(const Float3* pSrc, Float3* pDst, const Float3* pEnd, const unsigned int* pIndex)
{
    Gather(pSrc, pDst, pEnd, pIndex);
}
