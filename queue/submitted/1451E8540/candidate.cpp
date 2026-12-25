// 0x00000001451E8540  Source/BlizzardLibs/dll/client_sdk/src/upnp_helper.cpp

extern "C" unsigned char _InterlockedCompareExchange128(volatile __int64* pDestination, __int64 nExchangeHigh, __int64 nExchangeLow, __int64* pComparandResult);
#pragma intrinsic(_InterlockedCompareExchange128)

// 0x00000001451E8540
bool sub_00000001451E8540(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    return _InterlockedCompareExchange128((volatile __int64*)pArg1, ((__int64*)pArg3)[1], ((__int64*)pArg3)[0], (__int64*)pArg2) != 0;
}
