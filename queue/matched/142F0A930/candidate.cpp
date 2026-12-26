#include <intrin.h>

// 0x0000000142F0A930
int sub_0000000142F0A930(int* pStorage, const int* pOperand, int nOrder)
{
    long nBits = 0;
    nBits = *pOperand;
    long nOperand = nBits;
    long nResult = _InterlockedAnd((volatile long*)pStorage, nOperand);
    int nPrevious = nResult;
    return nPrevious;
}
