// The index of the lowest bit that is set.
#include <intrin.h>

// 0x00000001403E7430
int sub_00000001403E7430(unsigned long* pIndex, unsigned long long nMask)
{
    return _BitScanForward64(pIndex, nMask);
}
