// 0x00000001410E11B0  Source/D2Prism/Translation/level_translation.cpp
#include <intrin.h>

extern "C" char _InterlockedCompareExchange8(char volatile* pDest, char nExchange, char nComparand);
#pragma intrinsic(_InterlockedCompareExchange8)

// 0x00000001410E11B0
bool sub_00000001410E11B0(char* pAtomic, char* pExpected, char* pDesired, int nSuccess, int nFailure)
{
    char expected = *pExpected;
    char comparand = expected;
    char desired = *pDesired;
    bool bResult;
    expected = _InterlockedCompareExchange8(pAtomic, desired, comparand);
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
