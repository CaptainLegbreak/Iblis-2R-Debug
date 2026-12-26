#include <stdlib.h>

#pragma intrinsic(_byteswap_ulong, _byteswap_uint64)

// 0x0000000144F00B60
unsigned long long sub_0000000144F00B60(unsigned long long nValue)
{
    return _byteswap_uint64(nValue);
}
