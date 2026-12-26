#include <stdlib.h>
#include <intrin.h>
#pragma intrinsic(_rotr, _rotl)

// 0x0000000144F071B0
unsigned int sub_0000000144F071B0(unsigned int nValue, unsigned int nShift)
{
    return _rotr(nValue, nShift);
}
