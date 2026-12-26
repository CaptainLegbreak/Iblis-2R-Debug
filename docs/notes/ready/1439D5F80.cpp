#include <intrin.h>

struct Counter
{
    volatile long nValue;
};

// 0x00000001439D5F80
long sub_00000001439D5F80(Counter* pCounter)
{
    long nBefore = _InterlockedExchangeAdd(&pCounter->nValue, 1);
    return nBefore + 1;
}
