#include <stdlib.h>
#include <intrin.h>
#pragma intrinsic(_rotr, _rotl)

// 0x00000001459F29E0
unsigned int sub_00000001459F29E0(unsigned int nValue, unsigned int nShift)
{
    return _rotl(nValue, nShift);
}
