// Multiplies two 64-bit numbers and adds a third to the product.
#include <intrin.h>

// 0x00000001403DD3D0
unsigned long long sub_00000001403DD3D0(unsigned long long nLeft, unsigned long long nRight, unsigned long long nCarry, unsigned long long* pHigh)
{
    unsigned long long nLow = _umul128(nLeft, nRight, pHigh) + nCarry;
    if (nLow < nCarry)
    {
        *pHigh = *pHigh + 1;
    }
    return nLow;
}
