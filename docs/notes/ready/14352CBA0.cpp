#include <intrin.h>

// 0x000000014352CBA0
int sub_000000014352CBA0(unsigned long* pIndex, unsigned long nMask)
{
    return _BitScanReverse(pIndex, nMask);
}
