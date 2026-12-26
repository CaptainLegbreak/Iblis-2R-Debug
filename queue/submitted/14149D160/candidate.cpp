#include <intrin.h>

// 0x000000014149D160
int sub_000000014149D160(unsigned long* pIndex, unsigned long nMask)
{
    return _BitScanForward(pIndex, nMask);
}
