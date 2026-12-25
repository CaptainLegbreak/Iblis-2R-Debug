// 0x00000001437A3980  bc
#include <immintrin.h>

// 0x00000001437A3980
bool _bcRdRand(unsigned __int64& nValue)
{
    unsigned __int64 nLocal;
    bool bResult;
    if (!(_rdrand64_step(&nLocal) || _rdrand64_step(&nLocal) || _rdrand64_step(&nLocal) || _rdrand64_step(&nLocal) || _rdrand64_step(&nLocal)))
    {
        bResult = false;
    }
    else
    {
        nValue = nLocal;
        bResult = true;
    }
    return bResult;
}
