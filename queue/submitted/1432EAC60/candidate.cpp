#include <intrin.h>

// 0x00000001432EAC60
int sub_00000001432EAC60(unsigned long* pIndex, unsigned long long nMask)
{
    return _BitScanReverse64(pIndex, nMask);
}
