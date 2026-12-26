#include <intrin.h>

// 0x00000001416FC6E0
void sub_00000001416FC6E0(long long* pArg)
{
    volatile long long* pLock = pArg;
    while (_InterlockedExchange64(pLock, (long long)pLock))
    {
        do
        {
            _mm_pause();
        } while (*pLock);
    }
}
