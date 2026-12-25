// 0x00000001418232B0  Source/dynamics/world.cpp
#include <intrin.h>

extern "C" long _InterlockedCompareExchange(long volatile* pDest, long nExchange, long nComparand);
#pragma intrinsic(_InterlockedCompareExchange)

// 0x00000001418232B0
bool sub_00000001418232B0(float* pAtomic, float* pExpected, float* pDesired, int nSuccess, int nFailure)
{
    float expected = *pExpected;
    int comparand = *(int*)&expected;
    float desired = *pDesired;
    bool bResult;
    *(int*)&expected = (int)_InterlockedCompareExchange((long volatile*)pAtomic, *(int*)&desired, comparand);
    if (*(int*)&expected != comparand)
    {
        *pExpected = expected;
        bResult = false;
    }
    else
    {
        bResult = true;
    }
    return bResult;
}
