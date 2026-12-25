// 0x000000014198AB00  Source/Fog/Streamer.cpp
#include <intrin.h>

extern "C" void* _InterlockedCompareExchangePointer(void* volatile* pDest, void* pExchange, void* pComparand);
#pragma intrinsic(_InterlockedCompareExchangePointer)

// 0x000000014198AB00
bool sub_000000014198AB00(void** pAtomic, void** pExpected, void** pDesired, int nSuccess, int nFailure)
{
    void* expected = *pExpected;
    void* comparand = expected;
    void* desired = *pDesired;
    bool bResult;
    expected = _InterlockedCompareExchangePointer(pAtomic, desired, comparand);
    if (expected != comparand)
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
