// Stores a number for other threads to read: a plain store, or a locked one when the order asked for is the strictest.
// iblis: std:c++17
#include <intrin.h>



// 0x0000000140BA06B0
void sub_0000000140BA06B0_Store(int* pnTarget, const int* pnValue, int eOrder)
{
    int nCopy = *pnValue;
    int nValue = nCopy;
    if (eOrder != 5)
        *pnTarget = nValue;
    else
        _InterlockedExchange((volatile long*)pnTarget, nValue);
}
