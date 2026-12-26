#include <intrin.h>

// 0x0000000142F0A9C0
int sub_0000000142F0A9C0(int* pStorage, const int* pOperand, int nOrder)
{
    long nBits = 0;
    nBits = *pOperand;
    long nOperand = nBits;
    long nResult = _InterlockedOr((volatile long*)pStorage, nOperand);
    int nPrevious = nResult;
    return nPrevious;
}
