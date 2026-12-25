extern "C" long _InterlockedCompareExchange(long volatile* pDest, long nExchange, long nComparand);
#pragma intrinsic(_InterlockedCompareExchange)

// 0x0000000140343890
bool bcAtomicCompareExchangeStrong(void* pAtomic, void* pExpected, void* pDesired, int nSuccess, int nFailure)
{
    int nExpected = *(int*)pExpected;
    int nDesired = *(int*)pDesired;
    int nOld = (int)_InterlockedCompareExchange((long volatile*)pAtomic, nDesired, nExpected);
    bool bResult;
    if (nOld != nExpected)
    {
        *(int*)pExpected = nOld;
        bResult = false;
    }
    else
    {
        bResult = true;
    }
    return bResult;
}
