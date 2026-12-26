#include <stdlib.h>

#pragma intrinsic(_byteswap_ulong, _byteswap_uint64)

// 0x0000000144F00B50
unsigned long sub_0000000144F00B50(unsigned long nValue)
{
    return _byteswap_ulong(nValue);
}
