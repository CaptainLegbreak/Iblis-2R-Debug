#include <intrin.h>

long long* sub_0000000140338250(void* pValue);   // 0x0000000140338250

// 0x0000000142A13000
long long sub_0000000142A13000(void* pValue)
{
    return _InterlockedIncrement64(sub_0000000140338250(pValue));
}
